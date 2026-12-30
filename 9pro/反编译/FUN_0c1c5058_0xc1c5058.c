// FUN_0c1c5058 @ 0xc1c5058  (thumb)

undefined4 FUN_0c1c5058(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar12;
  byte *pbVar13;
  int unaff_r10;
  int unaff_r11;
  short sVar14;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    return 1;
  }
  if (*(short *)((int)unaff_r7 + 0xe) < unaff_r8) {
    return 1;
  }
  sVar2 = (short)unaff_r7[2];
  uVar11 = sVar2 - unaff_r9;
  if ((unaff_r9 < sVar2 + unaff_r11) ||
     ((short)unaff_r7[3] - unaff_r11 < (int)(unaff_r9 + unaff_r5))) {
    sVar14 = *(short *)((int)unaff_r7 + 0xe);
    if ((unaff_r8 < param_4 + unaff_r11) || (sVar14 - unaff_r11 < unaff_r8)) {
      sVar4 = (short)unaff_r8 - (short)param_4;
      iVar7 = (int)sVar4;
      sVar9 = (short)param_4 + -1;
      if (unaff_r11 <= iVar7) {
        sVar9 = sVar9 - sVar14;
      }
      if (unaff_r11 <= iVar7) {
        sVar14 = sVar4 + sVar9;
      }
      iVar8 = *(int *)(param_3 + 0x14);
      if (iVar7 < unaff_r11) {
        sVar9 = sVar9 - (short)unaff_r8;
      }
      sVar4 = (short)unaff_r11;
      if (iVar7 < unaff_r11) {
        sVar14 = sVar9;
      }
      iVar7 = (int)(short)(sVar14 + sVar4);
      uVar1 = *(ushort *)(*(int *)(iVar8 + 0xc) + iVar7 * 2);
      sVar14 = *(short *)(*(int *)(iVar8 + 8) + iVar7 * 2);
      iVar12 = *(int *)(iVar8 + 4) + (uint)uVar1;
      uVar3 = (((((short)unaff_r7[3] + 1) - sVar2) + (short)uVar11) - sVar4) + sVar14;
      uVar6 = (uint)(short)uVar3;
      sVar14 = (sVar4 + (short)uVar11 + -1) - sVar14;
      iVar8 = (int)(short)(*(short *)(*(int *)(iVar8 + 0xc) + (iVar7 + 1) * 2) - uVar1);
      unaff_r7[1] = (uint)uVar3;
      iVar7 = (int)sVar14;
      if (unaff_r10 == 0) {
        pbVar13 = (byte *)(iVar12 + iVar8);
        uVar11 = uVar6;
        for (; (short)(sVar14 - (short)iVar7) < iVar8; iVar7 = iVar7 + -1) {
          pbVar13 = pbVar13 + -1;
          uVar10 = (uint)*pbVar13;
          if ((-1 < (int)uVar11) && ((int)uVar11 < (int)unaff_r5)) {
            uVar5 = *(undefined1 *)(unaff_r6 + uVar11);
            unaff_r7[1] = uVar10;
            uVar5 = FUN_0c1c04e8(uVar10,uVar5);
            uVar10 = unaff_r7[1];
            *(undefined1 *)(unaff_r6 + uVar11) = uVar5;
          }
          if ((-1 < iVar7) && (iVar7 < (int)unaff_r5)) {
            uVar5 = FUN_0c1c04e8(uVar10,*(undefined1 *)(unaff_r6 + iVar7));
            *(undefined1 *)(unaff_r6 + iVar7) = uVar5;
          }
          uVar11 = uVar11 + 1;
        }
        if (-1 < iVar8) {
          uVar6 = uVar6 + iVar8;
        }
        if ((int)unaff_r5 <= (int)uVar6) {
          uVar6 = unaff_r5;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        FUN_0c066740(unaff_r6 + uVar6,unaff_r5 - uVar6);
      }
      else {
        pbVar13 = (byte *)(iVar12 + iVar8 + -1);
        for (; (short)(sVar14 - (short)iVar7) < iVar8; iVar7 = iVar7 + -1) {
          uVar11 = (uint)(byte)~*pbVar13;
          if ((-1 < (int)uVar6) && ((int)uVar6 < (int)unaff_r5)) {
            uVar5 = *(undefined1 *)(unaff_r6 + uVar6);
            *unaff_r7 = uVar11;
            uVar5 = FUN_0c1c04e8(uVar11,uVar5);
            uVar11 = *unaff_r7;
            *(undefined1 *)(unaff_r6 + uVar6) = uVar5;
          }
          if ((-1 < iVar7) && (iVar7 < (int)unaff_r5)) {
            uVar5 = FUN_0c1c04e8(uVar11,*(undefined1 *)(unaff_r6 + iVar7));
            *(undefined1 *)(unaff_r6 + iVar7) = uVar5;
          }
          uVar6 = uVar6 + 1;
          pbVar13 = pbVar13 + -1;
        }
      }
      goto LAB_0c1c5050;
    }
  }
  if (unaff_r10 == 0) {
    if ((int)unaff_r5 < (int)uVar11) {
      return 0;
    }
    if (-1 < (int)uVar11) {
      FUN_0c066740();
    }
    uVar6 = ((short)unaff_r7[3] - unaff_r9) + 1;
    if ((int)uVar6 < 1) {
      return 0;
    }
    if ((int)unaff_r5 <= (int)uVar6) {
      if (uVar11 != 0) {
        return 2;
      }
      if (uVar6 != unaff_r5) {
        return 2;
      }
      return 1;
    }
  }
  else {
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    if ((int)unaff_r5 < (int)uVar11) {
      return 2;
    }
    iVar7 = (((short)unaff_r7[3] - unaff_r9) - uVar11) + 1;
    if ((int)unaff_r5 < (int)(uVar11 + iVar7)) {
      iVar7 = unaff_r5 - uVar11;
    }
    if (iVar7 < 0) {
      return 2;
    }
  }
LAB_0c1c5050:
  FUN_0c066740();
  return 2;
}


