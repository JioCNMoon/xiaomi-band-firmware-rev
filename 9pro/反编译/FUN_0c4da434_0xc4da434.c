// FUN_0c4da434 @ 0xc4da434  (thumb)

undefined4 FUN_0c4da434(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 10) = param_2;
    *(undefined1 *)(param_1 + 0xe) = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c0e9410();
      FUN_0c0e9368(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    FUN_0c4da88c(param_1);
    return 0;
  }
  iVar1 = FUN_0c4ca1c8(0x2c7b9630);
  if (iVar1 == 0) {
    return 1;
  }
  draw_alipay_select_list(0x2c7b9670,0x2c7b9890);
  return 1;
}


