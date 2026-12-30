// FUN_0c4daaa8 @ 0xc4daaa8  (thumb)

undefined4 FUN_0c4daaa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 1) {
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (1 < uVar2) {
      draw_alipay_select_list(0x2c7b9a54,0x2c7bad6c,uVar1,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (1 < uVar2) {
      draw_alipay_select_list(0x2c7b9aa4,0x2c7bad6c,uVar1,*(undefined1 *)(param_1 + 10),param_4);
    }
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
  FUN_0c4da8f4(param_1,3);
  return 0;
}


