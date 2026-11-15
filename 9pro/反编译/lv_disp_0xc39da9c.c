// lv_disp @ 0xc39da9c  (thumb)

void lv_disp(int param_1,int *param_2)

{
  if ((int)((uint)*(byte *)(param_1 + 0x294) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x29c);
  }
  else {
    param_1 = param_1 + 0x295;
  }
  *param_2 = param_1;
  return;
}


