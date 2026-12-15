// sensor_force @ 0xc2f7157  (thumb)

void sensor_force(int param_1,int param_2,int param_3,undefined1 param_4)

{
  *(undefined1 *)(param_3 + param_2) = param_4;
  *(undefined1 *)(param_1 + 1) = param_4;
  *(undefined1 *)(param_1 + 2) = param_4;
  *(undefined1 *)(param_1 + 3) = param_4;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined1 *)(param_1 + 5) = param_4;
  *(undefined1 *)(param_1 + 6) = param_4;
  return;
}


