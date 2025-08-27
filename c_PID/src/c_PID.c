#include <c_PID.h>

float TransferFuncPID(PID_Cntl* pid,float target,float meas)
{
    float error = target-meas;
    pid->error_sum += error;

    float mv_p = pid->Kp*(error); 
    float mv_i = pid->Ki*pid->error_sum;
    float mv_d = pid->Kd*(error-pid->pre_error);
    float mv = mv_p + mv_i + mv_d;

    pid->pre_error = error;
    pid->pre_meas = meas;

    return mv;
}

float TransferFuncPI_D(PID_Cntl* pid,float target,float meas)
{
    float error = target-meas;
    pid->error_sum += error;

    float mv_p = pid->Kp*(error); 
    float mv_i = pid->Ki*pid->error_sum;
    float mv_d = pid->Kd*(meas-error-pid->pre_meas);
    float mv = mv_p + mv_i - mv_d;

    pid->pre_error = error;
    pid->pre_meas = meas;

    return mv;
}

float TransferFuncI_PD(PID_Cntl* pid,float target,float meas)
{
    float error = target-meas;
    pid->error_sum += error;

    float mv_p = pid->Kp*(meas); 
    float mv_i = pid->Ki*pid->error_sum;
    float mv_d = pid->Kd*(meas-error-pid->pre_meas);
    float mv = -mv_p + mv_i - mv_d;

    pid->pre_error = error;
    pid->pre_meas = meas;

    return mv;
}

void PIDInit(
    PID_Cntl *pid,
    float kp,
    float ki,
    float kd,
    PID_Type type
)
{
    pid->pre_error=0.0f;
    pid->error_sum=0.0f;
    pid->pre_meas=0.0f;
    pid->Kp=kp;
    pid->Ki=ki;
    pid->Kd=kd;
    pid->type=type;

    switch(type)
    {
        case PID:
            pid->input=TransferFuncPID;
            break;
        case PI_D:
            pid->input=TransferFuncPI_D;
            break;
        case I_PD:
            pid->input=TransferFuncI_PD;
            break;
        default:
            pid->input=TransferFuncPID;
            break;
    }
}