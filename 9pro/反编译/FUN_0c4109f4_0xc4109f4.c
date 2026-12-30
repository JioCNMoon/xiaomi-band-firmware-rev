// FUN_0c4109f4 @ 0xc4109f4  (thumb)

void FUN_0c4109f4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 int param_6,uint param_7,uint param_8)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int iVar9;
  byte *unaff_r7;
  short sVar10;
  int unaff_r8;
  int unaff_r9;
  int iVar11;
  uint unaff_r11;
  int iStack0000003c;
  
  iStack0000003c = param_4;
  param_5 = param_3;
LAB_0c4109f6:
  if (unaff_r4 < 1) {
    return;
  }
  iVar11 = 0;
  uVar1 = (ushort)*unaff_r7;
LAB_0c410a0e:
  do {
    do {
      uVar1 = uVar1 - 1;
      iVar8 = (int)(short)uVar1;
      uVar5 = (uint)*unaff_r7;
      cVar2 = (char)iVar11;
      if ((iVar8 == -1) || (unaff_r4 < 1)) goto LAB_0c410a18;
    } while (unaff_r7[iVar8 * 0xc + 4] != param_7);
    uVar3 = *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) - *(int *)(unaff_r7 + iVar8 * 0xc + 8);
  } while (uVar3 < unaff_r4 + 0xb4U);
  if ((uVar3 < 0x12c0) || (iVar9 = uVar5 + iVar11, 0x76 < iVar9)) {
    if ((iVar8 == 0) || ((int)(uVar5 - 1) <= iVar8)) goto LAB_0c410a0e;
    uVar3 = (uint)unaff_r7[iVar8 * 0xc + -8];
    if (uVar3 == unaff_r11) {
      iVar9 = unaff_r9 * (iVar8 + -1);
      iVar7 = *(int *)(unaff_r7 + iVar9 + 0xc);
      *(int *)(unaff_r7 + iVar9 + 0xc) = iVar7 + unaff_r4;
      *(int *)(unaff_r7 + iVar8 * 0xc + 8) = iVar7 + unaff_r4;
    }
    else if (uVar3 == 0) {
      if (unaff_r7[iVar8 * 0xc + 0x10] != unaff_r11) goto LAB_0c410a0e;
      iVar9 = *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) - unaff_r4;
      *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) = iVar9;
      *(int *)(unaff_r7 + iVar8 * 0xc + 0x14) = iVar9;
    }
    else {
      if ((uVar3 != param_8) || (0x76 < (int)(uVar5 + iVar11))) goto LAB_0c410a0e;
      sVar10 = (short)(uVar5 + iVar11);
      while( true ) {
        sVar10 = sVar10 + -1;
        iVar11 = (int)sVar10;
        if (iVar11 < iVar8) break;
        iVar9 = iVar11 * unaff_r9 + unaff_r9;
        iVar11 = unaff_r9 * iVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + iVar11 + 8);
        uVar6 = *(undefined4 *)(unaff_r7 + iVar11 + 0xc);
        *(undefined4 *)(unaff_r7 + iVar9 + 4) = *(undefined4 *)(unaff_r7 + iVar11 + 4);
        *(undefined4 *)(unaff_r7 + iVar9 + 8) = uVar4;
        *(undefined4 *)(unaff_r7 + iVar9 + 0xc) = uVar6;
      }
      iVar9 = *(int *)(unaff_r7 + iVar8 * 0xc + 8);
      unaff_r7[iVar8 * 0xc + 4] = (byte)unaff_r11;
      iVar11 = (int)(char)(cVar2 + '\x01');
      *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) = iVar9 + unaff_r4;
      *(int *)(unaff_r7 + iVar8 * 0xc + 0x14) = iVar9 + unaff_r4;
    }
  }
  else {
    while (iVar9 = (int)(short)((short)iVar9 + -1), iVar8 <= iVar9) {
      iVar11 = unaff_r9 * (iVar9 + 2);
      iVar7 = unaff_r9 * iVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + iVar7 + 8);
      uVar6 = *(undefined4 *)(unaff_r7 + iVar7 + 0xc);
      *(undefined4 *)(unaff_r7 + iVar11 + 4) = *(undefined4 *)(unaff_r7 + iVar7 + 4);
      *(undefined4 *)(unaff_r7 + iVar11 + 8) = uVar4;
      *(undefined4 *)(unaff_r7 + iVar11 + 0xc) = uVar6;
    }
    iVar9 = *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) +
            ((uint)(*(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) -
                   *(int *)(unaff_r7 + iVar8 * 0xc + 8)) / 0x78) * -0x3c;
    *(int *)(unaff_r7 + unaff_r9 * iVar8 + 0xc) = iVar9;
    *(int *)(unaff_r7 + iVar8 * 0xc + 0x14) = iVar9;
    *(int *)(unaff_r7 + iVar8 * unaff_r9 + unaff_r9 + 0xc) = iVar9 + unaff_r4;
    iVar11 = (int)(char)(cVar2 + '\x02');
    unaff_r7[iVar8 * 0xc + 0x10] = (byte)unaff_r11;
    *(int *)(unaff_r7 + iVar8 * 0xc + 0x20) = iVar9 + unaff_r4;
  }
  iStack0000003c = iStack0000003c - unaff_r4;
  if (param_6 == 0) {
    if (unaff_r8 < 0x4b1) {
      sVar10 = (short)unaff_r8 + 0xf0;
      goto LAB_0c410abe;
    }
    unaff_r8 = 0x4b0;
  }
  else if (299 < unaff_r8) {
    sVar10 = (short)unaff_r8 + -0xf0;
LAB_0c410abe:
    unaff_r8 = (int)sVar10;
  }
  unaff_r4 = iStack0000003c;
  if (unaff_r8 <= iStack0000003c) {
    iVar8 = FUN_0c0653c0();
    unaff_r4 = (iVar8 % 6) * 0x3c + unaff_r8;
  }
  goto LAB_0c410a0e;
LAB_0c410a18:
  *unaff_r7 = *unaff_r7 + cVar2;
  if (unaff_r4 < 1) {
    return;
  }
  param_5 = param_5 - 1 & 0xff;
  if (param_5 == 0) {
    return;
  }
  unaff_r4 = ((uint)(unaff_r4 >> 1) / 0x3c) * 0x3c;
  goto LAB_0c4109f6;
}


