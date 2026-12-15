// FUN_0c22a76a @ 0xc22a76a  (thumb)

undefined8 FUN_0c22a76a(void)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  float fVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0ca9d940(*unaff_r7,unaff_r7[1],*unaff_r7,unaff_r7[1]);
  if (iVar1 == 0) {
    fVar2 = (float)FUN_0ca9d9fc(*unaff_r7,unaff_r7[1]);
    uVar5 = FUN_0ca9d35c();
    iVar1 = FUN_0ca9d8dc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),*unaff_r7,unaff_r7[1]);
    if (iVar1 != 0) {
      iVar1 = unaff_r7[3];
      if (iVar1 != unaff_r9) {
        pfVar3 = (float *)(*(int *)(unaff_r5 + 0x24) + iVar1 * 4);
        if (unaff_r10 == 1) {
          do {
            fVar4 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            if (fVar2 == fVar4) goto LAB_0c22a738;
            iVar1 = iVar1 + 1;
          } while (unaff_r9 != iVar1);
        }
        else {
          do {
            if (*pfVar3 == fVar2) goto LAB_0c22a738;
            iVar1 = iVar1 + -1;
            pfVar3 = pfVar3 + -1;
          } while (unaff_r9 != iVar1);
        }
        if (unaff_r7[0x12] == -1) {
          return 0x100000000;
        }
        goto LAB_0c22a8fc;
      }
    }
    if (unaff_r7[0x12] == -1) {
      return 0x100000000;
    }
  }
  else if (unaff_r7[0x12] == -1) {
    iVar1 = unaff_r7[3];
    if (iVar1 == unaff_r9) {
      return 0x100000000;
    }
    pfVar3 = (float *)(*(int *)(unaff_r5 + 0x24) + iVar1 * 4);
    if (unaff_r10 == 1) {
      while (fVar2 = *pfVar3, pfVar3 = pfVar3 + 1, !NAN(fVar2)) {
        iVar1 = iVar1 + 1;
        if (unaff_r9 == iVar1) {
          return 0x100000000;
        }
      }
    }
    else {
      while (!NAN(*pfVar3)) {
        iVar1 = iVar1 + -1;
        pfVar3 = pfVar3 + -1;
        if (unaff_r9 == iVar1) {
          return 0x100000000;
        }
      }
    }
    goto LAB_0c22a740;
  }
  unaff_r4 = -1;
  iVar1 = 0;
  goto LAB_0c22a51e;
LAB_0c22a738:
  unaff_r4 = iVar1;
  if (unaff_r7[0x12] != -1) {
LAB_0c22a8fc:
    iVar1 = 0;
    goto LAB_0c22a51e;
  }
LAB_0c22a740:
  if (iVar1 < 0) {
    return 0x100000000;
  }
  unaff_r4 = 1;
  iVar1 = unaff_r4;
LAB_0c22a51e:
  return CONCAT44(iVar1,unaff_r4);
}


