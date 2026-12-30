// FUN_0c1c4fb0 @ 0xc1c4fb0  (thumb)

undefined4 FUN_0c1c4fb0(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *unaff_r7;
  int unaff_r8;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  short sVar17;
  
  bVar1 = *(byte *)(param_3 + 0x12);
  sVar3 = *(short *)(param_3 + 0x10);
  iVar16 = (int)sVar3;
  FUN_0c1ba580(unaff_r7 + 2,param_3 + 8);
  sVar10 = *(short *)((int)unaff_r7 + 10);
  iVar11 = (int)sVar10;
  if ((bVar1 & 1) == 0) {
    if (unaff_r8 < iVar11) {
      return 0;
    }
    if (*(short *)((int)unaff_r7 + 0xe) < unaff_r8) {
      return 0;
    }
  }
  else {
    if (unaff_r8 < iVar11) {
      return 1;
    }
    if (*(short *)((int)unaff_r7 + 0xe) < unaff_r8) {
      return 1;
    }
  }
  sVar4 = (short)unaff_r7[2];
  uVar12 = sVar4 - param_2;
  if ((param_2 < sVar4 + iVar16) || ((short)unaff_r7[3] - iVar16 < (int)(param_2 + param_4))) {
    sVar17 = *(short *)((int)unaff_r7 + 0xe);
    if ((unaff_r8 < iVar11 + iVar16) || (sVar17 - iVar16 < unaff_r8)) {
      sVar6 = (short)unaff_r8 - sVar10;
      iVar11 = (int)sVar6;
      sVar10 = sVar10 + -1;
      if (iVar16 <= iVar11) {
        sVar10 = sVar10 - sVar17;
      }
      if (iVar16 <= iVar11) {
        sVar17 = sVar6 + sVar10;
      }
      iVar9 = *(int *)(unaff_r7[0xe] + 0x14);
      if (iVar11 < iVar16) {
        sVar10 = sVar10 - (short)unaff_r8;
      }
      if (iVar11 < iVar16) {
        sVar17 = sVar10;
      }
      iVar11 = (int)(short)(sVar17 + sVar3);
      uVar2 = *(ushort *)(*(int *)(iVar9 + 0xc) + iVar11 * 2);
      sVar10 = *(short *)(*(int *)(iVar9 + 8) + iVar11 * 2);
      iVar14 = *(int *)(iVar9 + 4) + (uint)uVar2;
      uVar5 = (((((short)unaff_r7[3] + 1) - sVar4) + (short)uVar12) - sVar3) + sVar10;
      uVar8 = (uint)(short)uVar5;
      sVar10 = (sVar3 + (short)uVar12 + -1) - sVar10;
      iVar16 = (int)(short)(*(short *)(*(int *)(iVar9 + 0xc) + (iVar11 + 1) * 2) - uVar2);
      unaff_r7[1] = (uint)uVar5;
      iVar11 = (int)sVar10;
      if ((bVar1 & 1) == 0) {
        pbVar15 = (byte *)(iVar14 + iVar16);
        uVar12 = uVar8;
        for (iVar9 = iVar11; (short)(sVar10 - (short)iVar9) < iVar16; iVar9 = iVar9 + -1) {
          pbVar15 = pbVar15 + -1;
          uVar13 = (uint)*pbVar15;
          if ((-1 < (int)uVar12) && ((int)uVar12 < (int)param_4)) {
            uVar7 = *(undefined1 *)(param_1 + uVar12);
            unaff_r7[1] = uVar13;
            uVar7 = FUN_0c1c04e8(uVar13,uVar7);
            uVar13 = unaff_r7[1];
            *(undefined1 *)(param_1 + uVar12) = uVar7;
          }
          if ((-1 < iVar9) && (iVar9 < (int)param_4)) {
            uVar7 = FUN_0c1c04e8(uVar13,*(undefined1 *)(param_1 + iVar9));
            *(undefined1 *)(param_1 + iVar9) = uVar7;
          }
          uVar12 = uVar12 + 1;
        }
        if (-1 < iVar16) {
          uVar8 = uVar8 + iVar16;
        }
        if ((int)param_4 <= (int)uVar8) {
          uVar8 = param_4;
        }
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        FUN_0c066740(param_1 + uVar8,param_4 - uVar8);
        uVar12 = (iVar11 - iVar16) + 1;
        if ((int)param_4 <= (int)uVar12) {
          uVar12 = param_4;
        }
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
        goto LAB_0c1c5050;
      }
      pbVar15 = (byte *)(iVar14 + iVar16 + -1);
      uVar12 = uVar8;
      for (iVar9 = iVar11; (short)(sVar10 - (short)iVar9) < iVar16; iVar9 = iVar9 + -1) {
        uVar13 = (uint)(byte)~*pbVar15;
        if ((-1 < (int)uVar12) && ((int)uVar12 < (int)param_4)) {
          uVar7 = *(undefined1 *)(param_1 + uVar12);
          *unaff_r7 = uVar13;
          uVar7 = FUN_0c1c04e8(uVar13,uVar7);
          uVar13 = *unaff_r7;
          *(undefined1 *)(param_1 + uVar12) = uVar7;
        }
        if ((-1 < iVar9) && (iVar9 < (int)param_4)) {
          uVar7 = FUN_0c1c04e8(uVar13,*(undefined1 *)(param_1 + iVar9));
          *(undefined1 *)(param_1 + iVar9) = uVar7;
        }
        uVar12 = uVar12 + 1;
        pbVar15 = pbVar15 + -1;
      }
      uVar13 = iVar11 + 1U;
      if ((int)param_4 <= (int)(iVar11 + 1U)) {
        uVar13 = param_4;
      }
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      if ((int)uVar8 < (int)param_4) {
        if ((int)uVar8 < (int)uVar13) {
LAB_0c1c5222:
          uVar12 = 0;
        }
        else {
          uVar12 = (uint)(short)((short)unaff_r7[1] - (short)uVar13);
        }
      }
      else {
        if ((int)param_4 < (int)uVar13) goto LAB_0c1c5222;
        uVar12 = (uint)(short)((short)param_4 - (short)uVar13);
      }
      param_1 = param_1 + uVar13;
      goto LAB_0c1c5050;
    }
  }
  if ((bVar1 & 1) == 0) {
    if ((int)param_4 < (int)uVar12) {
      return 0;
    }
    if (-1 < (int)uVar12) {
      FUN_0c066740(param_1,uVar12);
    }
    uVar8 = ((short)unaff_r7[3] - param_2) + 1;
    if ((int)uVar8 < 1) {
      return 0;
    }
    if ((int)param_4 <= (int)uVar8) {
      if (uVar12 != 0) {
        return 2;
      }
      if (uVar8 != param_4) {
        return 2;
      }
      return 1;
    }
    uVar12 = param_4 - uVar8;
  }
  else {
    uVar8 = uVar12 & ~((int)uVar12 >> 0x1f);
    if ((int)param_4 < (int)uVar8) {
      return 2;
    }
    uVar12 = (((short)unaff_r7[3] - param_2) - uVar8) + 1;
    if ((int)param_4 < (int)(uVar8 + uVar12)) {
      uVar12 = param_4 - uVar8;
    }
    if ((int)uVar12 < 0) {
      return 2;
    }
  }
  param_1 = uVar8 + param_1;
LAB_0c1c5050:
  FUN_0c066740(param_1,uVar12);
  return 2;
}


