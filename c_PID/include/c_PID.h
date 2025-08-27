#ifndef C_PID
#define C_PID

typedef enum PID_Type
{
    PID,
    PI_D,
    I_PD
} PID_Type;

typedef struct PID_Cntl
{
    float (*input)(struct PID_Cntl*,float,float);
    float pre_error;
    float pre_meas;
    float error_sum;
    float Kp;
    float Ki;
    float Kd;
    PID_Type type;
} PID_Cntl;

float TransferFuncPID(PID_Cntl* pid,float target,float meas);
float TransferFuncPI_D(PID_Cntl* pid,float target,float meas);
float TransferFuncI_PD(PID_Cntl* pid,float target,float meas);

void PIDInit(PID_Cntl *pid,float kp,float ki,float kd,PID_Type type);

#endif