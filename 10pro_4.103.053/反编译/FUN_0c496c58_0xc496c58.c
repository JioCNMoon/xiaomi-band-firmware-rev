// FUN_0c496c58 @ 0xc496c58  (thumb)

void FUN_0c496c58(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r10;
  float fVar12;
  float fVar13;
  
  FUN_0c496348();
  if ((*(char *)(unaff_r4 + 0x119) != '\0') && (*(char *)(unaff_r4 + 0x121) != '\0')) {
    func_0x0c596148(*(undefined4 *)(unaff_r4 + 0xb0));
  }
  uVar4 = unaff_r7[2];
  uVar5 = unaff_r7[3];
  uVar6 = unaff_r7[4];
  uVar7 = unaff_r7[5];
  uVar9 = unaff_r7[6];
  if (*(char *)(unaff_r4 + 0x160) == '\0') {
    return;
  }
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r10;
  unaff_r7[5] = unaff_r9;
  unaff_r7[4] = uVar9;
  unaff_r7[3] = uVar7;
  unaff_r7[2] = uVar6;
  unaff_r7[1] = uVar5;
  *unaff_r7 = uVar4;
  iVar8 = *(int *)(unaff_r4 + 0x164);
  iVar10 = *(int *)(unaff_r4 + 0x168);
  *(undefined1 *)(unaff_r4 + 0x160) = 0;
  if (*(char *)(unaff_r4 + 0x121) == '\0') {
    return;
  }
  iVar1 = func_0x0c597770();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5968d0(iVar1,unaff_r7 + -4);
  uVar11 = unaff_r7[-3] - iVar10;
  uVar2 = unaff_r7[-4] - iVar8;
  iVar10 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
  iVar8 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  if (*(char *)(unaff_r4 + 0x120) == '\0') {
    if (5 < iVar10 - iVar8) goto LAB_0c496a4a;
    iVar3 = *(int *)(unaff_r4 + 0x150);
  }
  else {
    if (5 < iVar8 - iVar10) goto LAB_0c496a4a;
    iVar3 = *(int *)(unaff_r4 + 0x154);
    iVar8 = iVar10;
    uVar2 = uVar11;
  }
  uVar11 = func_0x0c596b50(*(undefined4 *)(unaff_r4 + 0x16c));
  if ((uVar11 < 300) && (iVar8 < iVar3 / 2)) {
    if (unaff_r5 != 0xd) {
      if (iVar8 < 6) {
        if (unaff_r5 != 8) {
          return;
        }
LAB_0c496a4a:
        FUN_0c4963ac();
        return;
      }
LAB_0c496ae8:
      iVar8 = FUN_0c495cfc();
      if ((int)uVar2 < 1) {
        iVar10 = 1;
      }
      else {
        iVar10 = -1;
      }
      uVar2 = *(int *)(unaff_r4 + 0xc0) - *(int *)(unaff_r4 + 0xbc);
      if ((*(char *)(unaff_r4 + 0x11b) == '\0') || (uVar2 < 9)) {
        if ((iVar10 + iVar8 < 0) || ((int)uVar2 >> 2 <= iVar10 + iVar8)) {
          FUN_0c4963ac();
          goto LAB_0c496aa0;
        }
        FUN_0c4966d8();
        FUN_0c4968e0();
      }
      else {
        FUN_0c4966d8();
        FUN_0c4968e0();
      }
      *(undefined1 *)(unaff_r4 + 0xe4) = 1;
      if (unaff_r5 != 0xd) {
        return;
      }
      goto LAB_0c496aaa;
    }
    uVar4 = unaff_r7[-3];
    *(undefined4 *)(unaff_r4 + 0x164) = unaff_r7[-4];
    *(undefined4 *)(unaff_r4 + 0x168) = uVar4;
    if (5 < iVar8) goto LAB_0c496ae8;
  }
  else {
    func_0x0c5973f8(iVar1,unaff_r7 + -2);
    if (*(char *)(unaff_r4 + 0x120) == '\0') {
      fVar13 = 0.0;
      fVar12 = (float)(longlong)(int)(unaff_r7[-2] << 1);
    }
    else {
      fVar12 = 0.0;
      fVar13 = (float)(longlong)(int)(unaff_r7[-1] << 1);
    }
    *(float *)(unaff_r4 + 0x170) = fVar12;
    *(float *)(unaff_r4 + 0x174) = fVar13;
    if (5 < iVar8) {
      func_0x0c596148(*(undefined4 *)(unaff_r4 + 0xb4));
    }
LAB_0c496aa0:
    if (unaff_r5 != 0xd) {
      return;
    }
  }
  if (*(char *)(unaff_r4 + 0xe4) == '\0') {
    FUN_0c495cfc();
    FUN_0c4968e0();
  }
LAB_0c496aaa:
  *(undefined1 *)(unaff_r4 + 0xe4) = 0;
  FUN_0c43b8e4();
  return;
}


