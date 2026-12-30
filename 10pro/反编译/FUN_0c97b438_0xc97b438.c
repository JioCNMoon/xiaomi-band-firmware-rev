// FUN_0c97b438 @ 0xc97b438  (thumb)

int FUN_0c97b438(undefined2 param_1,undefined4 param_2,undefined1 param_3,code *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined2 *)(unaff_r7 + 10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 8) = param_3;
  iVar1 = (*param_4)();
  if (0 < iVar1) {
    *(undefined4 *)(unaff_r10 + 0x10) = 2000;
    *(undefined4 *)(unaff_r10 + 0x14) = 0;
    iVar1 = (**(code **)(unaff_r4 + 0x4c))();
  }
  (**(code **)(unaff_r4 + 0x44))();
  return iVar1;
}


