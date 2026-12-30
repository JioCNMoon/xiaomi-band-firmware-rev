// FUN_0c4d6c8c @ 0xc4d6c8c  (thumb)

undefined4
FUN_0c4d6c8c(int param_1,int *param_2,undefined4 param_3,int param_4,ushort *param_5,ushort param_6,
            undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)param_6 <= *param_5 + 3) {
    iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b6e54);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  func_0x0c4349f0(param_2,param_4 + (uint)*param_5,4,param_4,param_4);
  *param_5 = *param_5 + 4;
  if (*param_2 == *(int *)(param_1 + 4)) {
    return 3;
  }
  iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
  if (iVar1 != 0) {
    draw_alipay_select_list(0x2c7b6e88);
  }
  *param_5 = *param_5 + 1;
  return 2;
}


