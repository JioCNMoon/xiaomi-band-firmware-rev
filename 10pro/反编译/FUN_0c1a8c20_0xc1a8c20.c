// FUN_0c1a8c20 @ 0xc1a8c20  (thumb)

undefined4 FUN_0c1a8c20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c1a6e60(), iVar1 != 0)) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0xffff8600;
    FUN_0c1a39a0();
    uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    uVar2 = 0;
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
  }
  return uVar2;
}


