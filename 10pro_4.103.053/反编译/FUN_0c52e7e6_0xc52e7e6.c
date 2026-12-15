// FUN_0c52e7e6 @ 0xc52e7e6  (thumb)

void FUN_0c52e7e6(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *extraout_r1;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint uVar17;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar18;
  byte bVar19;
  uint *puVar20;
  byte bVar21;
  uint uVar22;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  unaff_r7[9] = 1;
  uVar11 = unaff_r7[8];
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    uVar17 = unaff_r5[1];
    pbVar5 = (byte *)unaff_r5[2];
  }
  else {
    uVar17 = (uint)(byte)((byte)*unaff_r5 >> 1);
    pbVar5 = (byte *)((int)unaff_r5 + 1);
  }
  if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
    uVar13 = *(uint *)(uVar11 - 8);
    iVar3 = *(int *)(uVar11 - 4);
  }
  else {
    uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
    iVar3 = unaff_r7[8] - 0xb;
  }
  uVar11 = uVar17;
  if (uVar13 <= uVar17) {
    uVar11 = uVar13;
  }
  uVar24 = FUN_0ca4ed90(iVar3,pbVar5,uVar11);
  pbVar5 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar17 <= uVar13) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  uVar13 = unaff_r7[8];
  uVar11 = unaff_r5[1];
  uVar17 = unaff_r5[2];
  unaff_r7[0xd] = *unaff_r5;
  unaff_r7[0xe] = uVar11;
  unaff_r7[0xf] = uVar17;
  uVar11 = *(uint *)(uVar13 - 8);
  uVar17 = *(uint *)(uVar13 - 4);
  *unaff_r5 = *(uint *)(uVar13 - 0xc);
  unaff_r5[1] = uVar11;
  unaff_r5[2] = uVar17;
  pbVar5 = (byte *)unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
  *(byte **)(uVar13 - 8) = pbVar5;
  *(uint *)(uVar13 - 4) = uVar11;
LAB_0c52e0ee:
  unaff_r7[8] = unaff_r7[5];
  puVar15 = unaff_r11;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  unaff_r11 = puVar15;
  iVar3 = unaff_r7[8] - (int)unaff_r11;
  uVar11 = unaff_r8 * (iVar3 >> 2);
  switch(uVar11) {
  case 0:
  case 1:
    return;
  case 2:
    uVar11 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar11 << 0x1f) < 0;
    if (!bVar23) {
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    uVar17 = unaff_r7[8];
    if (bVar23) {
      uVar11 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar11 = uVar11 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar17 - 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(uVar17 - 8);
      iVar3 = *(int *)(uVar17 - 4);
    }
    else {
      uVar13 = (uint)(*(byte *)(uVar17 - 0xc) >> 1);
      iVar3 = uVar17 - 0xb;
    }
    uVar17 = uVar11;
    if (uVar13 <= uVar11) {
      uVar17 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar5,uVar17);
    if (iVar3 == 0) {
      if (uVar11 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    goto LAB_0c52bf60;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar11 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar17 = unaff_r11[4];
      pbVar8 = (byte *)unaff_r11[5];
    }
    else {
      uVar17 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar8 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar13 = uVar11;
    if (uVar17 <= uVar11) {
      uVar13 = uVar17;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar13 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar13 - 0xc) << 0x1f) < 0) {
        uVar22 = *(uint *)(uVar13 - 8);
        iVar3 = *(int *)(uVar13 - 4);
      }
      else {
        uVar22 = (uint)(*(byte *)(uVar13 - 0xc) >> 1);
        iVar3 = uVar13 - 0xb;
      }
      uVar13 = uVar17;
      if (uVar22 <= uVar17) {
        uVar13 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(iVar3,pbVar8,uVar13);
      if (iVar3 == 0) {
        if (uVar17 <= uVar22) {
LAB_0c52c2f8:
          puVar15 = (uint *)unaff_r7[9];
          uVar17 = puVar15[1];
          uVar13 = puVar15[2];
          unaff_r7[0xd] = *puVar15;
          unaff_r7[0xe] = uVar17;
          unaff_r7[0xf] = uVar13;
          puVar9 = puVar15 + 3;
          *puVar15 = *puVar9;
          puVar15[1] = puVar15[4];
          puVar15[2] = puVar15[5];
          uVar17 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *puVar9 = unaff_r7[0xd];
          puVar15[4] = uVar17;
          puVar15[5] = uVar13;
          if ((bVar1 & 1) == 0) {
            uVar17 = (int)puVar15 + 0xd;
          }
          else {
            uVar17 = puVar15[5];
          }
          uVar13 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar13 - 0xc) << 0x1f) < 0) {
            uVar22 = *(uint *)(uVar13 - 8);
            iVar3 = *(int *)(uVar13 - 4);
          }
          else {
            uVar22 = (uint)(*(byte *)(uVar13 - 0xc) >> 1);
            iVar3 = uVar13 - 0xb;
          }
          uVar13 = uVar11;
          if (uVar22 <= uVar11) {
            uVar13 = uVar22;
          }
          iVar3 = FUN_0ca4ed90(iVar3,uVar17,uVar13);
          if (iVar3 == 0) {
            if (uVar11 <= uVar22) {
              return;
            }
          }
          else if (-1 < iVar3) {
            return;
          }
          goto LAB_0c52bf66;
        }
      }
      else if (-1 < iVar3) goto LAB_0c52c2f8;
LAB_0c52bf60:
      puVar9 = (uint *)unaff_r7[9];
LAB_0c52bf66:
      uVar13 = unaff_r7[8];
      uVar11 = puVar9[1];
      uVar17 = puVar9[2];
      unaff_r7[0xd] = *puVar9;
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar17;
      uVar11 = *(uint *)(uVar13 - 8);
      uVar17 = *(uint *)(uVar13 - 4);
      *puVar9 = *(uint *)(uVar13 - 0xc);
      puVar9[1] = uVar11;
      puVar9[2] = uVar17;
      uVar11 = unaff_r7[0xe];
      uVar17 = unaff_r7[0xf];
      *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar13 - 8) = uVar11;
      *(uint *)(uVar13 - 4) = uVar17;
      return;
    }
    if (uVar17 < uVar11) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar11 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(uVar11 - 8);
      iVar3 = *(int *)(uVar11 - 4);
    }
    else {
      uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
      iVar3 = uVar11 - 0xb;
    }
    uVar11 = uVar17;
    if (uVar13 <= uVar17) {
      uVar11 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar8,uVar11);
    if (iVar3 == 0) {
      if (uVar17 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    pbVar5 = (byte *)unaff_r7[9];
    puVar15 = (uint *)(pbVar5 + 0xc);
    uVar11 = *(uint *)(pbVar5 + 0x10);
    uVar17 = *(uint *)(pbVar5 + 0x14);
    unaff_r7[0xd] = *puVar15;
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = uVar17;
    uVar13 = unaff_r7[8];
    uVar4 = *(undefined4 *)(uVar13 - 8);
    uVar6 = *(undefined4 *)(uVar13 - 4);
    *puVar15 = *(uint *)(uVar13 - 0xc);
    *(undefined4 *)(pbVar5 + 0x10) = uVar4;
    *(undefined4 *)(pbVar5 + 0x14) = uVar6;
    uVar11 = unaff_r7[0xe];
    uVar17 = unaff_r7[0xf];
    *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar13 - 8) = uVar11;
    *(uint *)(uVar13 - 4) = uVar17;
    if ((*pbVar5 & 1) == 0) {
      pbVar8 = pbVar5 + 1;
      uVar11 = (uint)(*pbVar5 >> 1);
    }
    else {
      uVar11 = *(uint *)(pbVar5 + 4);
      pbVar8 = *(byte **)(pbVar5 + 8);
    }
    if ((int)((uint)pbVar5[0xc] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar5 + 0x10);
      pbVar5 = *(byte **)(pbVar5 + 0x14);
    }
    else {
      uVar17 = (uint)(pbVar5[0xc] >> 1);
      pbVar5 = pbVar5 + 0xd;
    }
    uVar13 = uVar11;
    if (uVar17 <= uVar11) {
      uVar13 = uVar17;
    }
    iVar3 = FUN_0ca4ed90(pbVar5,pbVar8,uVar13);
    if (iVar3 == 0) {
      if (uVar11 <= uVar17) {
        return;
      }
      goto LAB_0c52c05c;
    }
    goto LAB_0c52c634;
  case 4:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar11 = (uint)(bVar1 >> 1);
    }
    else {
      uVar11 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar17 = unaff_r7[9];
    bVar19 = *(byte *)(uVar17 + 0xc);
    bVar21 = bVar19 & 1;
    if ((bVar19 & 1) == 0) {
      uVar13 = (uint)(bVar19 >> 1);
      iVar3 = uVar17 + 0xd;
    }
    else {
      uVar13 = *(uint *)(uVar17 + 0x10);
      iVar3 = *(int *)(uVar17 + 0x14);
    }
    uVar17 = uVar11;
    if (uVar13 <= uVar11) {
      uVar17 = uVar13;
    }
    iVar14 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar17);
    if (iVar14 == 0) {
      if (uVar13 < uVar11) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar17 = unaff_r7[9];
      bVar1 = *(byte *)(uVar17 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar22 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar22 = *(uint *)(uVar17 + 0x1c);
        iVar14 = *(int *)(uVar17 + 0x20);
      }
      uVar17 = uVar13;
      if (uVar22 <= uVar13) {
        uVar17 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
      bVar18 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar22 < uVar13) {
LAB_0c52c51a:
          uVar7 = unaff_r7[9];
          puVar15 = unaff_r7 + 0xd;
          puVar9 = (uint *)(uVar7 + 0xc);
          uVar17 = *(uint *)(uVar7 + 0x10);
          uVar13 = *(uint *)(uVar7 + 0x14);
          *puVar15 = *puVar9;
          unaff_r7[0xe] = uVar17;
          unaff_r7[0xf] = uVar13;
          *puVar9 = *(uint *)(uVar7 + 0x18);
          *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(uVar7 + 0x1c);
          *(undefined4 *)(uVar7 + 0x14) = *(undefined4 *)(uVar7 + 0x20);
          uVar17 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *(uint *)(uVar7 + 0x18) = *puVar15;
          *(uint *)(uVar7 + 0x1c) = uVar17;
          *(uint *)(uVar7 + 0x20) = uVar13;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar17 = uVar11;
          if (uVar22 <= uVar11) {
            uVar17 = uVar22;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar17);
          bVar18 = bVar21;
          if (iVar3 == 0) {
            if (uVar22 < uVar11) {
LAB_0c52c6ce:
              puVar20 = (uint *)unaff_r7[9];
              uVar11 = puVar20[1];
              uVar17 = puVar20[2];
              *puVar15 = *puVar20;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = *(uint *)(uVar7 + 0x10);
              uVar17 = *(uint *)(uVar7 + 0x14);
              *puVar20 = *puVar9;
              puVar20[1] = uVar11;
              puVar20[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *puVar9 = *puVar15;
              *(uint *)(uVar7 + 0x10) = uVar11;
              *(uint *)(uVar7 + 0x14) = uVar17;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6ce;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c51a;
    }
    else {
      if (-1 < iVar14) goto LAB_0c52c0c0;
LAB_0c52c3f6:
      uVar17 = unaff_r7[9];
      bVar19 = *(byte *)(uVar17 + 0x18);
      bVar18 = bVar19 & 1;
      if ((bVar19 & 1) == 0) {
        uVar22 = (uint)(bVar19 >> 1);
        iVar14 = uVar17 + 0x19;
      }
      else {
        uVar22 = *(uint *)(uVar17 + 0x1c);
        iVar14 = *(int *)(uVar17 + 0x20);
      }
      uVar17 = uVar13;
      if (uVar22 <= uVar13) {
        uVar17 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
      if (iVar3 == 0) {
        if (uVar13 <= uVar22) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar15 = (uint *)unaff_r7[9];
        uVar11 = puVar15[1];
        uVar17 = puVar15[2];
        unaff_r7[0xd] = *puVar15;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar17;
        *puVar15 = puVar15[6];
        puVar15[1] = puVar15[7];
        puVar15[2] = puVar15[8];
        uVar11 = unaff_r7[0xe];
        uVar17 = unaff_r7[0xf];
        puVar15[6] = unaff_r7[0xd];
        puVar15[7] = uVar11;
        puVar15[8] = uVar17;
        bVar18 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar15 = (uint *)unaff_r7[9];
        puVar9 = unaff_r7 + 0xd;
        uVar17 = puVar15[1];
        uVar13 = puVar15[2];
        *puVar9 = *puVar15;
        unaff_r7[0xe] = uVar17;
        unaff_r7[0xf] = uVar13;
        puVar20 = puVar15 + 3;
        *puVar15 = *puVar20;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar17 = unaff_r7[0xe];
        uVar13 = unaff_r7[0xf];
        *puVar20 = *puVar9;
        puVar15[4] = uVar17;
        puVar15[5] = uVar13;
        if ((bVar1 & 1) == 0) {
          uVar17 = (int)puVar15 + 0xd;
        }
        else {
          uVar17 = puVar15[5];
        }
        uVar13 = uVar11;
        if (uVar22 <= uVar11) {
          uVar13 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(iVar14,uVar17,uVar13);
        if (iVar3 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52c470:
            uVar13 = unaff_r7[9];
            uVar11 = puVar15[4];
            uVar17 = puVar15[5];
            *puVar9 = *puVar20;
            unaff_r7[0xe] = uVar11;
            unaff_r7[0xf] = uVar17;
            uVar11 = *(uint *)(uVar13 + 0x1c);
            uVar17 = *(uint *)(uVar13 + 0x20);
            *puVar20 = *(uint *)(uVar13 + 0x18);
            puVar15[4] = uVar11;
            puVar15[5] = uVar17;
            uVar11 = unaff_r7[0xe];
            uVar17 = unaff_r7[0xf];
            *(uint *)(uVar13 + 0x18) = *puVar9;
            *(uint *)(uVar13 + 0x1c) = uVar11;
            *(uint *)(uVar13 + 0x20) = uVar17;
            bVar18 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c470;
      }
    }
    uVar11 = unaff_r7[9];
    if (bVar18 == 0) {
      iVar3 = uVar11 + 0x19;
      uVar17 = (uint)(*(byte *)(uVar11 + 0x18) >> 1);
    }
    else {
      uVar17 = *(uint *)(uVar11 + 0x1c);
      iVar3 = *(int *)(uVar11 + 0x20);
    }
    uVar11 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(uVar11 - 8);
      iVar14 = *(int *)(uVar11 - 4);
    }
    else {
      uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
      iVar14 = uVar11 - 0xb;
    }
    uVar11 = uVar17;
    if (uVar13 <= uVar17) {
      uVar11 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar11);
    if (iVar3 == 0) {
      if (uVar17 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar22 = unaff_r7[9];
    puVar20 = (uint *)(uVar22 + 0x18);
    uVar11 = *(uint *)(uVar22 + 0x1c);
    uVar17 = *(uint *)(uVar22 + 0x20);
    unaff_r7[0xd] = *puVar20;
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = uVar17;
    uVar13 = unaff_r7[8];
    uVar4 = *(undefined4 *)(uVar13 - 8);
    uVar6 = *(undefined4 *)(uVar13 - 4);
    *puVar20 = *(uint *)(uVar13 - 0xc);
    *(undefined4 *)(uVar22 + 0x1c) = uVar4;
    *(undefined4 *)(uVar22 + 0x20) = uVar6;
    uVar11 = unaff_r7[0xe];
    uVar17 = unaff_r7[0xf];
    *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar13 - 8) = uVar11;
    *(uint *)(uVar13 - 4) = uVar17;
    uVar11 = (uint)*(byte *)(uVar22 + 0xc);
    uVar17 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar11 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0xd;
    }
    else {
      uVar11 = *(uint *)(uVar22 + 0x10);
      iVar3 = *(int *)(uVar22 + 0x14);
    }
    bVar1 = *(byte *)(uVar17 + 0x18);
    if (bVar23) {
      uVar11 = uVar11 >> 1;
    }
    bVar19 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar14 = unaff_r7[9] + 0x19;
    }
    else {
      uVar13 = *(uint *)(uVar17 + 0x1c);
      iVar14 = *(int *)(uVar17 + 0x20);
    }
    break;
  case 5:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar11 = (uint)(bVar1 >> 1);
    }
    else {
      uVar11 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar17 = unaff_r7[9];
    bVar19 = *(byte *)(uVar17 + 0xc);
    bVar21 = bVar19 & 1;
    if ((bVar19 & 1) == 0) {
      uVar13 = (uint)(bVar19 >> 1);
      iVar3 = uVar17 + 0xd;
    }
    else {
      uVar13 = *(uint *)(uVar17 + 0x10);
      iVar3 = *(int *)(uVar17 + 0x14);
    }
    uVar17 = uVar11;
    if (uVar13 <= uVar11) {
      uVar17 = uVar13;
    }
    iVar14 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar17);
    if (iVar14 == 0) {
      if (uVar13 < uVar11) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar17 = unaff_r7[9];
      bVar1 = *(byte *)(uVar17 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar22 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar22 = *(uint *)(uVar17 + 0x1c);
        iVar14 = *(int *)(uVar17 + 0x20);
      }
      uVar17 = uVar13;
      if (uVar22 <= uVar13) {
        uVar17 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
      bVar18 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar22 < uVar13) {
LAB_0c52c56c:
          uVar7 = unaff_r7[9];
          puVar15 = unaff_r7 + 0xd;
          puVar9 = (uint *)(uVar7 + 0xc);
          uVar17 = *(uint *)(uVar7 + 0x10);
          uVar13 = *(uint *)(uVar7 + 0x14);
          *puVar15 = *puVar9;
          unaff_r7[0xe] = uVar17;
          unaff_r7[0xf] = uVar13;
          *puVar9 = *(uint *)(uVar7 + 0x18);
          *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(uVar7 + 0x1c);
          *(undefined4 *)(uVar7 + 0x14) = *(undefined4 *)(uVar7 + 0x20);
          uVar17 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *(uint *)(uVar7 + 0x18) = *puVar15;
          *(uint *)(uVar7 + 0x1c) = uVar17;
          *(uint *)(uVar7 + 0x20) = uVar13;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar17 = uVar11;
          if (uVar22 <= uVar11) {
            uVar17 = uVar22;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar17);
          bVar18 = bVar21;
          if (iVar3 == 0) {
            if (uVar22 < uVar11) {
LAB_0c52c6f0:
              puVar20 = (uint *)unaff_r7[9];
              uVar11 = puVar20[1];
              uVar17 = puVar20[2];
              *puVar15 = *puVar20;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = *(uint *)(uVar7 + 0x10);
              uVar17 = *(uint *)(uVar7 + 0x14);
              *puVar20 = *puVar9;
              puVar20[1] = uVar11;
              puVar20[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *puVar9 = *puVar15;
              *(uint *)(uVar7 + 0x10) = uVar11;
              *(uint *)(uVar7 + 0x14) = uVar17;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6f0;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c56c;
    }
    else {
      if (-1 < iVar14) goto LAB_0c52be6c;
LAB_0c52c356:
      uVar17 = unaff_r7[9];
      bVar19 = *(byte *)(uVar17 + 0x18);
      bVar18 = bVar19 & 1;
      if ((bVar19 & 1) == 0) {
        uVar22 = (uint)(bVar19 >> 1);
        iVar14 = uVar17 + 0x19;
      }
      else {
        uVar22 = *(uint *)(uVar17 + 0x1c);
        iVar14 = *(int *)(uVar17 + 0x20);
      }
      uVar17 = uVar13;
      if (uVar22 <= uVar13) {
        uVar17 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
      if (iVar3 == 0) {
        if (uVar13 <= uVar22) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar15 = (uint *)unaff_r7[9];
        uVar11 = puVar15[1];
        uVar17 = puVar15[2];
        unaff_r7[0xd] = *puVar15;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar17;
        *puVar15 = puVar15[6];
        puVar15[1] = puVar15[7];
        puVar15[2] = puVar15[8];
        uVar11 = unaff_r7[0xe];
        uVar17 = unaff_r7[0xf];
        puVar15[6] = unaff_r7[0xd];
        puVar15[7] = uVar11;
        puVar15[8] = uVar17;
        bVar18 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar15 = (uint *)unaff_r7[9];
        puVar9 = unaff_r7 + 0xd;
        uVar17 = puVar15[1];
        uVar13 = puVar15[2];
        *puVar9 = *puVar15;
        unaff_r7[0xe] = uVar17;
        unaff_r7[0xf] = uVar13;
        puVar20 = puVar15 + 3;
        *puVar15 = *puVar20;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar17 = unaff_r7[0xe];
        uVar13 = unaff_r7[0xf];
        *puVar20 = *puVar9;
        puVar15[4] = uVar17;
        puVar15[5] = uVar13;
        if ((bVar1 & 1) == 0) {
          uVar17 = (int)puVar15 + 0xd;
        }
        else {
          uVar17 = puVar15[5];
        }
        uVar13 = uVar11;
        if (uVar22 <= uVar11) {
          uVar13 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(iVar14,uVar17,uVar13);
        if (iVar3 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52c3d2:
            uVar13 = unaff_r7[9];
            uVar11 = puVar15[4];
            uVar17 = puVar15[5];
            *puVar9 = *puVar20;
            unaff_r7[0xe] = uVar11;
            unaff_r7[0xf] = uVar17;
            uVar11 = *(uint *)(uVar13 + 0x1c);
            uVar17 = *(uint *)(uVar13 + 0x20);
            *puVar20 = *(uint *)(uVar13 + 0x18);
            puVar15[4] = uVar11;
            puVar15[5] = uVar17;
            uVar11 = unaff_r7[0xe];
            uVar17 = unaff_r7[0xf];
            *(uint *)(uVar13 + 0x18) = *puVar9;
            *(uint *)(uVar13 + 0x1c) = uVar11;
            *(uint *)(uVar13 + 0x20) = uVar17;
            bVar18 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar11 = unaff_r7[9];
    if (bVar18 == 0) {
      iVar3 = uVar11 + 0x19;
      uVar17 = (uint)(*(byte *)(uVar11 + 0x18) >> 1);
    }
    else {
      uVar17 = *(uint *)(uVar11 + 0x1c);
      iVar3 = *(int *)(uVar11 + 0x20);
    }
    bVar1 = *(byte *)(uVar11 + 0x24);
    bVar19 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar14 = uVar11 + 0x25;
    }
    else {
      uVar13 = *(uint *)(uVar11 + 0x28);
      iVar14 = *(int *)(uVar11 + 0x2c);
    }
    uVar11 = uVar17;
    if (uVar13 <= uVar17) {
      uVar11 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar11);
    if (iVar3 == 0) {
      if (uVar13 < uVar17) {
LAB_0c52c494:
        uVar22 = unaff_r7[9];
        puVar15 = unaff_r7 + 0xd;
        puVar9 = (uint *)(uVar22 + 0x18);
        uVar11 = *(uint *)(uVar22 + 0x1c);
        uVar17 = *(uint *)(uVar22 + 0x20);
        *puVar15 = *puVar9;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar17;
        *puVar9 = *(uint *)(uVar22 + 0x24);
        *(undefined4 *)(uVar22 + 0x1c) = *(undefined4 *)(uVar22 + 0x28);
        *(undefined4 *)(uVar22 + 0x20) = *(undefined4 *)(uVar22 + 0x2c);
        uVar11 = unaff_r7[0xe];
        uVar17 = unaff_r7[0xf];
        *(uint *)(uVar22 + 0x24) = *puVar15;
        *(uint *)(uVar22 + 0x28) = uVar11;
        *(uint *)(uVar22 + 0x2c) = uVar17;
        if ((int)((uint)*(byte *)(uVar22 + 0xc) << 0x1f) < 0) {
          uVar11 = *(uint *)(uVar22 + 0x10);
          iVar3 = *(int *)(uVar22 + 0x14);
        }
        else {
          iVar3 = unaff_r7[9] + 0xd;
          uVar11 = (uint)(*(byte *)(uVar22 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar14 = unaff_r7[9] + 0x19;
        }
        else {
          iVar14 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar17 = uVar11;
        if (uVar13 <= uVar11) {
          uVar17 = uVar13;
        }
        iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
        bVar19 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar3 == 0) {
          if (uVar13 < uVar11) {
LAB_0c52c5c8:
            pbVar5 = (byte *)unaff_r7[9];
            puVar20 = (uint *)(pbVar5 + 0xc);
            uVar11 = *(uint *)(pbVar5 + 0x10);
            uVar17 = *(uint *)(pbVar5 + 0x14);
            *puVar15 = *puVar20;
            unaff_r7[0xe] = uVar11;
            unaff_r7[0xf] = uVar17;
            uVar4 = *(undefined4 *)(uVar22 + 0x1c);
            uVar6 = *(undefined4 *)(uVar22 + 0x20);
            *puVar20 = *puVar9;
            *(undefined4 *)(pbVar5 + 0x10) = uVar4;
            *(undefined4 *)(pbVar5 + 0x14) = uVar6;
            uVar11 = unaff_r7[0xe];
            uVar17 = unaff_r7[0xf];
            *puVar9 = *puVar15;
            *(uint *)(uVar22 + 0x1c) = uVar11;
            *(uint *)(uVar22 + 0x20) = uVar17;
            if ((int)((uint)*pbVar5 << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar5 + 4);
              pbVar8 = *(byte **)(pbVar5 + 8);
            }
            else {
              pbVar8 = pbVar5 + 1;
              uVar11 = (uint)(*pbVar5 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar3 = unaff_r7[9] + 0xd;
            }
            else {
              iVar3 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar17 = uVar11;
            if (uVar13 <= uVar11) {
              uVar17 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(iVar3,pbVar8,uVar17);
            if (iVar3 == 0) {
              if (uVar13 < uVar11) {
LAB_0c52c618:
                puVar9 = (uint *)unaff_r7[9];
                uVar11 = puVar9[1];
                uVar17 = puVar9[2];
                *puVar15 = *puVar9;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar11 = *(uint *)(pbVar5 + 0x10);
                uVar17 = *(uint *)(pbVar5 + 0x14);
                *puVar9 = *puVar20;
                puVar9[1] = uVar11;
                puVar9[2] = uVar17;
                uVar11 = unaff_r7[0xe];
                uVar17 = unaff_r7[0xf];
                *puVar20 = *puVar15;
                *(uint *)(pbVar5 + 0x10) = uVar11;
                *(uint *)(pbVar5 + 0x14) = uVar17;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52c618;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c5c8;
        bVar19 = bVar19 & 1;
      }
    }
    else if (iVar3 < 0) goto LAB_0c52c494;
    uVar11 = unaff_r7[9];
    if (bVar19 == 0) {
      iVar3 = uVar11 + 0x25;
      uVar17 = (uint)(*(byte *)(uVar11 + 0x24) >> 1);
    }
    else {
      uVar17 = *(uint *)(uVar11 + 0x28);
      iVar3 = *(int *)(uVar11 + 0x2c);
    }
    uVar11 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(uVar11 - 8);
      iVar14 = *(int *)(uVar11 - 4);
    }
    else {
      uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
      iVar14 = uVar11 - 0xb;
    }
    uVar11 = uVar17;
    if (uVar13 <= uVar17) {
      uVar11 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar11);
    if (iVar3 == 0) {
      if (uVar17 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar22 = unaff_r7[9];
    puVar15 = unaff_r7 + 0xd;
    puVar9 = (uint *)(uVar22 + 0x24);
    uVar11 = *(uint *)(uVar22 + 0x28);
    uVar17 = *(uint *)(uVar22 + 0x2c);
    *puVar15 = *puVar9;
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = uVar17;
    uVar13 = unaff_r7[8];
    uVar4 = *(undefined4 *)(uVar13 - 8);
    uVar6 = *(undefined4 *)(uVar13 - 4);
    *puVar9 = *(uint *)(uVar13 - 0xc);
    *(undefined4 *)(uVar22 + 0x28) = uVar4;
    *(undefined4 *)(uVar22 + 0x2c) = uVar6;
    uVar11 = unaff_r7[0xe];
    uVar17 = unaff_r7[0xf];
    *(uint *)(uVar13 - 0xc) = *puVar15;
    *(uint *)(uVar13 - 8) = uVar11;
    *(uint *)(uVar13 - 4) = uVar17;
    uVar11 = (uint)*(byte *)(uVar22 + 0x18);
    bVar23 = -1 < (int)(uVar11 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0x19;
    }
    else {
      uVar11 = *(uint *)(uVar22 + 0x1c);
      iVar3 = *(int *)(uVar22 + 0x20);
    }
    uVar17 = unaff_r7[9];
    if (bVar23) {
      uVar11 = uVar11 >> 1;
    }
    bVar1 = *(byte *)(uVar17 + 0x24);
    bVar19 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar14 = uVar17 + 0x25;
    }
    else {
      uVar13 = *(uint *)(uVar17 + 0x28);
      iVar14 = *(int *)(uVar17 + 0x2c);
    }
    uVar17 = uVar11;
    if (uVar13 <= uVar11) {
      uVar17 = uVar13;
    }
    iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
    if (iVar3 == 0) {
      if (uVar11 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar7 = unaff_r7[9];
    puVar20 = (uint *)(uVar7 + 0x18);
    uVar11 = *(uint *)(uVar7 + 0x1c);
    uVar17 = *(uint *)(uVar7 + 0x20);
    *puVar15 = *puVar20;
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = uVar17;
    uVar4 = *(undefined4 *)(uVar22 + 0x28);
    uVar6 = *(undefined4 *)(uVar22 + 0x2c);
    *puVar20 = *puVar9;
    *(undefined4 *)(uVar7 + 0x1c) = uVar4;
    *(undefined4 *)(uVar7 + 0x20) = uVar6;
    uVar11 = unaff_r7[0xe];
    uVar17 = unaff_r7[0xf];
    *puVar9 = *puVar15;
    *(uint *)(uVar22 + 0x28) = uVar11;
    *(uint *)(uVar22 + 0x2c) = uVar17;
    if ((int)((uint)*(byte *)(uVar7 + 0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(uVar7 + 0x10);
      iVar3 = *(int *)(uVar7 + 0x14);
    }
    else {
      iVar3 = uVar7 + 0xd;
      uVar11 = (uint)(*(byte *)(uVar7 + 0xc) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar14 = unaff_r7[9] + 0x19;
    }
    else {
      iVar14 = *(int *)(unaff_r7[9] + 0x20);
    }
    break;
  default:
    if (0x114 < iVar3) {
      if (unaff_r7[7] != 0) {
        iVar14 = (uVar11 & 0xfffffffe) + ((int)uVar11 >> 1);
        bVar19 = (byte)unaff_r11[iVar14];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar14 * 4;
        puVar15 = unaff_r11 + iVar14;
        if (iVar3 < 0x601) {
          if ((bVar19 & 1) == 0) {
            uVar11 = (uint)(bVar19 >> 1);
            pbVar5 = (byte *)((int)puVar15 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar8 = (byte *)((int)unaff_r11 + 1);
            uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar11 = puVar15[1];
            pbVar5 = (byte *)puVar15[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar17 = unaff_r11[1];
            pbVar8 = (byte *)unaff_r11[2];
          }
          uVar13 = uVar11;
          if (uVar17 <= uVar11) {
            uVar13 = uVar17;
          }
          unaff_r7[9] = (uint)pbVar8;
          iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
          if (iVar3 == 0) {
            if (uVar17 < uVar11) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar11 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
              uVar13 = *(uint *)(uVar11 - 8);
              iVar3 = *(int *)(uVar11 - 4);
            }
            else {
              uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar11 = uVar17;
            if (uVar13 <= uVar17) {
              uVar11 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar11);
            if (iVar3 == 0) {
              if (uVar13 < uVar17) {
LAB_0c52cd70:
                puVar9 = unaff_r7 + 0xd;
                uVar11 = unaff_r11[1];
                uVar17 = unaff_r11[2];
                *puVar9 = *unaff_r11;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar13 = unaff_r7[8];
                uVar11 = *(uint *)(uVar13 - 8);
                uVar17 = *(uint *)(uVar13 - 4);
                *unaff_r11 = *(uint *)(uVar13 - 0xc);
                unaff_r11[1] = uVar11;
                unaff_r11[2] = uVar17;
                uVar11 = unaff_r7[0xe];
                uVar17 = unaff_r7[0xf];
                *(uint *)(uVar13 - 0xc) = *puVar9;
                *(uint *)(uVar13 - 8) = uVar11;
                *(uint *)(uVar13 - 4) = uVar17;
                if (((byte)*puVar15 & 1) == 0) {
                  uVar11 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar5 = (byte *)((int)puVar15 + 1);
                }
                else {
                  uVar11 = puVar15[1];
                  pbVar5 = (byte *)puVar15[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar17 = unaff_r11[1];
                  pbVar8 = (byte *)unaff_r11[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar8 = (byte *)((int)unaff_r11 + 1);
                }
                uVar13 = uVar11;
                if (uVar17 <= uVar11) {
                  uVar13 = uVar17;
                }
                iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
                if (iVar3 == 0) {
                  if (uVar17 < uVar11) {
LAB_0c52cdce:
                    uVar11 = puVar15[1];
                    uVar17 = puVar15[2];
                    *puVar9 = *puVar15;
                    unaff_r7[0xe] = uVar11;
                    unaff_r7[0xf] = uVar17;
                    uVar11 = unaff_r11[1];
                    uVar17 = unaff_r11[2];
                    *puVar15 = *unaff_r11;
                    puVar15[1] = uVar11;
                    puVar15[2] = uVar17;
                    uVar11 = unaff_r7[0xe];
                    uVar17 = unaff_r7[0xf];
                    *unaff_r11 = *puVar9;
                    unaff_r11[1] = uVar11;
                    unaff_r11[2] = uVar17;
                  }
                }
                else if (iVar3 < 0) goto LAB_0c52cdce;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52cd70;
          }
          else {
            if (-1 < iVar3) goto LAB_0c52cd40;
LAB_0c52d6d8:
            uVar13 = unaff_r7[8];
            bVar1 = *(byte *)(uVar13 - 0xc);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar13 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar22 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar13 - 0xb;
            }
            else {
              uVar22 = *(uint *)(uVar13 - 8);
              iVar3 = *(int *)(uVar13 - 4);
            }
            uVar13 = uVar17;
            if (uVar22 <= uVar17) {
              uVar13 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar13);
            if (iVar3 == 0) {
              if (uVar17 <= uVar22) goto LAB_0c52d708;
LAB_0c52d786:
              uVar11 = puVar15[1];
              uVar17 = puVar15[2];
              unaff_r7[0xd] = *puVar15;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar13 = unaff_r7[8];
              uVar11 = *(uint *)(uVar13 - 8);
              uVar17 = *(uint *)(uVar13 - 4);
              *puVar15 = *(uint *)(uVar13 - 0xc);
              puVar15[1] = uVar11;
              puVar15[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar13 - 8) = uVar11;
              *(uint *)(uVar13 - 4) = uVar17;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar17 = puVar15[1];
              uVar13 = puVar15[2];
              puVar9 = unaff_r7 + 0xd;
              *puVar9 = *puVar15;
              unaff_r7[0xe] = uVar17;
              unaff_r7[0xf] = uVar13;
              uVar17 = unaff_r11[1];
              uVar13 = unaff_r11[2];
              *puVar15 = *unaff_r11;
              puVar15[1] = uVar17;
              puVar15[2] = uVar13;
              uVar17 = unaff_r7[0xe];
              pbVar5 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar9;
              unaff_r11[1] = uVar17;
              unaff_r11[2] = (uint)pbVar5;
              if ((bVar19 & 1) == 0) {
                pbVar5 = (byte *)((int)unaff_r11 + 1);
              }
              uVar17 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar17 - 0xc) << 0x1f) < 0) {
                uVar13 = *(uint *)(uVar17 - 8);
                iVar3 = *(int *)(uVar17 - 4);
              }
              else {
                uVar13 = (uint)(*(byte *)(uVar17 - 0xc) >> 1);
                iVar3 = unaff_r7[8] - 0xb;
              }
              uVar17 = uVar11;
              if (uVar13 <= uVar11) {
                uVar17 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar5,uVar17);
              if (iVar3 == 0) {
                if (uVar13 < uVar11) {
LAB_0c52d758:
                  uVar11 = unaff_r11[1];
                  uVar17 = unaff_r11[2];
                  *puVar9 = *unaff_r11;
                  unaff_r7[0xe] = uVar11;
                  unaff_r7[0xf] = uVar17;
                  uVar13 = unaff_r7[8];
                  uVar11 = *(uint *)(uVar13 - 8);
                  uVar17 = *(uint *)(uVar13 - 4);
                  *unaff_r11 = *(uint *)(uVar13 - 0xc);
                  unaff_r11[1] = uVar11;
                  unaff_r11[2] = uVar17;
                  uVar11 = unaff_r7[0xe];
                  uVar17 = unaff_r7[0xf];
                  *(uint *)(uVar13 - 0xc) = *puVar9;
                  *(uint *)(uVar13 - 8) = uVar11;
                  *(uint *)(uVar13 - 4) = uVar17;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
            if ((bVar19 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar8 = (byte *)((int)puVar15 + 1);
            uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
          }
          else {
            uVar11 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
            if ((bVar19 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar17 = puVar15[1];
            pbVar8 = (byte *)puVar15[2];
          }
          uVar13 = uVar11;
          if (uVar17 <= uVar11) {
            uVar13 = uVar17;
          }
          unaff_r7[9] = (uint)pbVar8;
          iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
          if (iVar3 == 0) {
            if (uVar17 < uVar11) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar11 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
              uVar13 = *(uint *)(uVar11 - 8);
              iVar3 = *(int *)(uVar11 - 4);
            }
            else {
              uVar13 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar11 = uVar17;
            if (uVar13 <= uVar17) {
              uVar11 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar11);
            if (iVar3 == 0) {
              if (uVar13 < uVar17) {
LAB_0c52cee6:
                uVar11 = puVar15[1];
                uVar17 = puVar15[2];
                puVar9 = unaff_r7 + 0xd;
                *puVar9 = *puVar15;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar13 = unaff_r7[8];
                uVar11 = *(uint *)(uVar13 - 8);
                uVar17 = *(uint *)(uVar13 - 4);
                *puVar15 = *(uint *)(uVar13 - 0xc);
                puVar15[1] = uVar11;
                puVar15[2] = uVar17;
                uVar11 = unaff_r7[0xe];
                uVar17 = unaff_r7[0xf];
                *(uint *)(uVar13 - 0xc) = *puVar9;
                *(uint *)(uVar13 - 8) = uVar11;
                *(uint *)(uVar13 - 4) = uVar17;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar5 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar11 = unaff_r11[1];
                  pbVar5 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                  uVar17 = puVar15[1];
                  pbVar8 = (byte *)puVar15[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar8 = (byte *)((int)puVar15 + 1);
                }
                uVar13 = uVar11;
                if (uVar17 <= uVar11) {
                  uVar13 = uVar17;
                }
                iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
                if (iVar3 == 0) {
                  if (uVar17 < uVar11) {
LAB_0c52cf40:
                    uVar11 = unaff_r11[1];
                    uVar17 = unaff_r11[2];
                    *puVar9 = *unaff_r11;
                    unaff_r7[0xe] = uVar11;
                    unaff_r7[0xf] = uVar17;
                    uVar11 = puVar15[1];
                    uVar17 = puVar15[2];
                    *unaff_r11 = *puVar15;
                    unaff_r11[1] = uVar11;
                    unaff_r11[2] = uVar17;
                    uVar11 = unaff_r7[0xe];
                    uVar17 = unaff_r7[0xf];
                    *puVar15 = *puVar9;
                    puVar15[1] = uVar11;
                    puVar15[2] = uVar17;
                  }
                }
                else if (iVar3 < 0) goto LAB_0c52cf40;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52cee6;
          }
          else {
            if (-1 < iVar3) goto LAB_0c52c798;
LAB_0c52ce38:
            uVar13 = unaff_r7[8];
            bVar19 = *(byte *)(uVar13 - 0xc);
            bVar23 = (bVar19 & 1) == 0;
            if (bVar23) {
              uVar13 = unaff_r7[8];
              bVar19 = bVar19 >> 1;
            }
            uVar22 = (uint)bVar19;
            if (bVar23) {
              iVar3 = uVar13 - 0xb;
            }
            else {
              uVar22 = *(uint *)(uVar13 - 8);
              iVar3 = *(int *)(uVar13 - 4);
            }
            uVar13 = uVar17;
            if (uVar22 <= uVar17) {
              uVar13 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar13);
            if (iVar3 == 0) {
              if (uVar17 <= uVar22) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar11 = unaff_r11[1];
              uVar17 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar13 = unaff_r7[8];
              uVar11 = *(uint *)(uVar13 - 8);
              uVar17 = *(uint *)(uVar13 - 4);
              *unaff_r11 = *(uint *)(uVar13 - 0xc);
              unaff_r11[1] = uVar11;
              unaff_r11[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *(uint *)(uVar13 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar13 - 8) = uVar11;
              *(uint *)(uVar13 - 4) = uVar17;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar17 = unaff_r11[1];
              uVar13 = unaff_r11[2];
              puVar9 = unaff_r7 + 0xd;
              *puVar9 = *unaff_r11;
              unaff_r7[0xe] = uVar17;
              unaff_r7[0xf] = uVar13;
              uVar17 = puVar15[1];
              uVar13 = puVar15[2];
              *unaff_r11 = *puVar15;
              unaff_r11[1] = uVar17;
              unaff_r11[2] = uVar13;
              uVar17 = unaff_r7[0xe];
              pbVar5 = (byte *)unaff_r7[0xf];
              *puVar15 = *puVar9;
              puVar15[1] = uVar17;
              puVar15[2] = (uint)pbVar5;
              if ((bVar1 & 1) == 0) {
                pbVar5 = (byte *)((int)puVar15 + 1);
              }
              uVar17 = unaff_r7[8];
              bVar1 = *(byte *)(uVar17 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar17 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar13 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar17 - 0xb;
              }
              else {
                uVar13 = *(uint *)(uVar17 - 8);
                iVar3 = *(int *)(uVar17 - 4);
              }
              uVar17 = uVar11;
              if (uVar13 <= uVar11) {
                uVar17 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar5,uVar17);
              if (iVar3 == 0) {
                if (uVar13 < uVar11) {
LAB_0c52cec4:
                  uVar11 = puVar15[1];
                  uVar17 = puVar15[2];
                  *puVar9 = *puVar15;
                  unaff_r7[0xe] = uVar11;
                  unaff_r7[0xf] = uVar17;
                  uVar13 = unaff_r7[8];
                  uVar11 = *(uint *)(uVar13 - 8);
                  uVar17 = *(uint *)(uVar13 - 4);
                  *puVar15 = *(uint *)(uVar13 - 0xc);
                  puVar15[1] = uVar11;
                  puVar15[2] = uVar17;
                  uVar11 = unaff_r7[0xe];
                  uVar17 = unaff_r7[0xf];
                  *(uint *)(uVar13 - 0xc) = *puVar9;
                  *(uint *)(uVar13 - 8) = uVar11;
                  *(uint *)(uVar13 - 4) = uVar17;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cec4;
            }
          }
          puVar9 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar20 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar11 = (uint)(byte)*puVar20;
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar17 = unaff_r11[4];
            pbVar5 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar11 << 0x1f);
          if (bVar23) {
            uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar8 = (byte *)((int)puVar20 + 1);
          }
          else {
            uVar11 = puVar20[1];
            pbVar8 = (byte *)puVar20[2];
          }
          uVar13 = uVar17;
          if (uVar11 <= uVar17) {
            uVar13 = uVar11;
          }
          unaff_r7[9] = (uint)pbVar8;
          iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
          uVar13 = unaff_r7[9];
          if (iVar3 == 0) {
            if (uVar11 < uVar17) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar17 = unaff_r7[8];
            bVar1 = *(byte *)(uVar17 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar17 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar22 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar17 - 0x17;
            }
            else {
              uVar22 = *(uint *)(uVar17 - 0x14);
              iVar3 = *(int *)(uVar17 - 0x10);
            }
            uVar17 = uVar11;
            if (uVar22 <= uVar11) {
              uVar17 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar13,uVar17);
            if (iVar3 == 0) {
              if (uVar22 < uVar11) {
LAB_0c52d00c:
                uVar11 = puVar20[1];
                uVar17 = puVar20[2];
                *puVar9 = *puVar20;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar13 = unaff_r7[8];
                uVar11 = *(uint *)(uVar13 - 0x14);
                uVar17 = *(uint *)(uVar13 - 0x10);
                *puVar20 = *(uint *)(uVar13 - 0x18);
                puVar20[1] = uVar11;
                puVar20[2] = uVar17;
                uVar11 = unaff_r7[0xe];
                uVar17 = unaff_r7[0xf];
                *(uint *)(uVar13 - 0x18) = *puVar9;
                *(uint *)(uVar13 - 0x14) = uVar11;
                *(uint *)(uVar13 - 0x10) = uVar17;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar11 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar5 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar11 = unaff_r11[4];
                  pbVar5 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
                  uVar17 = puVar20[1];
                  pbVar8 = (byte *)puVar20[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)*puVar20 >> 1);
                  pbVar8 = (byte *)((int)puVar20 + 1);
                }
                uVar13 = uVar11;
                if (uVar17 <= uVar11) {
                  uVar13 = uVar17;
                }
                iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
                if (iVar3 == 0) {
                  if (uVar17 < uVar11) {
LAB_0c52d066:
                    uVar11 = unaff_r11[4];
                    uVar17 = unaff_r11[5];
                    *puVar9 = unaff_r11[3];
                    unaff_r7[0xe] = uVar11;
                    unaff_r7[0xf] = uVar17;
                    uVar11 = puVar20[1];
                    uVar17 = puVar20[2];
                    unaff_r11[3] = *puVar20;
                    unaff_r11[4] = uVar11;
                    unaff_r11[5] = uVar17;
                    uVar11 = unaff_r7[0xe];
                    uVar17 = unaff_r7[0xf];
                    *puVar20 = *puVar9;
                    puVar20[1] = uVar11;
                    puVar20[2] = uVar17;
                  }
                }
                else if (iVar3 < 0) goto LAB_0c52d066;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52d00c;
          }
          else {
            if (-1 < iVar3) goto LAB_0c52c81e;
LAB_0c52cf62:
            uVar22 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar22 - 0x18) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar22 - 0x10);
              unaff_r7[9] = *(uint *)(uVar22 - 0x14);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar22 - 0x18) >> 1);
              iVar3 = unaff_r7[8] - 0x17;
            }
            uVar22 = unaff_r7[9];
            if (uVar11 <= unaff_r7[9]) {
              uVar22 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar13,uVar22);
            if (iVar3 == 0) {
              if (uVar11 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar11 = unaff_r11[4];
              uVar17 = unaff_r11[5];
              *puVar9 = unaff_r11[3];
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar13 = unaff_r7[8];
              uVar11 = *(uint *)(uVar13 - 0x14);
              uVar17 = *(uint *)(uVar13 - 0x10);
              unaff_r11[3] = *(uint *)(uVar13 - 0x18);
              unaff_r11[4] = uVar11;
              unaff_r11[5] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *(uint *)(uVar13 - 0x18) = *puVar9;
              *(uint *)(uVar13 - 0x14) = uVar11;
              *(uint *)(uVar13 - 0x10) = uVar17;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar11 = unaff_r11[4];
              uVar13 = unaff_r11[5];
              *puVar9 = unaff_r11[3];
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar13;
              uVar11 = puVar20[1];
              uVar13 = puVar20[2];
              unaff_r11[3] = *puVar20;
              unaff_r11[4] = uVar11;
              unaff_r11[5] = uVar13;
              uVar11 = unaff_r7[0xe];
              pbVar5 = (byte *)unaff_r7[0xf];
              uVar13 = unaff_r7[4];
              *puVar20 = *puVar9;
              puVar20[1] = uVar11;
              puVar20[2] = (uint)pbVar5;
              if (uVar13 == 0) {
                pbVar5 = (byte *)((int)puVar20 + 1);
              }
              uVar11 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar11 - 0x18) << 0x1f) < 0) {
                uVar13 = *(uint *)(uVar11 - 0x14);
                iVar3 = *(int *)(uVar11 - 0x10);
              }
              else {
                uVar13 = (uint)(*(byte *)(uVar11 - 0x18) >> 1);
                iVar3 = unaff_r7[8] - 0x17;
              }
              uVar11 = uVar17;
              if (uVar13 <= uVar17) {
                uVar11 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar5,uVar11);
              if (iVar3 == 0) {
                if (uVar13 < uVar17) {
LAB_0c52cfea:
                  uVar11 = puVar20[1];
                  uVar17 = puVar20[2];
                  *puVar9 = *puVar20;
                  unaff_r7[0xe] = uVar11;
                  unaff_r7[0xf] = uVar17;
                  uVar13 = unaff_r7[8];
                  uVar11 = *(uint *)(uVar13 - 0x14);
                  uVar17 = *(uint *)(uVar13 - 0x10);
                  *puVar20 = *(uint *)(uVar13 - 0x18);
                  puVar20[1] = uVar11;
                  puVar20[2] = uVar17;
                  uVar11 = unaff_r7[0xe];
                  uVar17 = unaff_r7[0xf];
                  *(uint *)(uVar13 - 0x18) = *puVar9;
                  *(uint *)(uVar13 - 0x14) = uVar11;
                  *(uint *)(uVar13 - 0x10) = uVar17;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cfea;
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar16 = (uint *)(unaff_r7[5] + 0xc + (int)unaff_r11);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar5 = (byte *)unaff_r11[8];
            unaff_r7[5] = unaff_r11[7];
          }
          bVar1 = (byte)*puVar16;
          uVar11 = (uint)bVar1;
          uVar17 = uVar11 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar17;
          if (bVar23) {
            pbVar8 = (byte *)((int)puVar16 + 1);
          }
          else {
            uVar11 = puVar16[1];
            pbVar8 = (byte *)puVar16[2];
          }
          uVar17 = unaff_r7[5];
          if (uVar11 <= unaff_r7[5]) {
            uVar17 = uVar11;
          }
          unaff_r7[3] = (uint)pbVar8;
          iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar17);
          if (iVar3 == 0) {
            if (uVar11 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar17 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar17 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar17 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar17 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar17 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar17 = unaff_r7[5];
            if (uVar11 <= unaff_r7[5]) {
              uVar17 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar17);
            if (iVar3 == 0) {
              if (unaff_r7[5] < uVar11) {
LAB_0c52d188:
                uVar11 = puVar16[1];
                uVar17 = puVar16[2];
                *puVar9 = *puVar16;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar13 = unaff_r7[8];
                uVar11 = *(uint *)(uVar13 - 0x20);
                uVar17 = *(uint *)(uVar13 - 0x1c);
                *puVar16 = *(uint *)(uVar13 - 0x24);
                puVar16[1] = uVar11;
                puVar16[2] = uVar17;
                pbVar5 = (byte *)unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *(uint *)(uVar13 - 0x24) = *puVar9;
                *(byte **)(uVar13 - 0x20) = pbVar5;
                *(uint *)(uVar13 - 0x1c) = uVar11;
                bVar1 = (byte)unaff_r11[6];
                bVar19 = (byte)*puVar16;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar11 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar11 = unaff_r11[7];
                  pbVar5 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar5 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar19 & 1) == 0) {
                  uVar17 = (uint)(bVar19 >> 1);
                  pbVar8 = (byte *)((int)puVar16 + 1);
                }
                else {
                  uVar17 = puVar16[1];
                  pbVar8 = (byte *)puVar16[2];
                }
                unaff_r7[9] = bVar19 & 1;
                uVar13 = uVar11;
                if (uVar17 <= uVar11) {
                  uVar13 = uVar17;
                }
                unaff_r7[4] = uVar11;
                iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
                if (iVar3 == 0) {
                  if (uVar17 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar11 = unaff_r11[7];
                    uVar17 = unaff_r11[8];
                    *puVar9 = unaff_r11[6];
                    unaff_r7[0xe] = uVar11;
                    unaff_r7[0xf] = uVar17;
                    uVar11 = puVar16[1];
                    uVar17 = puVar16[2];
                    unaff_r11[6] = *puVar16;
                    unaff_r11[7] = uVar11;
                    unaff_r11[8] = uVar17;
                    uVar11 = unaff_r7[0xe];
                    uVar17 = unaff_r7[0xf];
                    *puVar16 = *puVar9;
                    puVar16[1] = uVar11;
                    puVar16[2] = uVar17;
                  }
                }
                else if (iVar3 < 0) goto LAB_0c52d1ec;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52d188;
          }
          else {
            if (-1 < iVar3) goto LAB_0c52c8a4;
LAB_0c52d0a8:
            uVar17 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar17 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar17 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar17 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar17 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar17 = unaff_r7[9];
            if (uVar11 <= unaff_r7[9]) {
              uVar17 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar17);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar11) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar11 = unaff_r11[7];
              uVar17 = unaff_r11[8];
              *puVar9 = unaff_r11[6];
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = puVar16[1];
              uVar17 = puVar16[2];
              unaff_r11[6] = *puVar16;
              unaff_r11[7] = uVar11;
              unaff_r11[8] = uVar17;
              uVar11 = unaff_r7[0xe];
              pbVar5 = (byte *)unaff_r7[0xf];
              uVar17 = unaff_r7[4];
              *puVar16 = *puVar9;
              puVar16[1] = uVar11;
              puVar16[2] = (uint)pbVar5;
              if (uVar17 == 0) {
                pbVar5 = (byte *)((int)puVar16 + 1);
              }
              uVar11 = unaff_r7[8];
              bVar1 = *(byte *)(uVar11 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar11 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar17 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar11 - 0x23;
              }
              else {
                uVar17 = *(uint *)(uVar11 - 0x20);
                iVar3 = *(int *)(uVar11 - 0x1c);
              }
              uVar11 = unaff_r7[5];
              if (uVar17 <= unaff_r7[5]) {
                uVar11 = uVar17;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar5,uVar11);
              if (iVar3 != 0) {
                if (iVar3 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar17) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar11 = puVar16[1];
              uVar17 = puVar16[2];
              uVar13 = unaff_r7[8];
              *puVar9 = *puVar16;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              puVar10 = (uint *)(uVar13 - 0x24);
              uVar11 = *(uint *)(uVar13 - 0x20);
              uVar17 = *(uint *)(uVar13 - 0x1c);
              *puVar16 = *puVar10;
              puVar16[1] = uVar11;
              puVar16[2] = uVar17;
            }
            else {
              if (-1 < iVar3) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar13 = unaff_r7[8];
              puVar10 = (uint *)(uVar13 - 0x24);
              uVar11 = unaff_r11[7];
              uVar17 = unaff_r11[8];
              *puVar9 = unaff_r11[6];
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = *(uint *)(uVar13 - 0x20);
              uVar17 = *(uint *)(uVar13 - 0x1c);
              unaff_r11[6] = *puVar10;
              unaff_r11[7] = uVar11;
              unaff_r11[8] = uVar17;
            }
            uVar11 = unaff_r7[0xe];
            uVar17 = unaff_r7[0xf];
            *puVar10 = *puVar9;
            puVar10[1] = uVar11;
            puVar10[2] = uVar17;
            unaff_r7[9] = (byte)*puVar16 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar20;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)puVar20 + 1);
          }
          else {
            pbVar5 = (byte *)puVar20[2];
            unaff_r7[5] = puVar20[1];
          }
          bVar1 = (byte)*puVar15;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar11 = (uint)bVar1;
          if (bVar23) {
            pbVar8 = (byte *)((int)puVar15 + 1);
          }
          else {
            uVar11 = puVar15[1];
            pbVar8 = (byte *)puVar15[2];
          }
          uVar17 = unaff_r7[5];
          if (uVar11 <= unaff_r7[5]) {
            uVar17 = uVar11;
          }
          unaff_r7[3] = (uint)pbVar8;
          iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar17);
          if (iVar3 == 0) {
            if (uVar11 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar5 = (byte *)((int)puVar16 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              pbVar5 = (byte *)puVar16[2];
              unaff_r7[9] = puVar16[1];
            }
            uVar17 = unaff_r7[9];
            if (uVar11 <= unaff_r7[9]) {
              uVar17 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[3],uVar17);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar11) {
LAB_0c52d2d8:
                uVar11 = puVar15[1];
                uVar17 = puVar15[2];
                *puVar9 = *puVar15;
                unaff_r7[0xe] = uVar11;
                unaff_r7[0xf] = uVar17;
                uVar11 = puVar16[1];
                uVar17 = puVar16[2];
                *puVar15 = *puVar16;
                puVar15[1] = uVar11;
                puVar15[2] = uVar17;
                uVar11 = unaff_r7[0xe];
                uVar17 = unaff_r7[0xf];
                *puVar16 = *puVar9;
                puVar16[1] = uVar11;
                puVar16[2] = uVar17;
                if (((byte)*puVar20 & 1) == 0) {
                  uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
                  pbVar5 = (byte *)((int)puVar20 + 1);
                }
                else {
                  uVar11 = puVar20[1];
                  pbVar5 = (byte *)puVar20[2];
                }
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                  uVar17 = puVar15[1];
                  pbVar8 = (byte *)puVar15[2];
                }
                else {
                  uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar8 = (byte *)((int)puVar15 + 1);
                }
                uVar13 = uVar11;
                if (uVar17 <= uVar11) {
                  uVar13 = uVar17;
                }
                iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
                if (iVar3 == 0) {
                  if (uVar17 < uVar11) {
LAB_0c52d32a:
                    uVar11 = puVar20[1];
                    uVar17 = puVar20[2];
                    *puVar9 = *puVar20;
                    unaff_r7[0xe] = uVar11;
                    unaff_r7[0xf] = uVar17;
                    uVar11 = puVar15[1];
                    uVar17 = puVar15[2];
                    *puVar20 = *puVar15;
                    puVar20[1] = uVar11;
                    puVar20[2] = uVar17;
                    uVar11 = unaff_r7[0xe];
                    uVar17 = unaff_r7[0xf];
                    *puVar15 = *puVar9;
                    puVar15[1] = uVar11;
                    puVar15[2] = uVar17;
                  }
                }
                else if (iVar3 < 0) goto LAB_0c52d32a;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52d2d8;
          }
          else {
            if (-1 < iVar3) goto LAB_0c52c920;
LAB_0c52d226:
            if (unaff_r7[9] == 0) {
              pbVar5 = (byte *)((int)puVar16 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              pbVar5 = (byte *)puVar16[2];
              unaff_r7[9] = puVar16[1];
            }
            uVar17 = unaff_r7[9];
            if (uVar11 <= unaff_r7[9]) {
              uVar17 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[3],uVar17);
            if (iVar3 == 0) {
              if (uVar11 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar11 = puVar20[1];
              uVar17 = puVar20[2];
              *puVar9 = *puVar20;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = puVar16[1];
              uVar17 = puVar16[2];
              *puVar20 = *puVar16;
              puVar20[1] = uVar11;
              puVar20[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              uVar17 = unaff_r7[0xf];
              *puVar16 = *puVar9;
              puVar16[1] = uVar11;
              puVar16[2] = uVar17;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar11 = puVar20[1];
              uVar17 = puVar20[2];
              *puVar9 = *puVar20;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar17;
              uVar11 = puVar15[1];
              uVar17 = puVar15[2];
              uVar13 = unaff_r7[4];
              *puVar20 = *puVar15;
              puVar20[1] = uVar11;
              puVar20[2] = uVar17;
              uVar11 = unaff_r7[0xe];
              pbVar5 = (byte *)unaff_r7[0xf];
              *puVar15 = *puVar9;
              puVar15[1] = uVar11;
              puVar15[2] = (uint)pbVar5;
              if (uVar13 == 0) {
                pbVar5 = (byte *)((int)puVar15 + 1);
              }
              bVar1 = (byte)*puVar16;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar11 = (uint)bVar1;
              if (bVar23) {
                pbVar8 = (byte *)((int)puVar16 + 1);
              }
              else {
                uVar11 = puVar16[1];
                pbVar8 = (byte *)puVar16[2];
              }
              uVar17 = unaff_r7[5];
              if (uVar11 <= unaff_r7[5]) {
                uVar17 = uVar11;
              }
              iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar17);
              if (iVar3 == 0) {
                if (uVar11 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar11 = puVar15[1];
                  uVar17 = puVar15[2];
                  *puVar9 = *puVar15;
                  unaff_r7[0xe] = uVar11;
                  unaff_r7[0xf] = uVar17;
                  uVar11 = puVar16[1];
                  uVar17 = puVar16[2];
                  *puVar15 = *puVar16;
                  puVar15[1] = uVar11;
                  puVar15[2] = uVar17;
                  uVar11 = unaff_r7[0xe];
                  uVar17 = unaff_r7[0xf];
                  *puVar16 = *puVar9;
                  puVar16[1] = uVar11;
                  puVar16[2] = uVar17;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d29e;
            }
          }
          uVar11 = unaff_r11[1];
          uVar17 = unaff_r11[2];
          *puVar9 = *unaff_r11;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          uVar11 = puVar15[1];
          uVar17 = puVar15[2];
          *unaff_r11 = *puVar15;
          unaff_r11[1] = uVar11;
          unaff_r11[2] = uVar17;
          uVar11 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          *puVar15 = *puVar9;
          puVar15[1] = uVar11;
          puVar15[2] = uVar17;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar11 = unaff_r11[1];
          uVar17 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar11;
          unaff_r7[0xc] = uVar17;
          pbVar5 = (byte *)((int)unaff_r11 + 0xd);
          uVar11 = unaff_r7[0xb];
          uVar17 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar5;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar17 = (int)unaff_r7 + 0x29;
            uVar11 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar17;
          puVar15 = unaff_r11;
          do {
            while( true ) {
              puVar9 = puVar15;
              if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar5 + 3);
                pbVar8 = *(byte **)(pbVar5 + 7);
              }
              else {
                uVar17 = (uint)(byte)((byte)puVar9[3] >> 1);
                pbVar8 = pbVar5;
              }
              uVar13 = uVar11;
              if (uVar17 <= uVar11) {
                uVar13 = uVar17;
              }
              iVar3 = FUN_0ca4ed90(pbVar8,unaff_r7[4],uVar13);
              puVar15 = puVar9 + 3;
              if (iVar3 != 0) break;
              if (uVar11 <= uVar17) goto LAB_0c52d67e;
              pbVar5 = pbVar5 + 0xc;
            }
            pbVar5 = pbVar5 + 0xc;
          } while (iVar3 < 0);
LAB_0c52d67e:
          puVar20 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar9;
          puVar16 = puVar15;
          if (unaff_r11 != puVar9) {
            pbVar5 = (byte *)((int)puVar20 + -0xb);
            do {
              if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar5 + 3);
                pbVar8 = *(byte **)(pbVar5 + 7);
              }
              else {
                uVar17 = (uint)(pbVar5[-1] >> 1);
                pbVar8 = pbVar5;
              }
              uVar13 = uVar11;
              if (uVar17 <= uVar11) {
                uVar13 = uVar17;
              }
              iVar3 = FUN_0ca4ed90(pbVar8,unaff_r7[4],uVar13);
              puVar20 = (uint *)(pbVar5 + -1);
              if (iVar3 == 0) {
                if (uVar17 < uVar11) goto LAB_0c52e9fe;
              }
              else if (iVar3 < 0) goto LAB_0c52e9fe;
              pbVar5 = pbVar5 + -0xc;
            } while( true );
          }
          if (puVar15 < puVar20) {
            puVar9 = (uint *)unaff_r7[8];
            do {
              puVar20 = puVar9 + -3;
              if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
                uVar17 = puVar9[-2];
                pbVar5 = (byte *)puVar9[-1];
              }
              else {
                uVar17 = (uint)(byte)((byte)puVar9[-3] >> 1);
                pbVar5 = (byte *)((int)puVar9 + -0xb);
              }
              uVar13 = uVar11;
              if (uVar17 <= uVar11) {
                uVar13 = uVar17;
              }
              iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[4],uVar13);
              if (iVar3 == 0) {
                if (uVar17 < uVar11) {
LAB_0c52db3c:
                  if (puVar15 < puVar20) goto LAB_0c52db48;
                  goto LAB_0c52d9ca;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52db3c;
              puVar9 = puVar20;
            } while (puVar15 < puVar20);
            goto LAB_0c52da52;
          }
          goto LAB_0c52d9ca;
        }
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar11 = unaff_r11[1];
          pbVar5 = (byte *)unaff_r11[2];
        }
        else {
          uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar5 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar17 = unaff_r11[-2];
          pbVar8 = (byte *)unaff_r11[-1];
        }
        else {
          uVar17 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar8 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar13 = uVar11;
        if (uVar17 <= uVar11) {
          uVar13 = uVar17;
        }
        iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
        if (iVar3 == 0) {
          if (uVar17 < uVar11) goto LAB_0c52d608;
        }
        else if (iVar3 < 0) goto LAB_0c52d608;
        uVar11 = *unaff_r11;
        uVar17 = unaff_r11[1];
        uVar13 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar11;
        unaff_r7[0xb] = uVar17;
        unaff_r7[0xc] = uVar13;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r7[8] - 8);
          iVar3 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar11 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar3 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar13 = unaff_r7[0xb];
          uVar17 = unaff_r7[0xc];
        }
        else {
          uVar17 = (int)unaff_r7 + 0x29;
          uVar13 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar17;
        uVar17 = uVar11;
        if (uVar13 <= uVar11) {
          uVar17 = uVar13;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],iVar3,uVar17);
        if (iVar3 == 0) {
          if (uVar13 < uVar11) {
LAB_0c52d7f6:
            pbVar5 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar15 = (uint *)(pbVar5 + -1);
              if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
                uVar11 = *(uint *)(pbVar5 + 3);
                pbVar8 = *(byte **)(pbVar5 + 7);
              }
              else {
                uVar11 = (uint)(pbVar5[-1] >> 1);
                pbVar8 = pbVar5;
              }
              uVar17 = uVar11;
              if (uVar13 <= uVar11) {
                uVar17 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar8,uVar17);
              if (iVar3 == 0) {
                if (uVar13 < uVar11) goto LAB_0c52d856;
              }
              else if (iVar3 < 0) goto LAB_0c52d856;
              pbVar5 = pbVar5 + 0xc;
            } while( true );
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d7f6;
        puVar15 = unaff_r11 + 3;
        if (puVar15 < (uint *)unaff_r7[8]) {
          do {
            pbVar5 = (byte *)((int)puVar15 + 1);
            if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
              uVar11 = puVar15[1];
              pbVar5 = (byte *)puVar15[2];
            }
            else {
              uVar11 = (uint)(byte)((byte)*puVar15 >> 1);
            }
            uVar17 = uVar11;
            if (uVar13 <= uVar11) {
              uVar17 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar5,uVar17);
            if (iVar3 == 0) {
              if (uVar13 < uVar11) goto LAB_0c52d856;
            }
            else if (iVar3 < 0) goto LAB_0c52d856;
            puVar15 = puVar15 + 3;
          } while (puVar15 < (uint *)unaff_r7[8]);
          goto LAB_0c52ca3a;
        }
        goto LAB_0c52d828;
      }
      unaff_r7[9] = (uint)unaff_r11;
      if ((uint *)unaff_r7[8] == unaff_r11) {
        return;
      }
      uVar17 = uVar11 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar17 >> 1;
      unaff_r7[1] = uVar17;
      unaff_r7[7] = uVar11;
      puVar15 = unaff_r11 + (uVar17 & 0xfffffffe) + ((int)uVar17 >> 1);
      goto LAB_0c52cb90;
    }
    puVar15 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar9 = (uint *)unaff_r7[9];
      if (puVar15 == puVar9) {
        return;
      }
      puVar20 = puVar9 + 3;
      if (puVar15 == puVar20) {
        return;
      }
      pbVar5 = (byte *)((int)puVar9 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar15 == unaff_r11) {
      return;
    }
    puVar9 = unaff_r11 + 3;
    if (puVar15 == puVar9) {
      return;
    }
    pbVar5 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar17 = uVar11;
  if (uVar13 <= uVar11) {
    uVar17 = uVar13;
  }
  iVar3 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
  if (iVar3 == 0) {
    if (uVar11 <= uVar13) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  pbVar5 = (byte *)unaff_r7[9];
  puVar15 = (uint *)(pbVar5 + 0xc);
  uVar11 = *(uint *)(pbVar5 + 0x10);
  uVar17 = *(uint *)(pbVar5 + 0x14);
  unaff_r7[0xd] = *puVar15;
  unaff_r7[0xe] = uVar11;
  unaff_r7[0xf] = uVar17;
  uVar11 = puVar20[1];
  uVar17 = puVar20[2];
  *puVar15 = *puVar20;
  *(uint *)(pbVar5 + 0x10) = uVar11;
  *(uint *)(pbVar5 + 0x14) = uVar17;
  uVar11 = unaff_r7[0xe];
  uVar17 = unaff_r7[0xf];
  *puVar20 = unaff_r7[0xd];
  puVar20[1] = uVar11;
  puVar20[2] = uVar17;
  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
    uVar11 = *(uint *)(pbVar5 + 4);
    pbVar8 = *(byte **)(pbVar5 + 8);
  }
  else {
    pbVar8 = pbVar5 + 1;
    uVar11 = (uint)(*pbVar5 >> 1);
  }
  if (bVar19 == 0) {
    iVar3 = unaff_r7[9] + 0xd;
  }
  else {
    iVar3 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar17 = uVar11;
  if (uVar13 <= uVar11) {
    uVar17 = uVar13;
  }
  iVar3 = FUN_0ca4ed90(iVar3,pbVar8,uVar17);
  if (iVar3 == 0) {
    if (uVar11 <= uVar13) {
      return;
    }
  }
  else {
LAB_0c52c634:
    if (-1 < iVar3) {
      return;
    }
  }
LAB_0c52c05c:
  puVar9 = (uint *)unaff_r7[9];
  uVar11 = puVar9[1];
  uVar17 = puVar9[2];
  unaff_r7[0xd] = *puVar9;
  unaff_r7[0xe] = uVar11;
  unaff_r7[0xf] = uVar17;
  uVar11 = puVar15[1];
  uVar17 = puVar15[2];
  *puVar9 = *puVar15;
  puVar9[1] = uVar11;
  puVar9[2] = uVar17;
  uVar11 = unaff_r7[0xe];
  uVar17 = unaff_r7[0xf];
  *puVar15 = unaff_r7[0xd];
  puVar15[1] = uVar11;
  puVar15[2] = uVar17;
  return;
LAB_0c52e9fe:
  if (puVar15 < puVar20) {
LAB_0c52db48:
    puVar9 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)puVar15;
    unaff_r7[1] = (uint)puVar20;
LAB_0c52db5e:
    uVar17 = puVar15[1];
    uVar13 = puVar15[2];
    *puVar9 = *puVar15;
    puVar9[1] = uVar17;
    puVar9[2] = uVar13;
    uVar17 = puVar20[1];
    uVar13 = puVar20[2];
    *puVar15 = *puVar20;
    puVar15[1] = uVar17;
    puVar15[2] = uVar13;
    uVar17 = puVar9[1];
    uVar13 = puVar9[2];
    *puVar20 = *puVar9;
    puVar20[1] = uVar17;
    puVar20[2] = uVar13;
    unaff_r7[5] = (uint)puVar15;
    puVar16 = puVar15;
    do {
      puVar15 = puVar16 + 3;
      uVar17 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        uVar13 = puVar16[4];
        uVar17 = puVar16[5];
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar15 >> 1);
      }
      uVar22 = uVar11;
      if (uVar13 <= uVar11) {
        uVar22 = uVar13;
      }
      iVar3 = FUN_0ca4ed90(uVar17,unaff_r7[4],uVar22);
      if (iVar3 == 0) {
        if (uVar11 <= uVar13) goto LAB_0c52dba2;
      }
      else if (-1 < iVar3) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)puVar15;
      puVar16 = puVar15;
    } while( true );
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar11 = puVar15[-2];
  uVar17 = puVar15[-1];
  *unaff_r11 = puVar15[-3];
  unaff_r11[1] = uVar11;
  unaff_r11[2] = uVar17;
  puVar9 = (uint *)unaff_r7[3];
  uVar11 = puVar9[1];
  uVar17 = puVar9[2];
  puVar15[-3] = *puVar9;
  puVar15[-2] = uVar11;
  puVar15[-1] = uVar17;
  if (puVar16 < puVar20) {
LAB_0c52db24:
    FUN_0c52bdec(unaff_r11,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
    unaff_r7[6] = 0;
    pbVar5 = extraout_r1;
    goto LAB_0c52be02;
  }
  iVar3 = (int)(unaff_r7[5] - (int)unaff_r11) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 * -0x55555554 + 0xc52da94))();
    return;
  }
  bVar1 = (byte)*unaff_r11;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar11 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar17 = unaff_r11[4];
    uVar13 = unaff_r11[5];
  }
  else {
    uVar13 = unaff_r7[9];
    uVar17 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar22 = uVar11;
  if (uVar17 <= uVar11) {
    uVar22 = uVar17;
  }
  iVar3 = FUN_0ca4ed90(uVar13,unaff_r7[4],uVar22);
  if (iVar3 == 0) {
    if (uVar17 < uVar11) goto LAB_0c52f316;
LAB_0c52eede:
    bVar1 = (byte)unaff_r11[6];
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar22 = unaff_r11[7];
      pbVar5 = (byte *)unaff_r11[8];
    }
    uVar7 = uVar17;
    if (uVar22 <= uVar17) {
      uVar7 = uVar22;
    }
    unaff_r7[3] = bVar1 & 1;
    iVar3 = FUN_0ca4ed90(pbVar5,uVar13,uVar7);
    uVar13 = unaff_r7[3];
    if (iVar3 == 0) {
      if (uVar22 < uVar17) {
LAB_0c52f3ae:
        puVar9 = unaff_r7 + 0xd;
        puVar20 = unaff_r11 + 3;
        uVar17 = unaff_r11[4];
        uVar7 = unaff_r11[5];
        *puVar9 = *puVar20;
        unaff_r7[0xe] = uVar17;
        unaff_r7[0xf] = uVar7;
        *puVar20 = unaff_r11[6];
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar17 = unaff_r7[0xe];
        uVar7 = unaff_r7[0xf];
        unaff_r11[6] = *puVar9;
        unaff_r11[7] = uVar17;
        unaff_r11[8] = uVar7;
        if (uVar13 != 0) {
          unaff_r7[9] = unaff_r11[5];
        }
        uVar17 = uVar11;
        if (uVar22 <= uVar11) {
          uVar17 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar17);
        if (iVar3 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52f3f4:
            uVar11 = unaff_r11[1];
            uVar17 = unaff_r11[2];
            *puVar9 = *unaff_r11;
            unaff_r7[0xe] = uVar11;
            unaff_r7[0xf] = uVar17;
            *unaff_r11 = *puVar20;
            unaff_r11[1] = unaff_r11[4];
            unaff_r11[2] = unaff_r11[5];
            uVar11 = unaff_r7[0xe];
            uVar17 = unaff_r7[0xf];
            *puVar20 = *puVar9;
            unaff_r11[4] = uVar11;
            unaff_r11[5] = uVar17;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52f3f4;
      }
    }
    else if (iVar3 < 0) goto LAB_0c52f3ae;
  }
  else {
    if (-1 < iVar3) goto LAB_0c52eede;
LAB_0c52f316:
    bVar1 = (byte)unaff_r11[6];
    bVar23 = (bVar1 & 1) == 0;
    if (bVar23) {
      bVar1 = bVar1 >> 1;
    }
    uVar22 = (uint)bVar1;
    if (bVar23) {
      pbVar5 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar22 = unaff_r11[7];
      pbVar5 = (byte *)unaff_r11[8];
    }
    uVar7 = uVar17;
    if (uVar22 <= uVar17) {
      uVar7 = uVar22;
    }
    unaff_r7[4] = (uint)pbVar5;
    iVar3 = FUN_0ca4ed90(pbVar5,uVar13,uVar7);
    uVar13 = unaff_r7[4];
    if (iVar3 == 0) {
      if (uVar17 <= uVar22) goto LAB_0c52f348;
LAB_0c52f428:
      uVar11 = unaff_r11[1];
      uVar17 = unaff_r11[2];
      unaff_r7[0xd] = *unaff_r11;
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar17;
      *unaff_r11 = unaff_r11[6];
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar11 = unaff_r7[0xe];
      uVar17 = unaff_r7[0xf];
      unaff_r11[6] = unaff_r7[0xd];
      unaff_r11[7] = uVar11;
      unaff_r11[8] = uVar17;
    }
    else {
      if (iVar3 < 0) goto LAB_0c52f428;
LAB_0c52f348:
      uVar17 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      puVar9 = unaff_r7 + 0xd;
      *puVar9 = *unaff_r11;
      unaff_r7[0xe] = uVar17;
      unaff_r7[0xf] = uVar7;
      puVar20 = unaff_r11 + 3;
      *unaff_r11 = *puVar20;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar17 = unaff_r7[0xe];
      uVar7 = unaff_r7[0xf];
      *puVar20 = *puVar9;
      unaff_r11[4] = uVar17;
      unaff_r11[5] = uVar7;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar17 = uVar11;
      if (uVar22 <= uVar11) {
        uVar17 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(uVar13,unaff_r7[9],uVar17);
      if (iVar3 == 0) {
        if (uVar22 < uVar11) {
LAB_0c52f38c:
          uVar11 = unaff_r11[4];
          uVar17 = unaff_r11[5];
          *puVar9 = *puVar20;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          *puVar20 = unaff_r11[6];
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar11 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          unaff_r11[6] = *puVar9;
          unaff_r11[7] = uVar11;
          unaff_r11[8] = uVar17;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f38c;
    }
  }
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar5 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar9 = (uint *)(pbVar5 + -1);
      if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
        pbVar8 = *(byte **)(pbVar5 + -5);
        uVar11 = *(uint *)(pbVar5 + -9);
      }
      else {
        pbVar8 = pbVar5 + -0xc;
        uVar11 = (uint)(pbVar5[-0xd] >> 1);
      }
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar5 + 3);
        pbVar12 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar9 >> 1);
        pbVar12 = pbVar5;
      }
      uVar13 = uVar11;
      if (uVar17 <= uVar11) {
        uVar13 = uVar17;
      }
      unaff_r7[4] = uVar11;
      iVar3 = FUN_0ca4ed90(pbVar12,pbVar8,uVar13);
      if (iVar3 == 0) {
        if (uVar17 < unaff_r7[4]) {
LAB_0c52f562:
          uVar11 = *(uint *)(pbVar5 + 3);
          uVar17 = *(uint *)(pbVar5 + 7);
          unaff_r7[0xd] = *puVar9;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          uVar11 = unaff_r7[0xd];
          *puVar9 = 0;
          pbVar5[3] = 0;
          pbVar5[4] = 0;
          pbVar5[5] = 0;
          pbVar5[6] = 0;
          bVar23 = ((byte)uVar11 & 1) == 0;
          pbVar5[7] = 0;
          pbVar5[8] = 0;
          pbVar5[9] = 0;
          pbVar5[10] = 0;
          uVar17 = unaff_r7[0xe];
          if (bVar23) {
            uVar17 = (uint)(byte)((byte)uVar11 >> 1);
          }
          uVar11 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar11 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar9;
          unaff_r7[4] = uVar11;
          puVar20 = (uint *)(pbVar5 + -0xd);
          while( true ) {
            puVar16 = puVar20;
            uVar11 = puVar16[1];
            uVar13 = puVar16[2];
            *puVar9 = *puVar16;
            puVar9[1] = uVar11;
            puVar9[2] = uVar13;
            *(byte *)puVar16 = 0;
            *(byte *)((int)puVar16 + 1) = 0;
            if (unaff_r11 == puVar16) break;
            bVar1 = (byte)puVar16[-3];
            pbVar8 = (byte *)((int)puVar16 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar23) {
              uVar11 = puVar16[-2];
              pbVar8 = (byte *)puVar16[-1];
            }
            uVar13 = uVar11;
            if (uVar17 <= uVar11) {
              uVar13 = uVar17;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[4],pbVar8,uVar13);
            if (iVar3 == 0) {
              if (uVar11 <= uVar17) break;
            }
            else if (-1 < iVar3) break;
            puVar20 = puVar16 + -3;
            puVar9 = puVar16;
          }
          uVar13 = unaff_r7[9];
          uVar11 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = uVar11;
          puVar16[2] = uVar17;
          unaff_r7[9] = uVar13 + 1;
          if (uVar13 + 1 == 8) {
            unaff_r7[9] = (uint)(unaff_r7[5] == unaff_r7[3] + 0xc);
            goto LAB_0c52d9f6;
          }
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f562;
      pbVar8 = pbVar5 + 0xb;
      pbVar5 = pbVar5 + 0xc;
    } while ((byte *)unaff_r7[5] != pbVar8);
  }
  iVar3 = (int)(unaff_r7[8] - (int)puVar15) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52dd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 * -0x55555554 + 0xc52dd04))();
    return;
  }
  unaff_r7[9] = 1;
  goto LAB_0c52e84c;
LAB_0c52dba2:
  *unaff_r7 = (uint)puVar9;
  pbVar5 = (byte *)((int)puVar20 + -0xb);
  do {
    if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar5 + 3);
      pbVar8 = *(byte **)(pbVar5 + 7);
    }
    else {
      uVar17 = (uint)(pbVar5[-1] >> 1);
      pbVar8 = pbVar5;
    }
    uVar13 = uVar11;
    if (uVar17 <= uVar11) {
      uVar13 = uVar17;
    }
    iVar3 = FUN_0ca4ed90(pbVar8,unaff_r7[4],uVar13);
    puVar20 = (uint *)(pbVar5 + -1);
    if (iVar3 == 0) {
      if (uVar17 < uVar11) break;
    }
    else if (iVar3 < 0) break;
    pbVar5 = pbVar5 + -0xc;
  } while( true );
  puVar9 = (uint *)*unaff_r7;
  if (puVar20 <= puVar15) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar20 = (uint *)unaff_r7[1];
  puVar16 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 != (uint *)unaff_r7[5]) goto LAB_0c52da58;
LAB_0c52d9ca:
  if ((int)((uint)(byte)puVar15[-3] << 0x1f) < 0) {
    FUN_0c9c1eac(puVar15[-1],puVar15[-3] & 0xfffffffe);
  }
  puVar9 = (uint *)unaff_r7[3];
  uVar11 = *puVar9;
  uVar17 = puVar9[1];
  puVar15[-1] = puVar9[2];
  puVar15[-2] = uVar17;
  puVar15[-3] = uVar11;
  if (puVar16 < puVar20) goto LAB_0c52db24;
  unaff_r7[9] = 1;
LAB_0c52d9f6:
  iVar3 = (int)(unaff_r7[8] - (int)puVar15) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc52da0c) * 2 + 0xc52da0c))();
    return;
  }
LAB_0c52e84c:
  bVar1 = (byte)*puVar15;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)puVar15 + 1);
  }
  else {
    uVar11 = puVar15[1];
    unaff_r7[4] = puVar15[2];
  }
  if ((int)((uint)(byte)puVar15[3] << 0x1f) < 0) {
    uVar17 = puVar15[4];
    pbVar5 = (byte *)puVar15[5];
  }
  else {
    uVar17 = (uint)(byte)((byte)puVar15[3] >> 1);
    pbVar5 = (byte *)((int)puVar15 + 0xd);
  }
  uVar13 = uVar11;
  if (uVar17 <= uVar11) {
    uVar13 = uVar17;
  }
  iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[4],uVar13);
  if (iVar3 == 0) {
    if (uVar17 < uVar11) {
LAB_0c52f192:
      bVar1 = (byte)puVar15[6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar13 = (uint)bVar1;
      if (bVar23) {
        pbVar8 = (byte *)((int)puVar15 + 0x19);
      }
      else {
        uVar13 = puVar15[7];
        pbVar8 = (byte *)puVar15[8];
      }
      uVar22 = uVar17;
      if (uVar13 <= uVar17) {
        uVar22 = uVar13;
      }
      unaff_r7[4] = (uint)pbVar8;
      iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar22);
      uVar22 = unaff_r7[4];
      if (iVar3 == 0) {
        if (uVar13 < uVar17) {
LAB_0c52f28c:
          uVar11 = puVar15[1];
          uVar17 = puVar15[2];
          unaff_r7[0xd] = *puVar15;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          *puVar15 = puVar15[6];
          puVar15[1] = puVar15[7];
          puVar15[2] = puVar15[8];
          pbVar5 = (byte *)unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          puVar15[6] = unaff_r7[0xd];
          puVar15[7] = (uint)pbVar5;
          puVar15[8] = uVar11;
          goto LAB_0c52e8be;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f28c;
      uVar17 = puVar15[1];
      uVar7 = puVar15[2];
      puVar9 = unaff_r7 + 0xd;
      *puVar9 = *puVar15;
      unaff_r7[0xe] = uVar17;
      unaff_r7[0xf] = uVar7;
      puVar20 = puVar15 + 3;
      *puVar15 = *puVar20;
      puVar15[1] = puVar15[4];
      puVar15[2] = puVar15[5];
      uVar17 = unaff_r7[0xe];
      uVar7 = unaff_r7[0xf];
      *puVar20 = *puVar9;
      puVar15[4] = uVar17;
      puVar15[5] = uVar7;
      if (unaff_r7[3] == 0) {
        pbVar5 = (byte *)((int)puVar15 + 0xd);
      }
      else {
        pbVar5 = (byte *)puVar15[5];
      }
      uVar17 = uVar11;
      if (uVar13 <= uVar11) {
        uVar17 = uVar13;
      }
      uVar24 = FUN_0ca4ed90(uVar22,pbVar5,uVar17);
      pbVar5 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar11 <= uVar13) goto LAB_0c52e8be;
      }
      else if (-1 < (int)uVar24) goto LAB_0c52e8be;
      uVar11 = puVar15[4];
      uVar17 = puVar15[5];
      *puVar9 = *puVar20;
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar17;
      *puVar20 = puVar15[6];
      puVar15[4] = puVar15[7];
      puVar15[5] = puVar15[8];
      pbVar5 = (byte *)unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      puVar15[6] = *puVar9;
      puVar15[7] = (uint)pbVar5;
      puVar15[8] = uVar11;
      goto LAB_0c52e8be;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f192;
  bVar1 = (byte)puVar15[6];
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    pbVar8 = (byte *)((int)puVar15 + 0x19);
  }
  else {
    uVar13 = puVar15[7];
    pbVar8 = (byte *)puVar15[8];
  }
  uVar22 = uVar17;
  if (uVar13 <= uVar17) {
    uVar22 = uVar13;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar8,pbVar5,uVar22);
  pbVar5 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar22 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar17 <= uVar13) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar9 = unaff_r7 + 0xd;
  puVar20 = puVar15 + 3;
  uVar17 = puVar15[4];
  uVar7 = puVar15[5];
  *puVar9 = *puVar20;
  unaff_r7[0xe] = uVar17;
  unaff_r7[0xf] = uVar7;
  *puVar20 = puVar15[6];
  puVar15[4] = puVar15[7];
  puVar15[5] = puVar15[8];
  uVar17 = unaff_r7[0xe];
  uVar7 = unaff_r7[0xf];
  puVar15[6] = *puVar9;
  puVar15[7] = uVar17;
  puVar15[8] = uVar7;
  if (uVar22 == 0) {
    pbVar5 = (byte *)((int)puVar15 + 0xd);
  }
  else {
    pbVar5 = (byte *)puVar15[5];
  }
  uVar17 = uVar11;
  if (uVar13 <= uVar11) {
    uVar17 = uVar13;
  }
  uVar24 = FUN_0ca4ed90(pbVar5,unaff_r7[4],uVar17);
  pbVar5 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar11 <= uVar13) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar11 = puVar15[1];
  uVar17 = puVar15[2];
  *puVar9 = *puVar15;
  unaff_r7[0xe] = uVar11;
  unaff_r7[0xf] = uVar17;
  *puVar15 = *puVar20;
  puVar15[1] = puVar15[4];
  puVar15[2] = puVar15[5];
  pbVar5 = (byte *)unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *puVar20 = *puVar9;
  puVar15[4] = (uint)pbVar5;
  puVar15[5] = uVar11;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != puVar15 + 9) {
    unaff_r7[4] = 0;
    pbVar8 = (byte *)((int)puVar15 + 0x25);
    do {
      puVar9 = (uint *)(pbVar8 + -1);
      if ((int)((uint)pbVar8[-0xd] << 0x1f) < 0) {
        pbVar5 = *(byte **)(pbVar8 + -5);
        uVar11 = *(uint *)(pbVar8 + -9);
      }
      else {
        pbVar5 = pbVar8 + -0xc;
        uVar11 = (uint)(pbVar8[-0xd] >> 1);
      }
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar8 + 3);
        pbVar12 = *(byte **)(pbVar8 + 7);
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar9 >> 1);
        pbVar12 = pbVar8;
      }
      uVar13 = uVar11;
      if (uVar17 <= uVar11) {
        uVar13 = uVar17;
      }
      unaff_r7[3] = uVar11;
      uVar24 = FUN_0ca4ed90(pbVar12,pbVar5,uVar13);
      pbVar5 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar17 < unaff_r7[3]) {
LAB_0c52f500:
          uVar11 = *(uint *)(pbVar8 + 3);
          uVar17 = *(uint *)(pbVar8 + 7);
          unaff_r7[0xd] = *puVar9;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          uVar11 = unaff_r7[0xd];
          *puVar9 = 0;
          pbVar8[3] = 0;
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          bVar23 = ((byte)uVar11 & 1) == 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          uVar17 = unaff_r7[0xe];
          if (bVar23) {
            uVar17 = (uint)(byte)((byte)uVar11 >> 1);
          }
          uVar11 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar11 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar9;
          unaff_r7[3] = uVar11;
          puVar20 = (uint *)(pbVar8 + -0xd);
          while( true ) {
            puVar16 = puVar20;
            uVar11 = puVar16[1];
            uVar13 = puVar16[2];
            *puVar9 = *puVar16;
            puVar9[1] = uVar11;
            puVar9[2] = uVar13;
            *(byte *)puVar16 = 0;
            *(byte *)((int)puVar16 + 1) = 0;
            if (puVar16 == puVar15) break;
            bVar1 = (byte)puVar16[-3];
            pbVar5 = (byte *)((int)puVar16 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar23) {
              uVar11 = puVar16[-2];
              pbVar5 = (byte *)puVar16[-1];
            }
            uVar13 = uVar11;
            if (uVar17 <= uVar11) {
              uVar13 = uVar17;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[3],pbVar5,uVar13);
            if (iVar3 == 0) {
              if (uVar11 <= uVar17) break;
            }
            else if (-1 < iVar3) break;
            puVar20 = puVar16 + -3;
            puVar9 = puVar16;
          }
          uVar17 = unaff_r7[4];
          pbVar5 = (byte *)unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = (uint)pbVar5;
          puVar16[2] = uVar11;
          unaff_r7[4] = uVar17 + 1;
          if (uVar17 + 1 == 8) goto code_r0x0c52db10;
        }
      }
      else if ((int)uVar24 < 0) goto LAB_0c52f500;
      pbVar12 = pbVar8 + 0xb;
      pbVar8 = pbVar8 + 0xc;
      if ((byte *)unaff_r7[8] == pbVar12) break;
    } while( true );
  }
  goto LAB_0c52e0ee;
code_r0x0c52db10:
  if (unaff_r7[8] == unaff_r7[2] + 0xc) goto LAB_0c52e0ee;
  if (unaff_r7[9] != 0) goto LAB_0c52be02;
  goto LAB_0c52db24;
LAB_0c52d856:
  if (puVar15 < (uint *)unaff_r7[8]) {
    iVar3 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar9 = (uint *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar11 = *(uint *)(iVar3 + 3);
          iVar14 = *(int *)(iVar3 + 7);
        }
        else {
          uVar11 = (uint)(*(byte *)(iVar3 + -1) >> 1);
          iVar14 = iVar3;
        }
        uVar17 = uVar11;
        if (uVar13 <= uVar11) {
          uVar17 = uVar13;
        }
        iVar14 = FUN_0ca4ed90(unaff_r7[9],iVar14,uVar17);
        if (iVar14 != 0) break;
        if (uVar11 <= uVar13) goto LAB_0c52d88e;
        iVar3 = iVar3 + -0xc;
      }
      iVar3 = iVar3 + -0xc;
    } while (iVar14 < 0);
LAB_0c52d88e:
    if (puVar15 < puVar9) {
      puVar20 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar11 = puVar15[1];
        uVar17 = puVar15[2];
        *puVar20 = *puVar15;
        puVar20[1] = uVar11;
        puVar20[2] = uVar17;
        uVar11 = puVar9[1];
        uVar17 = puVar9[2];
        *puVar15 = *puVar9;
        puVar15[1] = uVar11;
        puVar15[2] = uVar17;
        uVar11 = puVar20[1];
        uVar17 = puVar20[2];
        *puVar9 = *puVar20;
        puVar9[1] = uVar11;
        puVar9[2] = uVar17;
        do {
          while( true ) {
            puVar16 = puVar15;
            puVar15 = puVar16 + 3;
            bVar1 = (byte)*puVar15;
            pbVar5 = (byte *)((int)puVar16 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar23) {
              uVar11 = puVar16[4];
              pbVar5 = (byte *)puVar16[5];
            }
            uVar17 = uVar11;
            if (uVar13 <= uVar11) {
              uVar17 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar5,uVar17);
            if (iVar3 != 0) break;
            if (uVar13 < uVar11) goto LAB_0c52edac;
          }
        } while (-1 < iVar3);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar20;
        pbVar5 = (byte *)((int)puVar9 + -0xb);
        do {
          while( true ) {
            puVar9 = (uint *)(pbVar5 + -1);
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar5 + 3);
              pbVar8 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar11 = (uint)(pbVar5[-1] >> 1);
              pbVar8 = pbVar5;
            }
            uVar17 = uVar11;
            if (uVar13 <= uVar11) {
              uVar17 = uVar13;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar8,uVar17);
            if (iVar3 != 0) break;
            if (uVar11 <= uVar13) goto LAB_0c52ede8;
            pbVar5 = pbVar5 + -0xc;
          }
          pbVar5 = pbVar5 + -0xc;
        } while (iVar3 < 0);
LAB_0c52ede8:
        puVar20 = (uint *)unaff_r7[5];
      } while (puVar15 < puVar9);
      puVar9 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar16 = puVar15 + -3;
  puVar9 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar16;
  if (puVar9 == puVar16) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar15[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar15[-1],puVar15[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
    }
    uVar11 = puVar16[1];
    uVar17 = puVar16[2];
    *puVar9 = *puVar16;
    puVar9[1] = uVar11;
    puVar9[2] = uVar17;
    *(byte *)((int)puVar15 + -0xb) = 0;
    *(byte *)(puVar15 + -3) = 0;
  }
  puVar9 = (uint *)unaff_r7[3];
  pbVar5 = (byte *)puVar9[1];
  uVar11 = puVar9[2];
  *unaff_r11 = *puVar9;
  unaff_r11[1] = (uint)pbVar5;
  unaff_r11[2] = uVar11;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar11 = unaff_r7[9];
    iVar3 = (int)((int)puVar15 - uVar11) >> 2;
    if ((int)(unaff_r7[6] + iVar3 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar3 * -0x55555555)) {
      iVar14 = iVar3 * 0x55555556 + 1;
      iVar3 = iVar3 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar11 + iVar14 * 0xc);
      puVar9 = (uint *)(uVar11 + iVar14 * 0xc);
      uVar11 = bVar1 & 1;
      if (iVar3 < (int)unaff_r7[7]) {
        bVar19 = (byte)puVar9[3];
        if ((bVar19 & 1) == 0) {
          uVar17 = (uint)(bVar19 >> 1);
          pbVar5 = (byte *)((int)puVar9 + 0xd);
        }
        else {
          uVar17 = puVar9[4];
          pbVar5 = (byte *)puVar9[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar8 = (byte *)((int)puVar9 + 1);
          uVar13 = (uint)(byte)((byte)*puVar9 >> 1);
        }
        else {
          uVar13 = puVar9[1];
          pbVar8 = (byte *)puVar9[2];
        }
        uVar22 = uVar17;
        if (uVar13 <= uVar17) {
          uVar22 = uVar13;
        }
        unaff_r7[5] = bVar19 & 1;
        iVar2 = FUN_0ca4ed90(pbVar8,pbVar5,uVar22);
        if (iVar2 == 0) {
          if (uVar13 < uVar17) {
LAB_0c52d426:
            puVar9 = puVar9 + 3;
            iVar14 = iVar3;
            uVar11 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        uVar17 = puVar15[1];
        pbVar5 = (byte *)puVar15[2];
      }
      else {
        uVar17 = (uint)(byte)((byte)*puVar15 >> 1);
        pbVar5 = (byte *)((int)puVar15 + 1);
      }
      if (uVar11 == 0) {
        pbVar8 = (byte *)((int)puVar9 + 1);
        uVar11 = (uint)(byte)((byte)*puVar9 >> 1);
      }
      else {
        uVar11 = puVar9[1];
        pbVar8 = (byte *)puVar9[2];
      }
      uVar13 = uVar17;
      if (uVar11 <= uVar17) {
        uVar13 = uVar11;
      }
      iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
      if (iVar3 == 0) {
        if (uVar17 <= uVar11) {
LAB_0c52cc32:
          uVar11 = puVar15[1];
          uVar17 = puVar15[2];
          unaff_r7[0xd] = *puVar15;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar17;
          uVar11 = unaff_r7[4];
          uVar17 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *puVar15 = uVar11;
          puVar15[1] = uVar11;
          puVar15[2] = uVar11;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar11 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar11 = uVar17;
          }
          unaff_r7[5] = uVar11;
          uVar11 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar11 = uVar13;
          }
          unaff_r7[2] = uVar11;
          puVar20 = puVar15;
LAB_0c52cc6a:
          do {
            puVar16 = puVar9;
            uVar13 = unaff_r7[4];
            uVar11 = puVar16[1];
            uVar17 = puVar16[2];
            *puVar20 = *puVar16;
            puVar20[1] = uVar11;
            puVar20[2] = uVar17;
            *(short *)puVar16 = (short)uVar13;
            if ((int)unaff_r7[6] < iVar14) break;
            iVar3 = iVar14 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar3 * 0xc);
            puVar9 = (uint *)(unaff_r7[9] + iVar3 * 0xc);
            iVar14 = iVar14 * 2 + 2;
            if (iVar14 < (int)unaff_r7[7]) {
              bVar19 = (byte)puVar9[3];
              unaff_r7[3] = bVar19 & 1;
              if ((bVar19 & 1) == 0) {
                uVar11 = (uint)(bVar19 >> 1);
                pbVar5 = (byte *)((int)puVar9 + 0xd);
              }
              else {
                uVar11 = puVar9[4];
                pbVar5 = (byte *)puVar9[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar8 = (byte *)((int)puVar9 + 1);
                uVar17 = (uint)(byte)((byte)*puVar9 >> 1);
              }
              else {
                uVar17 = puVar9[1];
                pbVar8 = (byte *)puVar9[2];
              }
              uVar13 = uVar11;
              if (uVar17 <= uVar11) {
                uVar13 = uVar17;
              }
              *unaff_r7 = uVar17;
              iVar2 = FUN_0ca4ed90(pbVar8,pbVar5,uVar13);
              if (iVar2 == 0) {
                if (uVar11 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar9 = puVar9 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar5 = (byte *)((int)puVar9 + 1);
              uVar11 = (uint)(byte)((byte)*puVar9 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar14 = iVar3;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar11 = puVar9[1];
              pbVar5 = (byte *)puVar9[2];
            }
            uVar17 = unaff_r7[5];
            if (uVar11 <= unaff_r7[5]) {
              uVar17 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[2],uVar17);
            puVar20 = puVar16;
            if (iVar3 != 0) {
              if (iVar3 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar11);
          uVar11 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = uVar11;
          puVar16[2] = uVar17;
        }
      }
      else if (-1 < iVar3) goto LAB_0c52cc32;
    }
    bVar23 = puVar15 != (uint *)unaff_r7[9];
    puVar15 = puVar15 + -3;
  } while (bVar23);
  uVar17 = unaff_r7[1];
  puVar15 = (uint *)unaff_r7[8];
  puVar9 = unaff_r7 + 10;
  uVar11 = unaff_r7[7];
  do {
    puVar20 = (uint *)unaff_r7[9];
    iVar3 = 0;
    unaff_r7[8] = (int)uVar17 >> 1;
    uVar17 = puVar20[1];
    uVar13 = puVar20[2];
    *puVar9 = *puVar20;
    puVar9[1] = uVar17;
    puVar9[2] = uVar13;
    *puVar20 = 0;
    puVar20[1] = 0;
    unaff_r7[6] = (uint)puVar9;
    unaff_r7[7] = (uint)puVar15;
    puVar20[2] = 0;
    do {
      iVar14 = iVar3 * 2 + 2;
      puVar16 = puVar20 + (iVar3 + 1) * 3;
      iVar3 = iVar3 * 2 + 1;
      if (iVar14 < (int)uVar11) {
        if (((byte)puVar16[3] & 1) == 0) {
          uVar17 = (uint)(byte)((byte)puVar16[3] >> 1);
          pbVar5 = (byte *)((int)puVar16 + 0xd);
        }
        else {
          uVar17 = puVar16[4];
          pbVar5 = (byte *)puVar16[5];
        }
        if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
          uVar13 = puVar16[1];
          pbVar8 = (byte *)puVar16[2];
        }
        else {
          uVar13 = (uint)(byte)((byte)*puVar16 >> 1);
          pbVar8 = (byte *)((int)puVar16 + 1);
        }
        uVar22 = uVar17;
        if (uVar13 <= uVar17) {
          uVar22 = uVar13;
        }
        iVar2 = FUN_0ca4ed90(pbVar8,pbVar5,uVar22);
        if (iVar2 == 0) {
          if (uVar13 < uVar17) {
LAB_0c52d432:
            puVar16 = puVar16 + 3;
            iVar3 = iVar14;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar17 = puVar16[1];
      uVar13 = puVar16[2];
      *puVar20 = *puVar16;
      puVar20[1] = uVar17;
      puVar20[2] = uVar13;
      uVar17 = unaff_r7[8];
      *(undefined2 *)puVar16 = 0;
      puVar20 = puVar16;
    } while (iVar3 <= (int)uVar17);
    puVar9 = (uint *)unaff_r7[6];
    uVar17 = unaff_r7[7];
    puVar15 = (uint *)(uVar17 - 0xc);
    if (puVar16 == puVar15) {
      uVar13 = puVar9[1];
      uVar22 = puVar9[2];
      *puVar15 = *puVar9;
      *(uint *)(uVar17 - 8) = uVar13;
      *(uint *)(uVar17 - 4) = uVar22;
    }
    else {
      pbVar5 = (byte *)((int)puVar16 + (0xc - unaff_r7[9]));
      uVar13 = *(uint *)(uVar17 - 8);
      uVar22 = *(uint *)(uVar17 - 4);
      *puVar16 = *puVar15;
      puVar16[1] = uVar13;
      puVar16[2] = uVar22;
      uVar13 = puVar9[1];
      uVar22 = puVar9[2];
      *puVar15 = *puVar9;
      *(uint *)(uVar17 - 8) = uVar13;
      *(uint *)(uVar17 - 4) = uVar22;
      if (0xc < (int)pbVar5) {
        uVar13 = ((int)pbVar5 >> 2) * -0x55555555 - 2;
        uVar17 = (int)uVar13 >> 1;
        bVar1 = (byte)*puVar16;
        puVar20 = (uint *)(unaff_r7[9] + ((uVar13 & 0xfffffffe) + uVar17) * 4);
        bVar19 = (byte)*puVar20;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar17;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar17 = (uint)bVar1;
        if (bVar23) {
          pbVar5 = (byte *)((int)puVar16 + 1);
        }
        else {
          uVar17 = puVar16[1];
          pbVar5 = (byte *)puVar16[2];
        }
        bVar23 = (bVar19 & 1) == 0;
        if (bVar23) {
          bVar19 = bVar19 >> 1;
        }
        uVar13 = (uint)bVar19;
        if (bVar23) {
          pbVar8 = (byte *)((int)puVar20 + 1);
        }
        else {
          uVar13 = puVar20[1];
          pbVar8 = (byte *)puVar20[2];
        }
        uVar22 = uVar17;
        if (uVar13 <= uVar17) {
          uVar22 = uVar13;
        }
        iVar3 = FUN_0ca4ed90(pbVar8,pbVar5,uVar22);
        if (iVar3 == 0) {
          if (uVar13 < uVar17) {
LAB_0c52d4e2:
            uVar13 = puVar16[1];
            uVar22 = puVar16[2];
            unaff_r7[0xd] = *puVar16;
            unaff_r7[0xe] = uVar13;
            unaff_r7[0xf] = uVar22;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar17 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar13 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar17 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
            }
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = 0;
            unaff_r7[7] = uVar13;
            do {
              while( true ) {
                puVar10 = puVar20;
                iVar3 = unaff_r7[8] - 1;
                iVar14 = (iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2;
                puVar20 = (uint *)(unaff_r7[9] + iVar14 * 4);
                uVar13 = puVar10[1];
                uVar22 = puVar10[2];
                *puVar16 = *puVar10;
                puVar16[1] = uVar13;
                puVar16[2] = uVar22;
                uVar13 = unaff_r7[8];
                *(undefined2 *)puVar10 = 0;
                if (uVar13 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar14 * 4);
                unaff_r7[8] = iVar3 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar13 = puVar20[1];
                  pbVar5 = (byte *)puVar20[2];
                }
                else {
                  uVar13 = (uint)(bVar1 >> 1);
                  pbVar5 = (byte *)((int)puVar20 + 1);
                }
                uVar22 = uVar17;
                if (uVar13 <= uVar17) {
                  uVar22 = uVar13;
                }
                iVar3 = FUN_0ca4ed90(pbVar5,unaff_r7[7],uVar22);
                puVar16 = puVar10;
                if (iVar3 != 0) break;
                if (uVar17 <= uVar13) goto LAB_0c52d572;
              }
            } while (iVar3 < 0);
LAB_0c52d572:
            uVar17 = unaff_r7[0xe];
            uVar13 = unaff_r7[0xf];
            *puVar10 = unaff_r7[0xd];
            puVar10[1] = uVar17;
            puVar10[2] = uVar13;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar11 - 1 == 1) {
      return;
    }
    uVar17 = uVar11 - 3;
    uVar11 = uVar11 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
    pbVar8 = *(byte **)(pbVar5 + -5);
    uVar11 = *(uint *)(pbVar5 + -9);
  }
  else {
    pbVar8 = (byte *)((int)puVar9 + -0xb);
    uVar11 = (uint)(byte)((byte)puVar9[-3] >> 1);
  }
  if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
    uVar17 = *(uint *)(pbVar5 + 3);
    pbVar12 = *(byte **)(pbVar5 + 7);
  }
  else {
    uVar17 = (uint)(byte)((byte)*puVar9 >> 1);
    pbVar12 = pbVar5;
  }
  uVar13 = uVar11;
  if (uVar17 <= uVar11) {
    uVar13 = uVar17;
  }
  iVar3 = FUN_0ca4ed90(pbVar12,pbVar8,uVar13);
  if (iVar3 == 0) {
    if (uVar17 < uVar11) {
LAB_0c52f45e:
      uVar11 = *(uint *)(pbVar5 + 3);
      uVar17 = *(uint *)(pbVar5 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar5 + -1);
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar17;
      uVar17 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar11 = unaff_r7[0xe];
      if (bVar23) {
        uVar11 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar8 = (byte *)((int)puVar9 + -0x17);
      *puVar9 = 0;
      unaff_r7[7] = (uint)pbVar5;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar15 = puVar9;
      if (bVar23) {
        uVar17 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar16 = puVar15 + -3;
        puVar20 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar8 + 0x17) = *(undefined4 *)(pbVar8 + 0xb);
        *(undefined4 *)(pbVar8 + 0x1b) = *(undefined4 *)(pbVar8 + 0xf);
        *(undefined4 *)(pbVar8 + 0x1f) = *(undefined4 *)(pbVar8 + 0x13);
        *(byte *)puVar16 = 0;
        pbVar8[0xc] = 0;
        if (puVar20 == puVar16) break;
        if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar8 + 3);
          pbVar5 = *(byte **)(pbVar8 + 7);
        }
        else {
          uVar13 = (uint)(byte)((byte)puVar15[-6] >> 1);
          pbVar5 = pbVar8;
        }
        uVar22 = uVar13;
        if (uVar11 <= uVar13) {
          uVar22 = uVar11;
        }
        iVar3 = FUN_0ca4ed90(uVar17,pbVar5,uVar22);
        if (iVar3 == 0) {
          if (uVar13 <= uVar11) break;
        }
        else if (-1 < iVar3) break;
        pbVar8 = pbVar8 + -0xc;
        puVar15 = puVar16;
      }
      uVar11 = unaff_r7[0xe];
      uVar17 = unaff_r7[0xf];
      pbVar5 = (byte *)unaff_r7[7];
      *puVar16 = unaff_r7[0xd];
      puVar15[-2] = uVar11;
      puVar15[-1] = uVar17;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f45e;
  puVar9 = puVar9 + 3;
  pbVar5 = pbVar5 + 0xc;
  if ((uint *)unaff_r7[8] == puVar9) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar5[0xb] << 0x1f) < 0) {
    pbVar8 = *(byte **)(pbVar5 + 0x13);
    uVar11 = *(uint *)(pbVar5 + 0xf);
  }
  else {
    pbVar8 = (byte *)((int)puVar20 + -0xb);
    uVar11 = (uint)(byte)((byte)puVar20[-3] >> 1);
  }
  if ((int)((uint)pbVar5[0x17] << 0x1f) < 0) {
    uVar17 = *(uint *)(pbVar5 + 0x1b);
    pbVar12 = *(byte **)(pbVar5 + 0x1f);
  }
  else {
    pbVar12 = (byte *)((int)puVar20 + 1);
    uVar17 = (uint)(byte)((byte)*puVar20 >> 1);
  }
  uVar13 = uVar11;
  if (uVar17 <= uVar11) {
    uVar13 = uVar17;
  }
  iVar3 = FUN_0ca4ed90(pbVar12,pbVar8,uVar13);
  if (iVar3 == 0) {
    if (uVar17 < uVar11) {
LAB_0c52d92a:
      uVar11 = *(uint *)(pbVar5 + 0x1b);
      uVar17 = *(uint *)(pbVar5 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar5 + 0x17);
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar17;
      uVar11 = unaff_r7[0xd];
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      if (((byte)uVar11 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar5;
        uVar11 = (uint)(byte)((byte)uVar11 >> 1);
        puVar15 = puVar20 + -3;
        do {
          while( true ) {
            puVar9 = puVar15;
            *(undefined4 *)(pbVar5 + 0x17) = *(undefined4 *)(pbVar5 + 0xb);
            *(undefined4 *)(pbVar5 + 0x1b) = *(undefined4 *)(pbVar5 + 0xf);
            *(undefined4 *)(pbVar5 + 0x1f) = *(undefined4 *)(pbVar5 + 0x13);
            *(byte *)puVar9 = 0;
            pbVar5[0xc] = 0;
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar5 + 3);
              pbVar8 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar17 = (uint)(byte)((byte)puVar9[-3] >> 1);
              pbVar8 = pbVar5;
            }
            uVar13 = uVar11;
            if (uVar17 <= uVar11) {
              uVar13 = uVar17;
            }
            iVar3 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar8,uVar13);
            puVar15 = puVar9 + -3;
            if (iVar3 != 0) break;
            if (uVar17 <= uVar11) goto LAB_0c52d9aa;
            pbVar5 = pbVar5 + -0xc;
          }
          pbVar5 = pbVar5 + -0xc;
        } while (iVar3 < 0);
LAB_0c52d9aa:
        pbVar5 = (byte *)unaff_r7[9];
      }
      else {
        uVar11 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar5;
        unaff_r7[7] = unaff_r7[0xf];
        puVar15 = puVar20 + -3;
        do {
          while( true ) {
            puVar9 = puVar15;
            *(undefined4 *)(pbVar5 + 0x17) = *(undefined4 *)(pbVar5 + 0xb);
            *(undefined4 *)(pbVar5 + 0x1b) = *(undefined4 *)(pbVar5 + 0xf);
            *(undefined4 *)(pbVar5 + 0x1f) = *(undefined4 *)(pbVar5 + 0x13);
            *(byte *)puVar9 = 0;
            pbVar5[0xc] = 0;
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar5 + 3);
              pbVar8 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar17 = (uint)(byte)((byte)puVar9[-3] >> 1);
              pbVar8 = pbVar5;
            }
            uVar13 = uVar17;
            if (uVar11 <= uVar17) {
              uVar13 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[7],pbVar8,uVar13);
            puVar15 = puVar9 + -3;
            if (iVar3 != 0) break;
            if (uVar17 <= uVar11) goto LAB_0c52efec;
            pbVar5 = pbVar5 + -0xc;
          }
          pbVar5 = pbVar5 + -0xc;
        } while (iVar3 < 0);
LAB_0c52efec:
        pbVar5 = (byte *)unaff_r7[9];
      }
      uVar11 = unaff_r7[0xe];
      uVar17 = unaff_r7[0xf];
      *puVar9 = unaff_r7[0xd];
      puVar9[1] = uVar11;
      puVar9[2] = uVar17;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52d92a;
  puVar20 = puVar20 + 3;
  pbVar5 = pbVar5 + 0xc;
  if ((uint *)unaff_r7[8] == puVar20) {
    return;
  }
  goto LAB_0c52cb10;
}


