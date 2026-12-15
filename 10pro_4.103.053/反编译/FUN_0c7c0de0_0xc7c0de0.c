// FUN_0c7c0de0 @ 0xc7c0de0  (thumb)

void FUN_0c7c0de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  *unaff_r5 = param_3;
  uVar1 = *(undefined1 *)(unaff_r4 + 8);
  *(undefined1 *)((int)unaff_r5 + 5) = param_4;
  *(undefined1 *)(unaff_r5 + 1) = uVar1;
  FUN_0ca57f88();
  *(undefined4 **)(unaff_r6 + 0x44) = unaff_r5;
  (*(code *)0x1c05f925)(0xc7c0e49);
  return;
}


