// FUN_0c1f1160 @ 0xc1f1160  (thumb)

undefined8 FUN_0c1f1160(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
    uVar2 = *(uint *)(unaff_r7 + 8);
    param_2 = extraout_r1;
  }
  else {
    uVar2 = *(uint *)(unaff_r7 + 8);
  }
  if (0xfffffff4 < uVar2) {
    piVar1 = *(int **)(unaff_r7 + 4);
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),param_2,piVar1,*(undefined4 *)(unaff_r7 + 8));
    }
  }
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 6;
  return *(undefined8 *)(unaff_r7 + 4);
}


