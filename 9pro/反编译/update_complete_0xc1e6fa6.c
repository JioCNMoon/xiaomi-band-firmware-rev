// update_complete @ 0xc1e6fa6  (thumb)

void update_complete(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_2 * param_2 + param_1 * param_1) * (param_4 * param_4 + param_3 * param_3);
  fVar1 = (float)(0x5f3759df - ((int)fVar2 >> 1));
  hal_gpio_pin_get_val
            (fVar1 * (-fVar1 * fVar2 * 0.5 * fVar1 + 1.5) *
             (-(param_3 * param_2) + param_1 * param_4));
  return;
}


