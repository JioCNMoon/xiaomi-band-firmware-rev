// FUN_0c4d9b94 @ 0xc4d9b94  (thumb)

undefined4 FUN_0c4d9b94(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b9264,0x2c7b95e4,param_2);
  }
  if (param_2 < 0xd) {
    iVar2 = param_1 + param_2 * 0x30;
    *(int *)(iVar2 + 0x2c) = param_1;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x2f4) + 0xe);
    FUN_0c4da434(iVar2,param_2);
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b928c,0x2c7b95e4,param_2);
      return 0;
    }
  }
  return 0;
}


