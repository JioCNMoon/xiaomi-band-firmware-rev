// FUN_0c16a378 @ 0xc16a378  (thumb)

undefined8 FUN_0c16a378(void)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int *piVar3;
  
  FUN_0c14ec14();
  if (extraout_r1 != 6) {
    if (extraout_r1 != -1) {
      FUN_0c14c0d0();
      iVar1 = go_to_tips_confirm_ecb();
      if (iVar1 == 0) goto LAB_0c16a3ee;
      uVar2 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) * 2 + 0x2c6618a2);
      piVar3 = *(int **)(*(int *)(iVar1 + 0x30) + uVar2 * 8);
      if (0xfffffff4 < *(uint *)(*(int *)(iVar1 + 0x30) + uVar2 * 8 + 4)) {
        *piVar3 = *piVar3 + 1;
      }
    }
    iVar1 = FUN_0c14d484();
    FUN_0c14c0d0();
    if (-1 < iVar1) goto LAB_0c16a3fc;
  }
LAB_0c16a3ee:
  FUN_0c14c0d0();
  unaff_r6 = 0;
  unaff_r4 = 6;
LAB_0c16a3fc:
  return CONCAT44(unaff_r4,unaff_r6);
}


