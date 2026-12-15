// FUN_0c22f104 @ 0xc22f104  (thumb)

undefined4 FUN_0c22f104(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = FUN_0c22cbf0(param_1,unaff_r4 + 0xc);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r4 + 0x10);
    *(int *)(unaff_r4 + 0x10) = iVar2 + 1;
    *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + iVar2 * 4) = unaff_r5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


