// FUN_0c244000 @ 0xc244000  (thumb)

ulonglong FUN_0c244000(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  ulonglong uVar4;
  
  iVar1 = FUN_0c236ee8();
  if (iVar1 < 0) goto LAB_0c2440b6;
  if (iVar1 == 0) {
    if (0xd3 < unaff_r6) {
      FUN_0c212368(*(undefined4 *)(unaff_r8 + 0x10));
    }
    uVar4 = 0x300000000;
    goto LAB_0c244020;
  }
  uVar4 = FUN_0c23c92c();
  iVar1 = (int)(uVar4 >> 0x20);
  piVar2 = (int *)uVar4;
  if (iVar1 == 6) {
    FUN_0c215384();
    goto LAB_0c2440b6;
  }
  if (*unaff_r7 << 0x1b < 0) {
    if (0xfffffff4 < (uint)unaff_r7[5]) {
      *(int *)unaff_r7[4] = *(int *)unaff_r7[4] + 1;
    }
    iVar3 = FUN_0c2255e8();
    if (-1 < iVar3) {
      if (0xfffffff4 < (uint)unaff_r7[7]) {
        *(int *)unaff_r7[6] = *(int *)unaff_r7[6] + 1;
      }
LAB_0c244144:
      iVar3 = FUN_0c2255e8();
      if (((-1 < iVar3) && (iVar3 = FUN_0c2255e8(), -1 < iVar3)) &&
         (iVar3 = FUN_0c2255e8(), -1 < iVar3)) {
        FUN_0c215384();
        if (0xd3 < unaff_r6) {
          FUN_0c212368(*(undefined4 *)(unaff_r8 + 0x10));
        }
LAB_0c244020:
        iVar1 = *unaff_r5;
        *unaff_r5 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(unaff_r8 + 0x10));
        }
        return uVar4;
      }
    }
  }
  else {
    if (0xfffffff4 < (uint)unaff_r7[3]) {
      *(int *)unaff_r7[2] = *(int *)unaff_r7[2] + 1;
    }
    iVar3 = FUN_0c2255e8();
    if (-1 < iVar3) goto LAB_0c244144;
  }
  FUN_0c215384();
  if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r8 + 0x10),extraout_r1,piVar2,iVar1);
  }
LAB_0c2440b6:
  if (0xd3 < unaff_r6) {
    FUN_0c212368(*(undefined4 *)(unaff_r8 + 0x10));
  }
  iVar1 = *unaff_r5;
  *unaff_r5 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r8 + 0x10));
  }
  return 0x600000000;
}


