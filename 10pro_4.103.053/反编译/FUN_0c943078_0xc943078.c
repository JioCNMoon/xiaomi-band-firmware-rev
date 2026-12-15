// FUN_0c943078 @ 0xc943078  (thumb)

undefined4 FUN_0c943078(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r7;
  bool bVar5;
  
  iVar1 = FUN_0ca40360();
  if ((iVar1 != 0) && (iVar1 = FUN_0ca4eea8(unaff_r7 + 0x38,0x2cce373c,7), iVar1 == 0)) {
    iVar1 = 0;
    uVar3 = 0;
    uVar4 = 0;
    while (iVar2 = FUN_0ca4edf8(unaff_r4,0x2c), iVar2 != 0) {
      bVar5 = iVar1 == 8;
      iVar1 = iVar1 + 1;
      if (bVar5) goto LAB_0c94345c;
      unaff_r4 = iVar2 + 1;
      if (iVar1 == 6) {
        uVar4 = FUN_0ca4803c(unaff_r4);
      }
      else if (iVar1 == 7) {
        uVar3 = FUN_0ca4803c(unaff_r4);
      }
    }
    if (iVar1 == 8) {
LAB_0c94345c:
      iVar1 = FUN_0c9375c4();
      if (iVar1 != 0) {
        *(float *)(iVar1 + 0x20) = (float)uVar4 * 0.001;
        *(float *)(iVar1 + 0x24) = (float)uVar3 * 0.001;
      }
    }
  }
  FUN_0c937450();
  return 0;
}


