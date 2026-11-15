// miwear_user_id @ 0xc4b2d20  (thumb)

float miwear_user_id(float param_1,int param_2)

{
  return (float)(longlong)param_2 * 0.00016666666 *
         ((float)(longlong)param_2 * param_1 * 100.0 * 12.666667 + param_1 * 100.0 * 190.0) *
         0.00024414062;
}


