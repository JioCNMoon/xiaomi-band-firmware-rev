// FUN_0c4109b0 @ 0xc4109b0  (thumb)

void FUN_0c4109b0(byte *param_1,uint param_2,uint param_3,uint param_4,char param_5,int param_6)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  
  if (param_5 == '\0') {
    iVar12 = 300;
  }
  else {
    iVar12 = 0x4b0;
  }
  iVar3 = param_6;
  if (iVar12 <= param_6) {
    iVar3 = FUN_0c0653c0();
    iVar3 = (iVar3 % 6) * 0x3c + iVar12;
  }
  cVar6 = '\v';
LAB_0c4109f6:
  if (iVar3 < 1) {
    return;
  }
  iVar13 = 0;
  uVar1 = (ushort)*param_1;
LAB_0c410a0e:
  do {
    do {
      uVar1 = uVar1 - 1;
      iVar9 = (int)(short)uVar1;
      uVar7 = (uint)*param_1;
      cVar2 = (char)iVar13;
      if ((iVar9 == -1) || (iVar3 < 1)) goto LAB_0c410a18;
    } while (param_1[iVar9 * 0xc + 4] != param_2);
    uVar4 = *(int *)(param_1 + iVar9 * 0xc + 0xc) - *(int *)(param_1 + iVar9 * 0xc + 8);
  } while (uVar4 < iVar3 + 0xb4U);
  if ((uVar4 < 0x12c0) || (iVar10 = uVar7 + iVar13, 0x76 < iVar10)) {
    if ((iVar9 == 0) || ((int)(uVar7 - 1) <= iVar9)) goto LAB_0c410a0e;
    uVar4 = (uint)param_1[iVar9 * 0xc + -8];
    if (uVar4 == param_4) {
      iVar10 = *(int *)(param_1 + (iVar9 + -1) * 0xc + 0xc);
      *(int *)(param_1 + (iVar9 + -1) * 0xc + 0xc) = iVar10 + iVar3;
      *(int *)(param_1 + iVar9 * 0xc + 8) = iVar10 + iVar3;
    }
    else if (uVar4 == 0) {
      if (param_1[iVar9 * 0xc + 0x10] != param_4) goto LAB_0c410a0e;
      iVar10 = *(int *)(param_1 + iVar9 * 0xc + 0xc) - iVar3;
      *(int *)(param_1 + iVar9 * 0xc + 0xc) = iVar10;
      *(int *)(param_1 + iVar9 * 0xc + 0x14) = iVar10;
    }
    else {
      if ((uVar4 != param_3) || (0x76 < (int)(uVar7 + iVar13))) goto LAB_0c410a0e;
      sVar11 = (short)(uVar7 + iVar13);
      while( true ) {
        sVar11 = sVar11 + -1;
        iVar13 = (int)sVar11;
        if (iVar13 < iVar9) break;
        *(undefined4 *)(param_1 + iVar13 * 0xc + 0x10) = *(undefined4 *)(param_1 + iVar13 * 0xc + 4)
        ;
        *(undefined4 *)(param_1 + iVar13 * 0xc + 0x14) = *(undefined4 *)(param_1 + iVar13 * 0xc + 8)
        ;
        *(undefined4 *)(param_1 + iVar13 * 0xc + 0x18) =
             *(undefined4 *)(param_1 + iVar13 * 0xc + 0xc);
      }
      param_1[iVar9 * 0xc + 4] = (byte)param_4;
      iVar13 = (int)(char)(cVar2 + '\x01');
      *(int *)(param_1 + iVar9 * 0xc + 0xc) = *(int *)(param_1 + iVar9 * 0xc + 8) + iVar3;
      *(int *)(param_1 + iVar9 * 0xc + 0x14) = *(int *)(param_1 + iVar9 * 0xc + 8) + iVar3;
    }
  }
  else {
    while (iVar10 = (int)(short)((short)iVar10 + -1), iVar9 <= iVar10) {
      iVar13 = iVar10 + 2;
      uVar5 = *(undefined4 *)(param_1 + iVar10 * 0xc + 8);
      uVar8 = *(undefined4 *)(param_1 + iVar10 * 0xc + 0xc);
      *(undefined4 *)(param_1 + iVar13 * 0xc + 4) = *(undefined4 *)(param_1 + iVar10 * 0xc + 4);
      *(undefined4 *)(param_1 + iVar13 * 0xc + 8) = uVar5;
      *(undefined4 *)(param_1 + iVar13 * 0xc + 0xc) = uVar8;
    }
    iVar10 = *(int *)(param_1 + iVar9 * 0xc + 0xc) +
             ((uint)(*(int *)(param_1 + iVar9 * 0xc + 0xc) - *(int *)(param_1 + iVar9 * 0xc + 8)) /
             0x78) * -0x3c;
    *(int *)(param_1 + iVar9 * 0xc + 0xc) = iVar10;
    *(int *)(param_1 + iVar9 * 0xc + 0x14) = iVar10;
    *(int *)(param_1 + iVar9 * 0xc + 0x18) = iVar10 + iVar3;
    iVar13 = (int)(char)(cVar2 + '\x02');
    param_1[iVar9 * 0xc + 0x10] = (byte)param_4;
    *(int *)(param_1 + iVar9 * 0xc + 0x20) = iVar10 + iVar3;
  }
  param_6 = param_6 - iVar3;
  if (param_5 == '\0') {
    if (iVar12 < 0x4b1) {
      sVar11 = (short)iVar12 + 0xf0;
      goto LAB_0c410abe;
    }
    iVar12 = 0x4b0;
  }
  else if (299 < iVar12) {
    sVar11 = (short)iVar12 + -0xf0;
LAB_0c410abe:
    iVar12 = (int)sVar11;
  }
  iVar3 = param_6;
  if (iVar12 <= param_6) {
    iVar3 = FUN_0c0653c0();
    iVar3 = (iVar3 % 6) * 0x3c + iVar12;
  }
  goto LAB_0c410a0e;
LAB_0c410a18:
  *param_1 = *param_1 + cVar2;
  if (iVar3 < 1) {
    return;
  }
  cVar6 = cVar6 + -1;
  if (cVar6 == '\0') {
    return;
  }
  iVar3 = ((uint)(iVar3 >> 1) / 0x3c) * 0x3c;
  goto LAB_0c4109f6;
}


