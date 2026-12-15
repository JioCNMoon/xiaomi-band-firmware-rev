// init_car_ctrl_data @ 0xc6cfb80  (thumb)

void init_car_ctrl_data(float param_1,int param_2)

{
  **(int **)(param_2 + 0x18) = (int)param_1;
  return;
}


