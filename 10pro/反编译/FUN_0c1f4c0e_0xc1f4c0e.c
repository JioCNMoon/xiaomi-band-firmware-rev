// FUN_0c1f4c0e @ 0xc1f4c0e  (thumb)

undefined8 FUN_0c1f4c0e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined1 unaff_r9;
  
  *(undefined1 *)(unaff_r8 + 0x88) = param_4;
  FUN_0c1cfd50(param_1,0x2cb4f760);
  *(undefined1 *)(unaff_r8 + 0x88) = unaff_r9;
  if (*(code **)(unaff_r8 + 0xdc) != (code *)0x0) {
    (**(code **)(unaff_r8 + 0xdc))();
  }
  if ((0xfffffff4 < unaff_r5) && (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0x600000000;
}


