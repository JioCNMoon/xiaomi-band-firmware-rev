// FUN_0c6fec38 @ 0xc6fec38  (thumb)

void FUN_0c6fec38(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  
  iVar7 = *(int *)(unaff_r6 + 0x10);
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  iVar1 = func_0x0c597408();
  uVar6 = *(uint *)(iVar7 + 0x5c);
  uVar5 = *(uint *)(iVar7 + 0x54);
  iVar2 = func_0x0c597318(*(undefined4 *)(iVar1 + 0x38));
  if (((int)(uVar6 ^ uVar5) < 0) || (uVar5 * uVar6 == 0)) {
    uVar6 = 0;
    *(undefined4 *)(iVar7 + 0x5c) = 0;
  }
  else {
    uVar5 = uVar5 + uVar6;
  }
  if (*(int *)(iVar1 + 0x9c) == 0) {
    fVar8 = (float)(longlong)-iVar2;
  }
  else {
    fVar8 = *(float *)(*(int *)(iVar1 + 0x9c) + 0x30);
  }
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  iVar3 = func_0x0c596ae8(*(undefined4 *)(iVar1 + 0x38));
  iVar9 = (int)((float)(longlong)(int)uVar5 + fVar8);
  iVar4 = *(int *)(iVar1 + 0x9c);
  if ((iVar3 < 0x14) && ((int)(uVar6 + 0x3c) < 0 != SCARRY4(uVar6,0x3c))) {
    if (iVar4 == 0) {
      uVar6 = *(byte *)(iVar1 + 0x98) & 1;
      if ((*(byte *)(iVar1 + 0x98) & 1) == 0) {
        FUN_0c6f4390(1);
        *(byte *)(iVar1 + 0x98) = *(byte *)(iVar1 + 0x98) | 1;
        *(uint *)(iVar7 + 0x58) = uVar6;
        *(uint *)(iVar7 + 0x5c) = uVar6;
        *(uint *)(unaff_r7 + 4) = uVar6;
        *(uint *)(unaff_r7 + 8) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x2cc784bc;
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        *(uint *)(unaff_r7 + 0xc) = uVar6;
        FUN_0c8fb0e8(unaff_r7 + 4);
        return;
      }
      goto LAB_0c6fecdc;
    }
  }
  else if (iVar4 == 0) goto LAB_0c6fecdc;
  fVar8 = (float)(longlong)iVar9 - *(float *)(iVar4 + 0x30);
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    if (-1 < (int)((uint)(fVar8 < -10.0) << 0x1f)) {
      return;
    }
  }
  else if (fVar8 == 10.0 || fVar8 < 10.0 != NAN(fVar8)) {
    return;
  }
LAB_0c6fecdc:
  iVar2 = iVar2 + iVar9;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (10 < iVar2) {
    FUN_0c6fdd10(iVar1,iVar9);
    *(undefined4 *)(iVar7 + 0x58) = 0;
    *(undefined4 *)(iVar7 + 0x5c) = 0;
  }
  return;
}


