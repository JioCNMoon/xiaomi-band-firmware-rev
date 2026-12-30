// FUN_0c4f8138 @ 0xc4f8138  (thumb)

void FUN_0c4f8138(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 1;
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0x11) {
      param_1 = 0x3039;
    }
    else if (*param_3 == 0x22) {
      param_1 = 0x3039;
    }
  }
  FUN_0c4c31bc(param_1,param_2,*param_2 * 0x12 + 5);
  if (param_4 == 0) {
    FUN_0c130d20(6,0x2cbbe34c,0x2cb7aa24,0x2cd2b854);
  }
  else {
    FUN_0c981584(0xf0002,param_3,0);
  }
  return;
}


