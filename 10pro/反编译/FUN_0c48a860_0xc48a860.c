// FUN_0c48a860 @ 0xc48a860  (thumb)

undefined4 FUN_0c48a860(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r4 + 0x19) = in_r12;
  uVar1 = *(undefined1 *)(param_4 + 0x126);
  *(undefined4 *)(unaff_r4 + 0x10) = param_3;
  *(undefined1 *)(unaff_r4 + 0x1a) = uVar1;
  uVar2 = FUN_0c48a584();
  *(undefined4 *)(unaff_r4 + 4) = uVar2;
  return 0;
}


