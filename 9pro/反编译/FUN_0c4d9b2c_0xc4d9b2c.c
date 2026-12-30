// FUN_0c4d9b2c @ 0xc4d9b2c  (thumb)

undefined4 FUN_0c4d9b2c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b9264,0x2c7b95e4,param_2);
  }
  if (0xc < param_2) {
    iVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar2 == 0) {
      return 1;
    }
    draw_alipay_select_list(0x2c7b928c,0x2c7b95e4,param_2);
    return 1;
  }
  iVar2 = param_1 + param_2 * 0x30;
  *(int *)(iVar2 + 0x2c) = param_1;
  *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x2f4) + 0xe);
  if (iVar2 != 0) {
    *(char *)(iVar2 + 10) = (char)param_2;
    *(undefined1 *)(iVar2 + 0xe) = 0;
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_0c0e9410();
      FUN_0c0e9368(*(undefined4 *)(iVar2 + 0x1c));
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    FUN_0c4da88c(iVar2);
    return 0;
  }
  iVar2 = FUN_0c4ca1c8(0x2c7b9630);
  if (iVar2 == 0) {
    return 1;
  }
  draw_alipay_select_list(0x2c7b9670,0x2c7b9890);
  return 1;
}


