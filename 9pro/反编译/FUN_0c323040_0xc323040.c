// FUN_0c323040 @ 0xc323040  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c323040(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r9;
  undefined1 unaff_r10;
  
  param_4[1] = param_3;
  *param_4 = unaff_r10;
  func_0x0c4349f0(param_4 + 2);
  puVar1 = _FUN_0c323098;
  if (unaff_r9 == unaff_r6) {
    *(undefined2 *)(unaff_r9 + 0x12) = unaff_r4;
  }
  else {
    FUN_0c30e990(*(undefined4 *)*_FUN_0c323098);
    FUN_0c30ea04(*(undefined4 *)*puVar1);
    FUN_0c070790(unaff_r6 + -4);
  }
  FUN_0c322c28(1);
  return;
}


