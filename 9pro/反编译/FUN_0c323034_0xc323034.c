// FUN_0c323034 @ 0xc323034  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c323034(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  
  *(int *)(unaff_r7 + 4) = param_4;
  func_0x0c434b28(param_1 + param_4);
  puVar2 = *(undefined1 **)(unaff_r7 + 4);
  puVar2[1] = 9;
  *puVar2 = unaff_r10;
  func_0x0c4349f0(puVar2 + 2);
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


