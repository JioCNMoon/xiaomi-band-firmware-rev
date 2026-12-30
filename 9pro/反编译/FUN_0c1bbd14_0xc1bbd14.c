// FUN_0c1bbd14 @ 0xc1bbd14  (thumb)

void FUN_0c1bbd14(int *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  byte bVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  short sVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  
  iVar20 = param_1[0xb];
  if (iVar20 != 0) goto LAB_0c1bc090;
  sVar13 = (short)param_1[6] + (short)param_1[5];
  uVar14 = (uint)sVar13;
  uVar17 = *(short *)((int)param_1 + 0x1a) + *(short *)((int)param_1 + 0x16);
  *(short *)(param_1 + 6) = sVar13;
  if ((int)uVar14 < 0) {
    uVar14 = -uVar14;
  }
  *(ushort *)((int)param_1 + 0x1a) = uVar17;
  if ((short)uVar17 < 0) {
    uVar17 = -uVar17;
  }
  bVar26 = (uint)uVar17 < (uVar14 & 0xffff);
  bVar2 = !bVar26;
  uVar14 = (uint)*(byte *)(*param_1 + 0x18);
  iVar10 = -uVar14;
  bVar22 = 0;
  for (iVar21 = param_1[9]; iVar21 != 0; iVar21 = *(int *)(iVar21 + 4)) {
    iVar15 = *(int *)(iVar21 + 0x1c);
    if (iVar15 << 0x1b < 0) {
      bVar11 = bVar26;
      if (*(int *)(iVar21 + 8) == 0) {
        bVar12 = 0xf;
      }
      else {
        bVar1 = *(byte *)(*(int *)(iVar21 + 8) + 0x19);
        bVar12 = bVar1 & 0xf;
        if ((bVar1 & 1) == 0) {
          bVar11 = false;
        }
      }
      bVar3 = (bVar12 & 2) != 0 && bVar26;
      bVar24 = (bVar12 & 4) == 0;
      bVar25 = (bVar12 & 8) != 0;
      iVar15 = FUN_0c1bbd02(iVar21);
      iVar5 = FUN_0c1c1d68(iVar21);
      iVar6 = interconnect_state_set(iVar21);
      iVar7 = FUN_0c1c0824(iVar21);
      if ((0 < iVar15) || (0 < iVar5)) {
        if ((bVar24 || !bVar2) || ((int)*(short *)((int)param_1 + 0x1a) < (int)uVar14)) {
          if ((bVar25 && bVar2) &&
             (iVar23 = (int)*(short *)((int)param_1 + 0x1a),
             iVar23 == iVar10 || (int)(iVar23 + uVar14) < 0 != SBORROW4(iVar23,iVar10))) {
            bVar22 = 0xc;
            iVar20 = iVar21;
          }
        }
        else {
          bVar22 = 0xc;
          iVar20 = iVar21;
        }
      }
      if ((0 < iVar6) || (0 < iVar7)) {
        if ((bVar11) && ((int)uVar14 <= (int)(short)param_1[6])) {
          bVar22 = 3;
          iVar20 = iVar21;
        }
        else if ((bVar3) &&
                (iVar23 = (int)(short)param_1[6],
                iVar23 == iVar10 || (int)(iVar23 + uVar14) < 0 != SBORROW4(iVar23,iVar10))) {
          bVar22 = 3;
          iVar20 = iVar21;
        }
      }
      if (iVar6 < 1) {
        if (0 < iVar7) goto LAB_0c1bbe70;
LAB_0c1bbe7e:
        if (((iVar15 < 1 || (bVar24 || !bVar2)) ||
            ((int)*(short *)((int)param_1 + 0x1a) < (int)uVar14)) &&
           ((iVar5 < 1 || (!bVar25 || !bVar2) ||
            (iVar15 = (int)*(short *)((int)param_1 + 0x1a),
            iVar15 != iVar10 && (int)(iVar15 + uVar14) < 0 == SBORROW4(iVar15,iVar10))))) {
          iVar15 = *(int *)(iVar21 + 0x1c);
          goto LAB_0c1bbd76;
        }
      }
      else {
        if (iVar7 < 1) {
          if (!bVar11) goto LAB_0c1bbe7e;
          bVar3 = false;
        }
        else if (!bVar11) goto LAB_0c1bbe70;
        if ((int)(short)param_1[6] < (int)uVar14) {
LAB_0c1bbe70:
          if ((!bVar3) ||
             (iVar6 = (int)(short)param_1[6],
             iVar6 != iVar10 && (int)(iVar6 + uVar14) < 0 == SBORROW4(iVar6,iVar10)))
          goto LAB_0c1bbe7e;
        }
      }
      if (bVar26) {
        bVar12 = 3;
      }
      else {
        bVar12 = 0xc;
      }
      *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf0 | bVar12;
      break;
    }
LAB_0c1bbd76:
    if (((-1 < iVar15 << 0x17) && (bVar26)) || ((-1 < iVar15 << 0x16 && (bVar2)))) break;
  }
  if (iVar20 == 0) {
    return;
  }
  param_1[0xb] = iVar20;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf0 | bVar22;
  param_1[6] = 0;
  if (*(int *)(iVar20 + 0x1c) << 0x18 < 0) {
    if (*(int *)(iVar20 + 8) == 0) {
LAB_0c1bbf6c:
      uVar4 = 0x1fff;
      *(undefined2 *)((int)param_1 + 0x36) = 0xe001;
    }
    else {
      uVar14 = ((uint)*(byte *)(*(int *)(iVar20 + 8) + 0x18) << 0x1a) >> 0x1e;
      if (uVar14 == 2) {
        uVar4 = device_open_wrist(iVar20,(int)*(short *)(iVar20 + 0x1a),0x1fff);
        *(undefined2 *)((int)param_1 + 0x36) = uVar4;
        sVar13 = *(short *)(iVar20 + 0x1a);
      }
      else {
        if (uVar14 == 3) {
          iVar10 = (*(ushort *)(iVar20 + 0x1a) + 1) - (uint)*(ushort *)(iVar20 + 0x16);
          sVar13 = *(ushort *)(iVar20 + 0x16) +
                   (short)((int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1);
          uVar4 = device_open_wrist(iVar20,(int)(short)(sVar13 + 1),0x1fff);
          *(undefined2 *)((int)param_1 + 0x36) = uVar4;
        }
        else {
          if (uVar14 != 1) goto LAB_0c1bbf6c;
          uVar4 = device_open_wrist(iVar20,(int)(short)(*(short *)(iVar20 + 0x16) + 1),0x1fff);
          *(undefined2 *)((int)param_1 + 0x36) = uVar4;
          sVar13 = *(short *)(iVar20 + 0x16);
        }
        sVar13 = sVar13 + -1;
      }
      uVar4 = device_open_wrist(iVar20,0xffffe001,(int)sVar13,0);
    }
    *(undefined2 *)((int)param_1 + 0x3a) = uVar4;
    if (*(int *)(iVar20 + 8) != 0) {
      uVar14 = ((uint)*(byte *)(*(int *)(iVar20 + 8) + 0x18) << 0x1c) >> 0x1e;
      if (uVar14 == 2) {
        uVar4 = FUN_0c1ba2d4(iVar20,(int)*(short *)(iVar20 + 0x18),0x1fff,0);
        *(undefined2 *)(param_1 + 0xd) = uVar4;
        iVar10 = (int)*(short *)(iVar20 + 0x18);
      }
      else if (uVar14 == 3) {
        iVar10 = (*(ushort *)(iVar20 + 0x18) + 1) - (uint)*(ushort *)(iVar20 + 0x14);
        sVar13 = *(ushort *)(iVar20 + 0x14) +
                 (short)((int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1);
        uVar4 = FUN_0c1ba2d4(iVar20,(int)(short)(sVar13 + 1),0x1fff,0);
        *(undefined2 *)(param_1 + 0xd) = uVar4;
        iVar10 = (int)(short)(sVar13 + -1);
      }
      else {
        if (uVar14 != 1) goto LAB_0c1bbfc2;
        uVar4 = FUN_0c1ba2d4(iVar20,(int)*(short *)(iVar20 + 0x14),0x1fff,0);
        *(undefined2 *)(param_1 + 0xd) = uVar4;
        iVar10 = (int)*(short *)(iVar20 + 0x14);
      }
      uVar4 = FUN_0c1ba2d4(iVar20,0xffffe001,iVar10,0);
      *(undefined2 *)(param_1 + 0xe) = uVar4;
      goto LAB_0c1bc054;
    }
LAB_0c1bbfc2:
    *(undefined2 *)(param_1 + 0xd) = 0xe001;
LAB_0c1bbfc8:
    *(undefined2 *)(param_1 + 0xe) = 0x1fff;
  }
  else {
    *(undefined2 *)(param_1 + 0xd) = 0xe001;
    *(undefined2 *)((int)param_1 + 0x36) = 0xe001;
    *(undefined2 *)(param_1 + 0xe) = 0x1fff;
    *(undefined2 *)((int)param_1 + 0x3a) = 0x1fff;
LAB_0c1bc054:
    if ((short)param_1[0xd] == 0) {
      *(undefined2 *)(param_1 + 0xd) = 0xe001;
    }
    if ((short)param_1[0xe] == 0) goto LAB_0c1bbfc8;
  }
  if (*(short *)((int)param_1 + 0x36) == 0) {
    *(undefined2 *)((int)param_1 + 0x36) = 0xe001;
  }
  if (*(short *)((int)param_1 + 0x3a) == 0) {
    *(undefined2 *)((int)param_1 + 0x3a) = 0x1fff;
  }
  FUN_0c1c0ad4(iVar20,9,0);
  if ((int)((uint)*(byte *)((int)param_1 + 5) << 0x1e) < 0) {
    return;
  }
LAB_0c1bc090:
  if (param_1[5] != 0) {
    if ((*(byte *)(param_1 + 0x10) & 0xf) == 3) {
      uVar8 = FUN_0c1c0824();
      uVar9 = interconnect_state_set(iVar20);
      iVar10 = FUN_0c1ba3e4(iVar20,(int)(short)param_1[5],uVar9,uVar8,3);
      uVar14 = 0;
    }
    else {
      uVar8 = FUN_0c1bbd02(iVar20);
      uVar9 = FUN_0c1c1d68(iVar20);
      uVar14 = FUN_0c1ba3e4(iVar20,(int)*(short *)((int)param_1 + 0x16),uVar8,uVar9,0xc);
      iVar10 = 0;
    }
    if (*(int *)(iVar20 + 8) == 0) {
      uVar19 = 0xf;
    }
    else {
      uVar16 = (uint)*(byte *)(*(int *)(iVar20 + 8) + 0x19);
      uVar19 = uVar16 & 0xf;
      if (-1 < (int)(uVar16 << 0x1f)) {
        iVar10 = (int)(short)((ushort)iVar10 & (ushort)(iVar10 >> 0x1f));
      }
    }
    if (-1 < (int)(uVar19 << 0x1e)) {
      iVar10 = (int)(short)((ushort)iVar10 & ~(ushort)(iVar10 >> 0x1f));
    }
    if (-1 < (int)(uVar19 << 0x1d)) {
      uVar14 = (uint)(short)((ushort)uVar14 & (ushort)((int)uVar14 >> 0x1f));
    }
    bVar26 = -1 < (int)(uVar19 << 0x1c);
    if (bVar26) {
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    sVar13 = *(short *)((int)param_1 + 0x1a);
    if (bVar26) {
      uVar14 = (uint)(short)uVar14;
    }
    if ((int)(uVar14 + (int)sVar13) < (int)*(short *)((int)param_1 + 0x36)) {
      uVar14 = (uint)(short)(*(short *)((int)param_1 + 0x36) - sVar13);
    }
    sVar18 = *(short *)((int)param_1 + 0x3a);
    iVar15 = (int)sVar18;
    iVar21 = uVar14 + (int)sVar13;
    if (iVar15 < iVar21) {
      sVar18 = sVar18 - sVar13;
    }
    sVar13 = (short)param_1[6];
    if (iVar15 < iVar21) {
      uVar14 = (uint)sVar18;
    }
    if (iVar10 + sVar13 < (int)(short)param_1[0xd]) {
      iVar10 = (int)(short)((short)param_1[0xd] - sVar13);
    }
    if ((int)(short)param_1[0xe] < iVar10 + sVar13) {
      iVar10 = (int)(short)((short)param_1[0xe] - sVar13);
    }
    FUN_0c1c0b20(iVar20,iVar10,uVar14);
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 5) << 0x1e)) {
      *(short *)(param_1 + 6) = (short)iVar10 + (short)param_1[6];
      *(short *)((int)param_1 + 0x1a) = (short)uVar14 + *(short *)((int)param_1 + 0x1a);
    }
  }
  return;
}


