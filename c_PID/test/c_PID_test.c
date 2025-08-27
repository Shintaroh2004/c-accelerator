#include <stdio.h>
#include <c_PID.h>
#include <math.h>

float P(float time,float mv)
{
    static float output = 0.0f;

    output += (mv*2000.0f)*time;

    return output;
}

int main()
{
    PID_Cntl pid;

    float kp = 0.05f;
    float ki = 0.05f;
    float kd = 0.00012f;
    PID_Type type = I_PD;
    PIDInit(&pid,kp,ki,kd,type);

    float target=90.0f;
    float meas = 0.0f;

    float time = 0.0f;
    float step_time = 0.01f;
    float time_length = 1.00f;

    printf("time meas\n");

    for(time;time<time_length;time+=step_time)
    {
        float mv = pid.input(&pid,target,meas);
        printf("%f %f\n",time,meas);
        meas = P(step_time,mv);
    }
    return 0;
}