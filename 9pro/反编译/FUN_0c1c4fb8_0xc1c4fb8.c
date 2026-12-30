// FUN_0c1c4fb8 @ 0xc1c4fb8  (thumb)

undefined4 FUN_0c1c4fb8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar12;
  byte *pbVar13;
  uint unaff_r10;
  uint uVar14;
  int iVar15;
  short sVar16;
  
  uVar14 = unaff_r10 & 1;
  sVar2 = *(short *)(param_3 + 0x10);
  iVar15 = (int)sVar2;
  FUN_0c1ba580(unaff_r7 + 2,param_3 + 8);
  sVar9 = *(short *)((int)unaff_r7 + 10);
  iVar10 = (int)sVar9;
  if (uVar14 == 0) {
    if (unaff_r8 < iVar10) {
      return 0;
    }
    if (*(short *)((int)unaff_r7 + 0xe) < unaff_r8) {
      return 0;
    }
  }
  else {
    if (unaff_r8 < iVar10) {
      return 1;
    }
    if (*(short *)((int)unaff_r7 + 0xe) < unaff_r8) {
      return 1;
    }
  }
  sVar3 = (short)unaff_r7[2];
  uVar11 = sVar3 - unaff_r9;
  if ((unaff_r9 < sVar3 + iVar15) || ((short)unaff_r7[3] - iVar15 < (int)(unaff_r9 + param_4))) {
    sVar16 = *(short *)((int)unaff_r7 + 0xe);
    if ((unaff_r8 < iVar10 + iVar15) || (sVar16 - iVar15 < unaff_r8)) {
      sVar5 = (short)unaff_r8 - sVar9;
      iVar10 = (int)sVar5;
      sVar9 = sVar9 + -1;
      if (iVar15 <= iVar10) {
        sVar9 = sVar9 - sVar16;
      }
      if (iVar15 <= iVar10) {
        sVar16 = sVar5 + sVar9;
      }
      iVar7 = *(int *)(unaff_r7[0xe] + 0x14);
      if (iVar10 < iVar15) {
        sVar9 = sVar9 - (short)unaff_r8;
      }
      if (iVar10 < iVar15) {
        sVar16 = sVar9;
      }
      iVar10 = (int)(short)(sVar16 + sVar2);
      uVar1 = *(ushort *)(*(int *)(iVar7 + 0xc) + iVar10 * 2);
      sVar9 = *(short *)(*(int *)(iVar7 + 8) + iVar10 * 2);
      iVar12 = *(int *)(iVar7 + 4) + (uint)uVar1;
      uVar4 = (((((short)unaff_r7[3] + 1) - sVar3) + (short)uVar11) - sVar2) + sVar9;
      uVar8 = (uint)(short)uVar4;
      sVar9 = (sVar2 + (short)uVar11 + -1) - sVar9;
      iVar15 = (int)(short)(*(short *)(*(int *)(iVar7 + 0xc) + (iVar10 + 1) * 2) - uVar1);
      unaff_r7[1] = (uint)uVar4;
      iVar10 = (int)sVar9;
      if (uVar14 == 0) {
        pbVar13 = (byte *)(iVar12 + iVar15);
        uVar14 = uVar8;
        for (; (short)(sVar9 - (short)iVar10) < iVar15; iVar10 = iVar10 + -1) {
          pbVar13 = pbVar13 + -1;
          uVar11 = (uint)*pbVar13;
          if ((-1 < (int)uVar14) && ((int)uVar14 < (int)param_4)) {
            uVar6 = *(undefined1 *)(unaff_r6 + uVar14);
            unaff_r7[1] = uVar11;
            uVar6 = FUN_0c1c04e8(uVar11,uVar6);
            uVar11 = unaff_r7[1];
            *(undefined1 *)(unaff_r6 + uVar14) = uVar6;
          }
          if ((-1 < iVar10) && (iVar10 < (int)param_4)) {
            uVar6 = FUN_0c1c04e8(uVar11,*(undefined1 *)(unaff_r6 + iVar10));
            *(undefined1 *)(unaff_r6 + iVar10) = uVar6;
          }
          uVar14 = uVar14 + 1;
        }
        if (-1 < iVar15) {
          uVar8 = uVar8 + iVar15;
        }
        if ((int)param_4 <= (int)uVar8) {
          uVar8 = param_4;
        }
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        FUN_0c066740(unaff_r6 + uVar8,param_4 - uVar8);
      }
      else {
        pbVar13 = (byte *)(iVar12 + iVar15 + -1);
        for (; (short)(sVar9 - (short)iVar10) < iVar15; iVar10 = iVar10 + -1) {
          uVar14 = (uint)(byte)~*pbVar13;
          if ((-1 < (int)uVar8) && ((int)uVar8 < (int)param_4)) {
            uVar6 = *(undefined1 *)(unaff_r6 + uVar8);
            *unaff_r7 = uVar14;
            uVar6 = FUN_0c1c04e8(uVar14,uVar6);
            uVar14 = *unaff_r7;
            *(undefined1 *)(unaff_r6 + uVar8) = uVar6;
          }
          if ((-1 < iVar10) && (iVar10 < (int)param_4)) {
            uVar6 = FUN_0c1c04e8(uVar14,*(undefined1 *)(unaff_r6 + iVar10));
            *(undefined1 *)(unaff_r6 + iVar10) = uVar6;
          }
          uVar8 = uVar8 + 1;
          pbVar13 = pbVar13 + -1;
        }
      }
      goto LAB_0c1c5050;
    }
  }
  if (uVar14 == 0) {
    if ((int)param_4 < (int)uVar11) {
      return 0;
    }
    if (-1 < (int)uVar11) {
      FUN_0c066740();
    }
    uVar14 = ((short)unaff_r7[3] - unaff_r9) + 1;
    if ((int)uVar14 < 1) {
      return 0;
    }
    if ((int)param_4 <= (int)uVar14) {
      if (uVar11 != 0) {
        return 2;
      }
      if (uVar14 != param_4) {
        return 2;
      }
      return 1;
    }
  }
  else {
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    if ((int)param_4 < (int)uVar11) {
      return 2;
    }
    iVar10 = (((short)unaff_r7[3] - unaff_r9) - uVar11) + 1;
    if ((int)param_4 < (int)(uVar11 + iVar10)) {
      iVar10 = param_4 - uVar11;
    }
    if (iVar10 < 0) {
      return 2;
    }
  }
LAB_0c1c5050:
  FUN_0c066740();
  return 2;
}


