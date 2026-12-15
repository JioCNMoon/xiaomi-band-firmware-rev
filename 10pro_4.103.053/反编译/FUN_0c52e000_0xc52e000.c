// FUN_0c52e000 @ 0xc52e000  (thumb)

void FUN_0c52e000(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r5;
  uint *puVar14;
  byte *pbVar15;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar16;
  byte bVar17;
  uint *puVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  unaff_r7[9] = 1;
  bVar1 = (byte)*unaff_r5;
  unaff_r7[2] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar19 = (uint)(bVar1 >> 1);
    unaff_r7[3] = (uint)((int)unaff_r5 + 1);
  }
  else {
    uVar19 = unaff_r5[1];
    unaff_r7[3] = unaff_r5[2];
  }
  bVar1 = (byte)unaff_r5[3];
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    pbVar15 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    uVar11 = unaff_r5[4];
    pbVar15 = (byte *)unaff_r5[5];
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  unaff_r7[1] = bVar1 & 1;
  iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[3],uVar22);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) goto LAB_0c52e37e;
LAB_0c52e048:
    bVar1 = (byte)unaff_r5[6];
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      pbVar4 = (byte *)((int)unaff_r5 + 0x19);
    }
    else {
      uVar22 = unaff_r5[7];
      pbVar4 = (byte *)unaff_r5[8];
    }
    unaff_r7[4] = bVar1 & 1;
    uVar21 = uVar11;
    if (uVar22 <= uVar11) {
      uVar21 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
    if (iVar3 == 0) {
      if (uVar22 < uVar11) {
LAB_0c52e41e:
        puVar13 = unaff_r7 + 0xd;
        puVar8 = unaff_r5 + 3;
        uVar11 = unaff_r5[4];
        uVar21 = unaff_r5[5];
        *puVar13 = *puVar8;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar21;
        *puVar8 = unaff_r5[6];
        unaff_r5[4] = unaff_r5[7];
        unaff_r5[5] = unaff_r5[8];
        uVar11 = unaff_r7[0xe];
        uVar21 = unaff_r7[0xf];
        unaff_r5[6] = *puVar13;
        unaff_r5[7] = uVar11;
        unaff_r5[8] = uVar21;
        if (unaff_r7[4] == 0) {
          pbVar15 = (byte *)((int)unaff_r5 + 0xd);
        }
        else {
          pbVar15 = (byte *)unaff_r5[5];
        }
        uVar11 = uVar19;
        if (uVar22 <= uVar19) {
          uVar11 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[3],uVar11);
        if (iVar3 == 0) {
          if (uVar22 < uVar19) {
LAB_0c52e4e4:
            uVar19 = unaff_r5[1];
            uVar11 = unaff_r5[2];
            *puVar13 = *unaff_r5;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar11;
            *unaff_r5 = *puVar8;
            unaff_r5[1] = unaff_r5[4];
            unaff_r5[2] = unaff_r5[5];
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *puVar8 = *puVar13;
            unaff_r5[4] = uVar19;
            unaff_r5[5] = uVar11;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52e4e4;
        unaff_r7[4] = unaff_r7[1];
      }
    }
    else if (iVar3 < 0) goto LAB_0c52e41e;
    goto LAB_0c52e078;
  }
  if (-1 < iVar3) goto LAB_0c52e048;
LAB_0c52e37e:
  bVar1 = (byte)unaff_r5[6];
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    uVar22 = unaff_r5[7];
    pbVar4 = (byte *)unaff_r5[8];
  }
  unaff_r7[4] = bVar1 & 1;
  uVar21 = uVar11;
  if (uVar22 <= uVar11) {
    uVar21 = uVar22;
  }
  unaff_r7[3] = (uint)pbVar4;
  iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
  uVar21 = unaff_r7[3];
  if (iVar3 == 0) {
    if (uVar22 < uVar11) goto LAB_0c52ed48;
LAB_0c52e3b4:
    uVar11 = unaff_r5[1];
    uVar7 = unaff_r5[2];
    puVar13 = unaff_r7 + 0xd;
    *puVar13 = *unaff_r5;
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = uVar7;
    puVar8 = unaff_r5 + 3;
    *unaff_r5 = *puVar8;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    uVar11 = unaff_r7[0xe];
    uVar7 = unaff_r7[0xf];
    *puVar8 = *puVar13;
    unaff_r5[4] = uVar11;
    unaff_r5[5] = uVar7;
    if (unaff_r7[2] == 0) {
      pbVar15 = (byte *)((int)unaff_r5 + 0xd);
    }
    else {
      pbVar15 = (byte *)unaff_r5[5];
    }
    uVar11 = uVar19;
    if (uVar22 <= uVar19) {
      uVar11 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(uVar21,pbVar15,uVar11);
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c52e078;
LAB_0c52e3f8:
      uVar19 = unaff_r5[4];
      uVar11 = unaff_r5[5];
      *puVar13 = *puVar8;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      *puVar8 = unaff_r5[6];
      unaff_r5[4] = unaff_r5[7];
      unaff_r5[5] = unaff_r5[8];
      uVar19 = unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      unaff_r5[6] = *puVar13;
      unaff_r5[7] = uVar19;
      unaff_r5[8] = uVar11;
      goto LAB_0c52e414;
    }
    if (uVar22 < uVar19) goto LAB_0c52e3f8;
  }
  else {
    if (-1 < iVar3) goto LAB_0c52e3b4;
LAB_0c52ed48:
    uVar19 = unaff_r5[1];
    uVar11 = unaff_r5[2];
    unaff_r7[0xd] = *unaff_r5;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    *unaff_r5 = unaff_r5[6];
    unaff_r5[1] = unaff_r5[7];
    unaff_r5[2] = unaff_r5[8];
    uVar19 = unaff_r7[0xe];
    uVar11 = unaff_r7[0xf];
    unaff_r5[6] = unaff_r7[0xd];
    unaff_r5[7] = uVar19;
    unaff_r5[8] = uVar11;
LAB_0c52e414:
    unaff_r7[4] = unaff_r7[2];
  }
LAB_0c52e078:
  if (unaff_r7[4] == 0) {
    pbVar15 = (byte *)((int)unaff_r5 + 0x19);
    uVar19 = (uint)(byte)((byte)unaff_r5[6] >> 1);
  }
  else {
    uVar19 = unaff_r5[7];
    pbVar15 = (byte *)unaff_r5[8];
  }
  bVar1 = (byte)unaff_r5[9];
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)unaff_r5 + 0x25);
  }
  else {
    uVar11 = unaff_r5[10];
    pbVar4 = (byte *)unaff_r5[0xb];
  }
  unaff_r7[4] = bVar1 & 1;
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) {
LAB_0c52e478:
      puVar13 = unaff_r7 + 0xd;
      puVar8 = unaff_r5 + 6;
      uVar19 = unaff_r5[7];
      uVar22 = unaff_r5[8];
      *puVar13 = *puVar8;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar22;
      *puVar8 = unaff_r5[9];
      unaff_r5[7] = unaff_r5[10];
      unaff_r5[8] = unaff_r5[0xb];
      uVar19 = unaff_r7[0xe];
      uVar22 = unaff_r7[0xf];
      unaff_r5[9] = *puVar13;
      unaff_r5[10] = uVar19;
      unaff_r5[0xb] = uVar22;
      if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
        uVar19 = unaff_r5[4];
        pbVar15 = (byte *)unaff_r5[5];
      }
      else {
        uVar19 = (uint)(byte)((byte)unaff_r5[3] >> 1);
        pbVar15 = (byte *)((int)unaff_r5 + 0xd);
      }
      if (unaff_r7[4] == 0) {
        pbVar4 = (byte *)((int)unaff_r5 + 0x19);
      }
      else {
        pbVar4 = (byte *)unaff_r5[8];
      }
      uVar22 = uVar19;
      if (uVar11 <= uVar19) {
        uVar22 = uVar11;
      }
      iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
      uVar22 = (uint)(byte)unaff_r5[9];
      if (iVar3 == 0) {
        if (uVar11 < uVar19) {
LAB_0c52e5f6:
          puVar18 = unaff_r5 + 3;
          uVar19 = unaff_r5[4];
          uVar21 = unaff_r5[5];
          *puVar13 = *puVar18;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar21;
          *puVar18 = *puVar8;
          unaff_r5[4] = unaff_r5[7];
          unaff_r5[5] = unaff_r5[8];
          uVar19 = unaff_r7[0xe];
          uVar21 = unaff_r7[0xf];
          *puVar8 = *puVar13;
          unaff_r5[7] = uVar19;
          unaff_r5[8] = uVar21;
          bVar1 = (byte)*unaff_r5;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar19 = (uint)bVar1;
          if (bVar23) {
            pbVar15 = (byte *)((int)unaff_r5 + 1);
          }
          else {
            uVar19 = unaff_r5[1];
            pbVar15 = (byte *)unaff_r5[2];
          }
          if (unaff_r7[4] == 0) {
            pbVar4 = (byte *)((int)unaff_r5 + 0xd);
          }
          else {
            pbVar4 = (byte *)unaff_r5[5];
          }
          uVar21 = uVar19;
          if (uVar11 <= uVar19) {
            uVar21 = uVar11;
          }
          unaff_r7[4] = uVar22;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
          uVar22 = unaff_r7[4];
          if (iVar3 == 0) {
            if (uVar11 < uVar19) {
LAB_0c52e646:
              uVar19 = unaff_r5[1];
              uVar11 = unaff_r5[2];
              *puVar13 = *unaff_r5;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              *unaff_r5 = *puVar18;
              unaff_r5[1] = unaff_r5[4];
              unaff_r5[2] = unaff_r5[5];
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *puVar18 = *puVar13;
              unaff_r5[4] = uVar19;
              unaff_r5[5] = uVar11;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52e646;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52e5f6;
      unaff_r7[4] = uVar22 & 1;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52e478;
  if (unaff_r7[4] == 0) {
    pbVar15 = (byte *)((int)unaff_r5 + 0x25);
    uVar19 = (uint)(byte)((byte)unaff_r5[9] >> 1);
  }
  else {
    uVar19 = unaff_r5[10];
    pbVar15 = (byte *)unaff_r5[0xb];
  }
  uVar11 = unaff_r7[8];
  if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
    uVar22 = *(uint *)(uVar11 - 8);
    iVar3 = *(int *)(uVar11 - 4);
  }
  else {
    uVar22 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
    iVar3 = unaff_r7[8] - 0xb;
  }
  uVar11 = uVar19;
  if (uVar22 <= uVar19) {
    uVar11 = uVar22;
  }
  uVar24 = FUN_0ca4ed90(iVar3,pbVar15,uVar11);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar19 <= uVar22) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  puVar13 = unaff_r7 + 0xd;
  puVar8 = unaff_r5 + 9;
  uVar19 = unaff_r5[10];
  uVar11 = unaff_r5[0xb];
  *puVar13 = *puVar8;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar11;
  uVar22 = unaff_r7[8];
  uVar19 = *(uint *)(uVar22 - 8);
  uVar11 = *(uint *)(uVar22 - 4);
  *puVar8 = *(uint *)(uVar22 - 0xc);
  unaff_r5[10] = uVar19;
  unaff_r5[0xb] = uVar11;
  uVar19 = unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *(uint *)(uVar22 - 0xc) = *puVar13;
  *(uint *)(uVar22 - 8) = uVar19;
  *(uint *)(uVar22 - 4) = uVar11;
  bVar1 = (byte)unaff_r5[9];
  if (((byte)unaff_r5[6] & 1) == 0) {
    uVar19 = (uint)(byte)((byte)unaff_r5[6] >> 1);
    pbVar15 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    uVar19 = unaff_r5[7];
    pbVar15 = (byte *)unaff_r5[8];
  }
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)unaff_r5 + 0x25);
  }
  else {
    uVar11 = unaff_r5[10];
    pbVar4 = (byte *)unaff_r5[0xb];
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  unaff_r7[8] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar22 = unaff_r7[8];
  if ((int)uVar24 == 0) {
    if (uVar19 <= uVar11) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  puVar18 = unaff_r5 + 6;
  uVar19 = unaff_r5[7];
  uVar21 = unaff_r5[8];
  *puVar13 = *puVar18;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar21;
  *puVar18 = *puVar8;
  unaff_r5[7] = unaff_r5[10];
  unaff_r5[8] = unaff_r5[0xb];
  uVar19 = unaff_r7[0xe];
  uVar21 = unaff_r7[0xf];
  *puVar8 = *puVar13;
  unaff_r5[10] = uVar19;
  unaff_r5[0xb] = uVar21;
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
    uVar19 = unaff_r5[4];
    pbVar15 = (byte *)unaff_r5[5];
  }
  else {
    uVar19 = (uint)(byte)((byte)unaff_r5[3] >> 1);
    pbVar15 = (byte *)((int)unaff_r5 + 0xd);
  }
  if (uVar22 == 0) {
    pbVar4 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    pbVar4 = (byte *)unaff_r5[8];
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar19 <= uVar11) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  puVar8 = unaff_r5 + 3;
  uVar19 = unaff_r5[4];
  uVar11 = unaff_r5[5];
  *puVar13 = *puVar8;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar11;
  *puVar8 = *puVar18;
  unaff_r5[4] = unaff_r5[7];
  unaff_r5[5] = unaff_r5[8];
  uVar19 = unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *puVar18 = *puVar13;
  unaff_r5[7] = uVar19;
  unaff_r5[8] = uVar11;
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    uVar19 = unaff_r5[1];
    pbVar15 = (byte *)unaff_r5[2];
  }
  else {
    uVar19 = (uint)(byte)((byte)*unaff_r5 >> 1);
    pbVar15 = (byte *)((int)unaff_r5 + 1);
  }
  uVar24 = FUN_0c52bdb8(puVar8,pbVar15,uVar19);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 < 0) {
    uVar19 = unaff_r5[1];
    uVar11 = unaff_r5[2];
    *puVar13 = *unaff_r5;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    *unaff_r5 = *puVar8;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    pbVar15 = (byte *)unaff_r7[0xe];
    uVar19 = unaff_r7[0xf];
    *puVar8 = *puVar13;
    unaff_r5[4] = (uint)pbVar15;
    unaff_r5[5] = uVar19;
  }
LAB_0c52e0ee:
  unaff_r7[8] = unaff_r7[5];
  puVar13 = unaff_r11;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  unaff_r11 = puVar13;
  iVar3 = unaff_r7[8] - (int)unaff_r11;
  uVar19 = unaff_r8 * (iVar3 >> 2);
  switch(uVar19) {
  case 0:
  case 1:
    return;
  case 2:
    uVar19 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar19 << 0x1f) < 0;
    if (!bVar23) {
      pbVar15 = (byte *)((int)unaff_r11 + 1);
    }
    uVar11 = unaff_r7[8];
    if (bVar23) {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar19 = uVar19 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar11 - 8);
      iVar3 = *(int *)(uVar11 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
      iVar3 = uVar11 - 0xb;
    }
    uVar11 = uVar19;
    if (uVar22 <= uVar19) {
      uVar11 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar15,uVar11);
    if (iVar3 == 0) {
      if (uVar19 <= uVar22) {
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
      uVar19 = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar11 = unaff_r11[4];
      pbVar4 = (byte *)unaff_r11[5];
    }
    else {
      uVar11 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar4 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar22 = uVar19;
    if (uVar11 <= uVar19) {
      uVar22 = uVar11;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar22 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
        uVar21 = *(uint *)(uVar22 - 8);
        iVar3 = *(int *)(uVar22 - 4);
      }
      else {
        uVar21 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
        iVar3 = uVar22 - 0xb;
      }
      uVar22 = uVar11;
      if (uVar21 <= uVar11) {
        uVar22 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar22);
      if (iVar3 == 0) {
        if (uVar11 <= uVar21) {
LAB_0c52c2f8:
          puVar13 = (uint *)unaff_r7[9];
          uVar11 = puVar13[1];
          uVar22 = puVar13[2];
          unaff_r7[0xd] = *puVar13;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar22;
          puVar8 = puVar13 + 3;
          *puVar13 = *puVar8;
          puVar13[1] = puVar13[4];
          puVar13[2] = puVar13[5];
          uVar11 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar8 = unaff_r7[0xd];
          puVar13[4] = uVar11;
          puVar13[5] = uVar22;
          if ((bVar1 & 1) == 0) {
            uVar11 = (int)puVar13 + 0xd;
          }
          else {
            uVar11 = puVar13[5];
          }
          uVar22 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
            uVar21 = *(uint *)(uVar22 - 8);
            iVar3 = *(int *)(uVar22 - 4);
          }
          else {
            uVar21 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
            iVar3 = uVar22 - 0xb;
          }
          uVar22 = uVar19;
          if (uVar21 <= uVar19) {
            uVar22 = uVar21;
          }
          iVar3 = FUN_0ca4ed90(iVar3,uVar11,uVar22);
          if (iVar3 == 0) {
            if (uVar19 <= uVar21) {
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
      puVar8 = (uint *)unaff_r7[9];
LAB_0c52bf66:
      uVar22 = unaff_r7[8];
      uVar19 = puVar8[1];
      uVar11 = puVar8[2];
      unaff_r7[0xd] = *puVar8;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      uVar19 = *(uint *)(uVar22 - 8);
      uVar11 = *(uint *)(uVar22 - 4);
      *puVar8 = *(uint *)(uVar22 - 0xc);
      puVar8[1] = uVar19;
      puVar8[2] = uVar11;
      uVar19 = unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar22 - 8) = uVar19;
      *(uint *)(uVar22 - 4) = uVar11;
      return;
    }
    if (uVar11 < uVar19) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar3 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar3 = uVar19 - 0xb;
    }
    uVar19 = uVar11;
    if (uVar22 <= uVar11) {
      uVar19 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar19);
    if (iVar3 == 0) {
      if (uVar11 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    pbVar15 = (byte *)unaff_r7[9];
    puVar13 = (uint *)(pbVar15 + 0xc);
    uVar19 = *(uint *)(pbVar15 + 0x10);
    uVar11 = *(uint *)(pbVar15 + 0x14);
    unaff_r7[0xd] = *puVar13;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar13 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(pbVar15 + 0x10) = uVar5;
    *(undefined4 *)(pbVar15 + 0x14) = uVar6;
    uVar19 = unaff_r7[0xe];
    uVar11 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar11;
    if ((*pbVar15 & 1) == 0) {
      pbVar4 = pbVar15 + 1;
      uVar19 = (uint)(*pbVar15 >> 1);
    }
    else {
      uVar19 = *(uint *)(pbVar15 + 4);
      pbVar4 = *(byte **)(pbVar15 + 8);
    }
    if ((int)((uint)pbVar15[0xc] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar15 + 0x10);
      pbVar15 = *(byte **)(pbVar15 + 0x14);
    }
    else {
      uVar11 = (uint)(pbVar15[0xc] >> 1);
      pbVar15 = pbVar15 + 0xd;
    }
    uVar22 = uVar19;
    if (uVar11 <= uVar19) {
      uVar22 = uVar11;
    }
    iVar3 = FUN_0ca4ed90(pbVar15,pbVar4,uVar22);
    if (iVar3 == 0) {
      if (uVar19 <= uVar11) {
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
      uVar19 = (uint)(bVar1 >> 1);
    }
    else {
      uVar19 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar11 = unaff_r7[9];
    bVar17 = *(byte *)(uVar11 + 0xc);
    bVar20 = bVar17 & 1;
    if ((bVar17 & 1) == 0) {
      uVar22 = (uint)(bVar17 >> 1);
      iVar3 = uVar11 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar11 + 0x10);
      iVar3 = *(int *)(uVar11 + 0x14);
    }
    uVar11 = uVar19;
    if (uVar22 <= uVar19) {
      uVar11 = uVar22;
    }
    iVar12 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar11);
    if (iVar12 == 0) {
      if (uVar22 < uVar19) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar11 = unaff_r7[9];
      bVar1 = *(byte *)(uVar11 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        iVar12 = unaff_r7[9] + 0x19;
      }
      else {
        uVar21 = *(uint *)(uVar11 + 0x1c);
        iVar12 = *(int *)(uVar11 + 0x20);
      }
      uVar11 = uVar22;
      if (uVar21 <= uVar22) {
        uVar11 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
      bVar16 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar21 < uVar22) {
LAB_0c52c51a:
          uVar7 = unaff_r7[9];
          puVar13 = unaff_r7 + 0xd;
          puVar8 = (uint *)(uVar7 + 0xc);
          uVar11 = *(uint *)(uVar7 + 0x10);
          uVar22 = *(uint *)(uVar7 + 0x14);
          *puVar13 = *puVar8;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar22;
          *puVar8 = *(uint *)(uVar7 + 0x18);
          *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(uVar7 + 0x1c);
          *(undefined4 *)(uVar7 + 0x14) = *(undefined4 *)(uVar7 + 0x20);
          uVar11 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar7 + 0x18) = *puVar13;
          *(uint *)(uVar7 + 0x1c) = uVar11;
          *(uint *)(uVar7 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar11 = uVar19;
          if (uVar21 <= uVar19) {
            uVar11 = uVar21;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar11);
          bVar16 = bVar20;
          if (iVar3 == 0) {
            if (uVar21 < uVar19) {
LAB_0c52c6ce:
              puVar18 = (uint *)unaff_r7[9];
              uVar19 = puVar18[1];
              uVar11 = puVar18[2];
              *puVar13 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = *(uint *)(uVar7 + 0x10);
              uVar11 = *(uint *)(uVar7 + 0x14);
              *puVar18 = *puVar8;
              puVar18[1] = uVar19;
              puVar18[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *puVar8 = *puVar13;
              *(uint *)(uVar7 + 0x10) = uVar19;
              *(uint *)(uVar7 + 0x14) = uVar11;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6ce;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c51a;
    }
    else {
      if (-1 < iVar12) goto LAB_0c52c0c0;
LAB_0c52c3f6:
      uVar11 = unaff_r7[9];
      bVar17 = *(byte *)(uVar11 + 0x18);
      bVar16 = bVar17 & 1;
      if ((bVar17 & 1) == 0) {
        uVar21 = (uint)(bVar17 >> 1);
        iVar12 = uVar11 + 0x19;
      }
      else {
        uVar21 = *(uint *)(uVar11 + 0x1c);
        iVar12 = *(int *)(uVar11 + 0x20);
      }
      uVar11 = uVar22;
      if (uVar21 <= uVar22) {
        uVar11 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
      if (iVar3 == 0) {
        if (uVar22 <= uVar21) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar13 = (uint *)unaff_r7[9];
        uVar19 = puVar13[1];
        uVar11 = puVar13[2];
        unaff_r7[0xd] = *puVar13;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar11;
        *puVar13 = puVar13[6];
        puVar13[1] = puVar13[7];
        puVar13[2] = puVar13[8];
        uVar19 = unaff_r7[0xe];
        uVar11 = unaff_r7[0xf];
        puVar13[6] = unaff_r7[0xd];
        puVar13[7] = uVar19;
        puVar13[8] = uVar11;
        bVar16 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar13 = (uint *)unaff_r7[9];
        puVar8 = unaff_r7 + 0xd;
        uVar11 = puVar13[1];
        uVar22 = puVar13[2];
        *puVar8 = *puVar13;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar22;
        puVar18 = puVar13 + 3;
        *puVar13 = *puVar18;
        puVar13[1] = puVar13[4];
        puVar13[2] = puVar13[5];
        uVar11 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar18 = *puVar8;
        puVar13[4] = uVar11;
        puVar13[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar11 = (int)puVar13 + 0xd;
        }
        else {
          uVar11 = puVar13[5];
        }
        uVar22 = uVar19;
        if (uVar21 <= uVar19) {
          uVar22 = uVar21;
        }
        iVar3 = FUN_0ca4ed90(iVar12,uVar11,uVar22);
        if (iVar3 == 0) {
          if (uVar21 < uVar19) {
LAB_0c52c470:
            uVar22 = unaff_r7[9];
            uVar19 = puVar13[4];
            uVar11 = puVar13[5];
            *puVar8 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar11;
            uVar19 = *(uint *)(uVar22 + 0x1c);
            uVar11 = *(uint *)(uVar22 + 0x20);
            *puVar18 = *(uint *)(uVar22 + 0x18);
            puVar13[4] = uVar19;
            puVar13[5] = uVar11;
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar8;
            *(uint *)(uVar22 + 0x1c) = uVar19;
            *(uint *)(uVar22 + 0x20) = uVar11;
            bVar16 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c470;
      }
    }
    uVar19 = unaff_r7[9];
    if (bVar16 == 0) {
      iVar3 = uVar19 + 0x19;
      uVar11 = (uint)(*(byte *)(uVar19 + 0x18) >> 1);
    }
    else {
      uVar11 = *(uint *)(uVar19 + 0x1c);
      iVar3 = *(int *)(uVar19 + 0x20);
    }
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar12 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar12 = uVar19 - 0xb;
    }
    uVar19 = uVar11;
    if (uVar22 <= uVar11) {
      uVar19 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar19);
    if (iVar3 == 0) {
      if (uVar11 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar21 = unaff_r7[9];
    puVar18 = (uint *)(uVar21 + 0x18);
    uVar19 = *(uint *)(uVar21 + 0x1c);
    uVar11 = *(uint *)(uVar21 + 0x20);
    unaff_r7[0xd] = *puVar18;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar18 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar21 + 0x1c) = uVar5;
    *(undefined4 *)(uVar21 + 0x20) = uVar6;
    uVar19 = unaff_r7[0xe];
    uVar11 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar11;
    uVar19 = (uint)*(byte *)(uVar21 + 0xc);
    uVar11 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar19 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0xd;
    }
    else {
      uVar19 = *(uint *)(uVar21 + 0x10);
      iVar3 = *(int *)(uVar21 + 0x14);
    }
    bVar1 = *(byte *)(uVar11 + 0x18);
    if (bVar23) {
      uVar19 = uVar19 >> 1;
    }
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar12 = unaff_r7[9] + 0x19;
    }
    else {
      uVar22 = *(uint *)(uVar11 + 0x1c);
      iVar12 = *(int *)(uVar11 + 0x20);
    }
    break;
  case 5:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar19 = (uint)(bVar1 >> 1);
    }
    else {
      uVar19 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar11 = unaff_r7[9];
    bVar17 = *(byte *)(uVar11 + 0xc);
    bVar20 = bVar17 & 1;
    if ((bVar17 & 1) == 0) {
      uVar22 = (uint)(bVar17 >> 1);
      iVar3 = uVar11 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar11 + 0x10);
      iVar3 = *(int *)(uVar11 + 0x14);
    }
    uVar11 = uVar19;
    if (uVar22 <= uVar19) {
      uVar11 = uVar22;
    }
    iVar12 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar11);
    if (iVar12 == 0) {
      if (uVar22 < uVar19) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar11 = unaff_r7[9];
      bVar1 = *(byte *)(uVar11 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        iVar12 = unaff_r7[9] + 0x19;
      }
      else {
        uVar21 = *(uint *)(uVar11 + 0x1c);
        iVar12 = *(int *)(uVar11 + 0x20);
      }
      uVar11 = uVar22;
      if (uVar21 <= uVar22) {
        uVar11 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
      bVar16 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar21 < uVar22) {
LAB_0c52c56c:
          uVar7 = unaff_r7[9];
          puVar13 = unaff_r7 + 0xd;
          puVar8 = (uint *)(uVar7 + 0xc);
          uVar11 = *(uint *)(uVar7 + 0x10);
          uVar22 = *(uint *)(uVar7 + 0x14);
          *puVar13 = *puVar8;
          unaff_r7[0xe] = uVar11;
          unaff_r7[0xf] = uVar22;
          *puVar8 = *(uint *)(uVar7 + 0x18);
          *(undefined4 *)(uVar7 + 0x10) = *(undefined4 *)(uVar7 + 0x1c);
          *(undefined4 *)(uVar7 + 0x14) = *(undefined4 *)(uVar7 + 0x20);
          uVar11 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar7 + 0x18) = *puVar13;
          *(uint *)(uVar7 + 0x1c) = uVar11;
          *(uint *)(uVar7 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar11 = uVar19;
          if (uVar21 <= uVar19) {
            uVar11 = uVar21;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar11);
          bVar16 = bVar20;
          if (iVar3 == 0) {
            if (uVar21 < uVar19) {
LAB_0c52c6f0:
              puVar18 = (uint *)unaff_r7[9];
              uVar19 = puVar18[1];
              uVar11 = puVar18[2];
              *puVar13 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = *(uint *)(uVar7 + 0x10);
              uVar11 = *(uint *)(uVar7 + 0x14);
              *puVar18 = *puVar8;
              puVar18[1] = uVar19;
              puVar18[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *puVar8 = *puVar13;
              *(uint *)(uVar7 + 0x10) = uVar19;
              *(uint *)(uVar7 + 0x14) = uVar11;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6f0;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c56c;
    }
    else {
      if (-1 < iVar12) goto LAB_0c52be6c;
LAB_0c52c356:
      uVar11 = unaff_r7[9];
      bVar17 = *(byte *)(uVar11 + 0x18);
      bVar16 = bVar17 & 1;
      if ((bVar17 & 1) == 0) {
        uVar21 = (uint)(bVar17 >> 1);
        iVar12 = uVar11 + 0x19;
      }
      else {
        uVar21 = *(uint *)(uVar11 + 0x1c);
        iVar12 = *(int *)(uVar11 + 0x20);
      }
      uVar11 = uVar22;
      if (uVar21 <= uVar22) {
        uVar11 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
      if (iVar3 == 0) {
        if (uVar22 <= uVar21) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar13 = (uint *)unaff_r7[9];
        uVar19 = puVar13[1];
        uVar11 = puVar13[2];
        unaff_r7[0xd] = *puVar13;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar11;
        *puVar13 = puVar13[6];
        puVar13[1] = puVar13[7];
        puVar13[2] = puVar13[8];
        uVar19 = unaff_r7[0xe];
        uVar11 = unaff_r7[0xf];
        puVar13[6] = unaff_r7[0xd];
        puVar13[7] = uVar19;
        puVar13[8] = uVar11;
        bVar16 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar13 = (uint *)unaff_r7[9];
        puVar8 = unaff_r7 + 0xd;
        uVar11 = puVar13[1];
        uVar22 = puVar13[2];
        *puVar8 = *puVar13;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar22;
        puVar18 = puVar13 + 3;
        *puVar13 = *puVar18;
        puVar13[1] = puVar13[4];
        puVar13[2] = puVar13[5];
        uVar11 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar18 = *puVar8;
        puVar13[4] = uVar11;
        puVar13[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar11 = (int)puVar13 + 0xd;
        }
        else {
          uVar11 = puVar13[5];
        }
        uVar22 = uVar19;
        if (uVar21 <= uVar19) {
          uVar22 = uVar21;
        }
        iVar3 = FUN_0ca4ed90(iVar12,uVar11,uVar22);
        if (iVar3 == 0) {
          if (uVar21 < uVar19) {
LAB_0c52c3d2:
            uVar22 = unaff_r7[9];
            uVar19 = puVar13[4];
            uVar11 = puVar13[5];
            *puVar8 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar11;
            uVar19 = *(uint *)(uVar22 + 0x1c);
            uVar11 = *(uint *)(uVar22 + 0x20);
            *puVar18 = *(uint *)(uVar22 + 0x18);
            puVar13[4] = uVar19;
            puVar13[5] = uVar11;
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar8;
            *(uint *)(uVar22 + 0x1c) = uVar19;
            *(uint *)(uVar22 + 0x20) = uVar11;
            bVar16 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar19 = unaff_r7[9];
    if (bVar16 == 0) {
      iVar3 = uVar19 + 0x19;
      uVar11 = (uint)(*(byte *)(uVar19 + 0x18) >> 1);
    }
    else {
      uVar11 = *(uint *)(uVar19 + 0x1c);
      iVar3 = *(int *)(uVar19 + 0x20);
    }
    bVar1 = *(byte *)(uVar19 + 0x24);
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar12 = uVar19 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar19 + 0x28);
      iVar12 = *(int *)(uVar19 + 0x2c);
    }
    uVar19 = uVar11;
    if (uVar22 <= uVar11) {
      uVar19 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar19);
    if (iVar3 == 0) {
      if (uVar22 < uVar11) {
LAB_0c52c494:
        uVar21 = unaff_r7[9];
        puVar13 = unaff_r7 + 0xd;
        puVar8 = (uint *)(uVar21 + 0x18);
        uVar19 = *(uint *)(uVar21 + 0x1c);
        uVar11 = *(uint *)(uVar21 + 0x20);
        *puVar13 = *puVar8;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar11;
        *puVar8 = *(uint *)(uVar21 + 0x24);
        *(undefined4 *)(uVar21 + 0x1c) = *(undefined4 *)(uVar21 + 0x28);
        *(undefined4 *)(uVar21 + 0x20) = *(undefined4 *)(uVar21 + 0x2c);
        uVar19 = unaff_r7[0xe];
        uVar11 = unaff_r7[0xf];
        *(uint *)(uVar21 + 0x24) = *puVar13;
        *(uint *)(uVar21 + 0x28) = uVar19;
        *(uint *)(uVar21 + 0x2c) = uVar11;
        if ((int)((uint)*(byte *)(uVar21 + 0xc) << 0x1f) < 0) {
          uVar19 = *(uint *)(uVar21 + 0x10);
          iVar3 = *(int *)(uVar21 + 0x14);
        }
        else {
          iVar3 = unaff_r7[9] + 0xd;
          uVar19 = (uint)(*(byte *)(uVar21 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar12 = unaff_r7[9] + 0x19;
        }
        else {
          iVar12 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar11 = uVar19;
        if (uVar22 <= uVar19) {
          uVar11 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
        bVar17 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar3 == 0) {
          if (uVar22 < uVar19) {
LAB_0c52c5c8:
            pbVar15 = (byte *)unaff_r7[9];
            puVar18 = (uint *)(pbVar15 + 0xc);
            uVar19 = *(uint *)(pbVar15 + 0x10);
            uVar11 = *(uint *)(pbVar15 + 0x14);
            *puVar13 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar11;
            uVar5 = *(undefined4 *)(uVar21 + 0x1c);
            uVar6 = *(undefined4 *)(uVar21 + 0x20);
            *puVar18 = *puVar8;
            *(undefined4 *)(pbVar15 + 0x10) = uVar5;
            *(undefined4 *)(pbVar15 + 0x14) = uVar6;
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *puVar8 = *puVar13;
            *(uint *)(uVar21 + 0x1c) = uVar19;
            *(uint *)(uVar21 + 0x20) = uVar11;
            if ((int)((uint)*pbVar15 << 0x1f) < 0) {
              uVar19 = *(uint *)(pbVar15 + 4);
              pbVar4 = *(byte **)(pbVar15 + 8);
            }
            else {
              pbVar4 = pbVar15 + 1;
              uVar19 = (uint)(*pbVar15 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar3 = unaff_r7[9] + 0xd;
            }
            else {
              iVar3 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar11 = uVar19;
            if (uVar22 <= uVar19) {
              uVar11 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar11);
            if (iVar3 == 0) {
              if (uVar22 < uVar19) {
LAB_0c52c618:
                puVar8 = (uint *)unaff_r7[9];
                uVar19 = puVar8[1];
                uVar11 = puVar8[2];
                *puVar13 = *puVar8;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar19 = *(uint *)(pbVar15 + 0x10);
                uVar11 = *(uint *)(pbVar15 + 0x14);
                *puVar8 = *puVar18;
                puVar8[1] = uVar19;
                puVar8[2] = uVar11;
                uVar19 = unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *puVar18 = *puVar13;
                *(uint *)(pbVar15 + 0x10) = uVar19;
                *(uint *)(pbVar15 + 0x14) = uVar11;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52c618;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c5c8;
        bVar17 = bVar17 & 1;
      }
    }
    else if (iVar3 < 0) goto LAB_0c52c494;
    uVar19 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar3 = uVar19 + 0x25;
      uVar11 = (uint)(*(byte *)(uVar19 + 0x24) >> 1);
    }
    else {
      uVar11 = *(uint *)(uVar19 + 0x28);
      iVar3 = *(int *)(uVar19 + 0x2c);
    }
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar12 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar12 = uVar19 - 0xb;
    }
    uVar19 = uVar11;
    if (uVar22 <= uVar11) {
      uVar19 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar19);
    if (iVar3 == 0) {
      if (uVar11 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar21 = unaff_r7[9];
    puVar13 = unaff_r7 + 0xd;
    puVar8 = (uint *)(uVar21 + 0x24);
    uVar19 = *(uint *)(uVar21 + 0x28);
    uVar11 = *(uint *)(uVar21 + 0x2c);
    *puVar13 = *puVar8;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar8 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar21 + 0x28) = uVar5;
    *(undefined4 *)(uVar21 + 0x2c) = uVar6;
    uVar19 = unaff_r7[0xe];
    uVar11 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = *puVar13;
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar11;
    uVar19 = (uint)*(byte *)(uVar21 + 0x18);
    bVar23 = -1 < (int)(uVar19 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0x19;
    }
    else {
      uVar19 = *(uint *)(uVar21 + 0x1c);
      iVar3 = *(int *)(uVar21 + 0x20);
    }
    uVar11 = unaff_r7[9];
    if (bVar23) {
      uVar19 = uVar19 >> 1;
    }
    bVar1 = *(byte *)(uVar11 + 0x24);
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar12 = uVar11 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar11 + 0x28);
      iVar12 = *(int *)(uVar11 + 0x2c);
    }
    uVar11 = uVar19;
    if (uVar22 <= uVar19) {
      uVar11 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
    if (iVar3 == 0) {
      if (uVar19 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar7 = unaff_r7[9];
    puVar18 = (uint *)(uVar7 + 0x18);
    uVar19 = *(uint *)(uVar7 + 0x1c);
    uVar11 = *(uint *)(uVar7 + 0x20);
    *puVar13 = *puVar18;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar11;
    uVar5 = *(undefined4 *)(uVar21 + 0x28);
    uVar6 = *(undefined4 *)(uVar21 + 0x2c);
    *puVar18 = *puVar8;
    *(undefined4 *)(uVar7 + 0x1c) = uVar5;
    *(undefined4 *)(uVar7 + 0x20) = uVar6;
    uVar19 = unaff_r7[0xe];
    uVar11 = unaff_r7[0xf];
    *puVar8 = *puVar13;
    *(uint *)(uVar21 + 0x28) = uVar19;
    *(uint *)(uVar21 + 0x2c) = uVar11;
    if ((int)((uint)*(byte *)(uVar7 + 0xc) << 0x1f) < 0) {
      uVar19 = *(uint *)(uVar7 + 0x10);
      iVar3 = *(int *)(uVar7 + 0x14);
    }
    else {
      iVar3 = uVar7 + 0xd;
      uVar19 = (uint)(*(byte *)(uVar7 + 0xc) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar12 = unaff_r7[9] + 0x19;
    }
    else {
      iVar12 = *(int *)(unaff_r7[9] + 0x20);
    }
    break;
  default:
    if (0x114 < iVar3) {
      if (unaff_r7[7] != 0) {
        iVar12 = (uVar19 & 0xfffffffe) + ((int)uVar19 >> 1);
        bVar17 = (byte)unaff_r11[iVar12];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar12 * 4;
        puVar13 = unaff_r11 + iVar12;
        if (iVar3 < 0x601) {
          if ((bVar17 & 1) == 0) {
            uVar19 = (uint)(bVar17 >> 1);
            pbVar15 = (byte *)((int)puVar13 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar4 = (byte *)((int)unaff_r11 + 1);
            uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar19 = puVar13[1];
            pbVar15 = (byte *)puVar13[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar11 = unaff_r11[1];
            pbVar4 = (byte *)unaff_r11[2];
          }
          uVar22 = uVar19;
          if (uVar11 <= uVar19) {
            uVar22 = uVar11;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
          if (iVar3 == 0) {
            if (uVar11 < uVar19) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar19 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar19 - 8);
              iVar3 = *(int *)(uVar19 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar19 = uVar11;
            if (uVar22 <= uVar11) {
              uVar19 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar19);
            if (iVar3 == 0) {
              if (uVar22 < uVar11) {
LAB_0c52cd70:
                puVar8 = unaff_r7 + 0xd;
                uVar19 = unaff_r11[1];
                uVar11 = unaff_r11[2];
                *puVar8 = *unaff_r11;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 8);
                uVar11 = *(uint *)(uVar22 - 4);
                *unaff_r11 = *(uint *)(uVar22 - 0xc);
                unaff_r11[1] = uVar19;
                unaff_r11[2] = uVar11;
                uVar19 = unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar8;
                *(uint *)(uVar22 - 8) = uVar19;
                *(uint *)(uVar22 - 4) = uVar11;
                if (((byte)*puVar13 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*puVar13 >> 1);
                  pbVar15 = (byte *)((int)puVar13 + 1);
                }
                else {
                  uVar19 = puVar13[1];
                  pbVar15 = (byte *)puVar13[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar11 = unaff_r11[1];
                  pbVar4 = (byte *)unaff_r11[2];
                }
                else {
                  uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar4 = (byte *)((int)unaff_r11 + 1);
                }
                uVar22 = uVar19;
                if (uVar11 <= uVar19) {
                  uVar22 = uVar11;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
                if (iVar3 == 0) {
                  if (uVar11 < uVar19) {
LAB_0c52cdce:
                    uVar19 = puVar13[1];
                    uVar11 = puVar13[2];
                    *puVar8 = *puVar13;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar11;
                    uVar19 = unaff_r11[1];
                    uVar11 = unaff_r11[2];
                    *puVar13 = *unaff_r11;
                    puVar13[1] = uVar19;
                    puVar13[2] = uVar11;
                    uVar19 = unaff_r7[0xe];
                    uVar11 = unaff_r7[0xf];
                    *unaff_r11 = *puVar8;
                    unaff_r11[1] = uVar19;
                    unaff_r11[2] = uVar11;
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
            uVar22 = unaff_r7[8];
            bVar1 = *(byte *)(uVar22 - 0xc);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar22 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar21 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar22 - 0xb;
            }
            else {
              uVar21 = *(uint *)(uVar22 - 8);
              iVar3 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar11;
            if (uVar21 <= uVar11) {
              uVar22 = uVar21;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar22);
            if (iVar3 == 0) {
              if (uVar11 <= uVar21) goto LAB_0c52d708;
LAB_0c52d786:
              uVar19 = puVar13[1];
              uVar11 = puVar13[2];
              unaff_r7[0xd] = *puVar13;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 8);
              uVar11 = *(uint *)(uVar22 - 4);
              *puVar13 = *(uint *)(uVar22 - 0xc);
              puVar13[1] = uVar19;
              puVar13[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar19;
              *(uint *)(uVar22 - 4) = uVar11;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar11 = puVar13[1];
              uVar22 = puVar13[2];
              puVar8 = unaff_r7 + 0xd;
              *puVar8 = *puVar13;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar22;
              uVar11 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              *puVar13 = *unaff_r11;
              puVar13[1] = uVar11;
              puVar13[2] = uVar22;
              uVar11 = unaff_r7[0xe];
              pbVar15 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar8;
              unaff_r11[1] = uVar11;
              unaff_r11[2] = (uint)pbVar15;
              if ((bVar17 & 1) == 0) {
                pbVar15 = (byte *)((int)unaff_r11 + 1);
              }
              uVar11 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar11 - 0xc) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar11 - 8);
                iVar3 = *(int *)(uVar11 - 4);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar11 - 0xc) >> 1);
                iVar3 = unaff_r7[8] - 0xb;
              }
              uVar11 = uVar19;
              if (uVar22 <= uVar19) {
                uVar11 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar15,uVar11);
              if (iVar3 == 0) {
                if (uVar22 < uVar19) {
LAB_0c52d758:
                  uVar19 = unaff_r11[1];
                  uVar11 = unaff_r11[2];
                  *puVar8 = *unaff_r11;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar11;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 8);
                  uVar11 = *(uint *)(uVar22 - 4);
                  *unaff_r11 = *(uint *)(uVar22 - 0xc);
                  unaff_r11[1] = uVar19;
                  unaff_r11[2] = uVar11;
                  uVar19 = unaff_r7[0xe];
                  uVar11 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar8;
                  *(uint *)(uVar22 - 8) = uVar19;
                  *(uint *)(uVar22 - 4) = uVar11;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            pbVar15 = (byte *)((int)unaff_r11 + 1);
            if ((bVar17 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar4 = (byte *)((int)puVar13 + 1);
            uVar11 = (uint)(byte)((byte)*puVar13 >> 1);
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar15 = (byte *)unaff_r11[2];
            if ((bVar17 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar11 = puVar13[1];
            pbVar4 = (byte *)puVar13[2];
          }
          uVar22 = uVar19;
          if (uVar11 <= uVar19) {
            uVar22 = uVar11;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
          if (iVar3 == 0) {
            if (uVar11 < uVar19) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar19 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar19 - 8);
              iVar3 = *(int *)(uVar19 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar19 = uVar11;
            if (uVar22 <= uVar11) {
              uVar19 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar19);
            if (iVar3 == 0) {
              if (uVar22 < uVar11) {
LAB_0c52cee6:
                uVar19 = puVar13[1];
                uVar11 = puVar13[2];
                puVar8 = unaff_r7 + 0xd;
                *puVar8 = *puVar13;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 8);
                uVar11 = *(uint *)(uVar22 - 4);
                *puVar13 = *(uint *)(uVar22 - 0xc);
                puVar13[1] = uVar19;
                puVar13[2] = uVar11;
                uVar19 = unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar8;
                *(uint *)(uVar22 - 8) = uVar19;
                *(uint *)(uVar22 - 4) = uVar11;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar15 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar19 = unaff_r11[1];
                  pbVar15 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
                  uVar11 = puVar13[1];
                  pbVar4 = (byte *)puVar13[2];
                }
                else {
                  uVar11 = (uint)(byte)((byte)*puVar13 >> 1);
                  pbVar4 = (byte *)((int)puVar13 + 1);
                }
                uVar22 = uVar19;
                if (uVar11 <= uVar19) {
                  uVar22 = uVar11;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
                if (iVar3 == 0) {
                  if (uVar11 < uVar19) {
LAB_0c52cf40:
                    uVar19 = unaff_r11[1];
                    uVar11 = unaff_r11[2];
                    *puVar8 = *unaff_r11;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar11;
                    uVar19 = puVar13[1];
                    uVar11 = puVar13[2];
                    *unaff_r11 = *puVar13;
                    unaff_r11[1] = uVar19;
                    unaff_r11[2] = uVar11;
                    uVar19 = unaff_r7[0xe];
                    uVar11 = unaff_r7[0xf];
                    *puVar13 = *puVar8;
                    puVar13[1] = uVar19;
                    puVar13[2] = uVar11;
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
            uVar22 = unaff_r7[8];
            bVar17 = *(byte *)(uVar22 - 0xc);
            bVar23 = (bVar17 & 1) == 0;
            if (bVar23) {
              uVar22 = unaff_r7[8];
              bVar17 = bVar17 >> 1;
            }
            uVar21 = (uint)bVar17;
            if (bVar23) {
              iVar3 = uVar22 - 0xb;
            }
            else {
              uVar21 = *(uint *)(uVar22 - 8);
              iVar3 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar11;
            if (uVar21 <= uVar11) {
              uVar22 = uVar21;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar22);
            if (iVar3 == 0) {
              if (uVar11 <= uVar21) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar19 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 8);
              uVar11 = *(uint *)(uVar22 - 4);
              *unaff_r11 = *(uint *)(uVar22 - 0xc);
              unaff_r11[1] = uVar19;
              unaff_r11[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar19;
              *(uint *)(uVar22 - 4) = uVar11;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar11 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              puVar8 = unaff_r7 + 0xd;
              *puVar8 = *unaff_r11;
              unaff_r7[0xe] = uVar11;
              unaff_r7[0xf] = uVar22;
              uVar11 = puVar13[1];
              uVar22 = puVar13[2];
              *unaff_r11 = *puVar13;
              unaff_r11[1] = uVar11;
              unaff_r11[2] = uVar22;
              uVar11 = unaff_r7[0xe];
              pbVar15 = (byte *)unaff_r7[0xf];
              *puVar13 = *puVar8;
              puVar13[1] = uVar11;
              puVar13[2] = (uint)pbVar15;
              if ((bVar1 & 1) == 0) {
                pbVar15 = (byte *)((int)puVar13 + 1);
              }
              uVar11 = unaff_r7[8];
              bVar1 = *(byte *)(uVar11 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar11 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar22 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar11 - 0xb;
              }
              else {
                uVar22 = *(uint *)(uVar11 - 8);
                iVar3 = *(int *)(uVar11 - 4);
              }
              uVar11 = uVar19;
              if (uVar22 <= uVar19) {
                uVar11 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar15,uVar11);
              if (iVar3 == 0) {
                if (uVar22 < uVar19) {
LAB_0c52cec4:
                  uVar19 = puVar13[1];
                  uVar11 = puVar13[2];
                  *puVar8 = *puVar13;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar11;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 8);
                  uVar11 = *(uint *)(uVar22 - 4);
                  *puVar13 = *(uint *)(uVar22 - 0xc);
                  puVar13[1] = uVar19;
                  puVar13[2] = uVar11;
                  uVar19 = unaff_r7[0xe];
                  uVar11 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar8;
                  *(uint *)(uVar22 - 8) = uVar19;
                  *(uint *)(uVar22 - 4) = uVar11;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cec4;
            }
          }
          puVar8 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar18 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar19 = (uint)(byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
            pbVar15 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar11 = unaff_r11[4];
            pbVar15 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar19 << 0x1f);
          if (bVar23) {
            uVar19 = (uint)(byte)((byte)*puVar18 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar18 + 1);
          }
          else {
            uVar19 = puVar18[1];
            pbVar4 = (byte *)puVar18[2];
          }
          uVar22 = uVar11;
          if (uVar19 <= uVar11) {
            uVar22 = uVar19;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
          uVar22 = unaff_r7[9];
          if (iVar3 == 0) {
            if (uVar19 < uVar11) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar11 = unaff_r7[8];
            bVar1 = *(byte *)(uVar11 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar11 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar21 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar11 - 0x17;
            }
            else {
              uVar21 = *(uint *)(uVar11 - 0x14);
              iVar3 = *(int *)(uVar11 - 0x10);
            }
            uVar11 = uVar19;
            if (uVar21 <= uVar19) {
              uVar11 = uVar21;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar22,uVar11);
            if (iVar3 == 0) {
              if (uVar21 < uVar19) {
LAB_0c52d00c:
                uVar19 = puVar18[1];
                uVar11 = puVar18[2];
                *puVar8 = *puVar18;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 0x14);
                uVar11 = *(uint *)(uVar22 - 0x10);
                *puVar18 = *(uint *)(uVar22 - 0x18);
                puVar18[1] = uVar19;
                puVar18[2] = uVar11;
                uVar19 = unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x18) = *puVar8;
                *(uint *)(uVar22 - 0x14) = uVar19;
                *(uint *)(uVar22 - 0x10) = uVar11;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar15 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar19 = unaff_r11[4];
                  pbVar15 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                  uVar11 = puVar18[1];
                  pbVar4 = (byte *)puVar18[2];
                }
                else {
                  uVar11 = (uint)(byte)((byte)*puVar18 >> 1);
                  pbVar4 = (byte *)((int)puVar18 + 1);
                }
                uVar22 = uVar19;
                if (uVar11 <= uVar19) {
                  uVar22 = uVar11;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
                if (iVar3 == 0) {
                  if (uVar11 < uVar19) {
LAB_0c52d066:
                    uVar19 = unaff_r11[4];
                    uVar11 = unaff_r11[5];
                    *puVar8 = unaff_r11[3];
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar11;
                    uVar19 = puVar18[1];
                    uVar11 = puVar18[2];
                    unaff_r11[3] = *puVar18;
                    unaff_r11[4] = uVar19;
                    unaff_r11[5] = uVar11;
                    uVar19 = unaff_r7[0xe];
                    uVar11 = unaff_r7[0xf];
                    *puVar18 = *puVar8;
                    puVar18[1] = uVar19;
                    puVar18[2] = uVar11;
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
            uVar21 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar21 - 0x18) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar21 - 0x10);
              unaff_r7[9] = *(uint *)(uVar21 - 0x14);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar21 - 0x18) >> 1);
              iVar3 = unaff_r7[8] - 0x17;
            }
            uVar21 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar21 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar22,uVar21);
            if (iVar3 == 0) {
              if (uVar19 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar19 = unaff_r11[4];
              uVar11 = unaff_r11[5];
              *puVar8 = unaff_r11[3];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 0x14);
              uVar11 = *(uint *)(uVar22 - 0x10);
              unaff_r11[3] = *(uint *)(uVar22 - 0x18);
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0x18) = *puVar8;
              *(uint *)(uVar22 - 0x14) = uVar19;
              *(uint *)(uVar22 - 0x10) = uVar11;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar19 = unaff_r11[4];
              uVar22 = unaff_r11[5];
              *puVar8 = unaff_r11[3];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar22;
              uVar19 = puVar18[1];
              uVar22 = puVar18[2];
              unaff_r11[3] = *puVar18;
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar22;
              uVar19 = unaff_r7[0xe];
              pbVar15 = (byte *)unaff_r7[0xf];
              uVar22 = unaff_r7[4];
              *puVar18 = *puVar8;
              puVar18[1] = uVar19;
              puVar18[2] = (uint)pbVar15;
              if (uVar22 == 0) {
                pbVar15 = (byte *)((int)puVar18 + 1);
              }
              uVar19 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar19 - 0x18) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar19 - 0x14);
                iVar3 = *(int *)(uVar19 - 0x10);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar19 - 0x18) >> 1);
                iVar3 = unaff_r7[8] - 0x17;
              }
              uVar19 = uVar11;
              if (uVar22 <= uVar11) {
                uVar19 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar15,uVar19);
              if (iVar3 == 0) {
                if (uVar22 < uVar11) {
LAB_0c52cfea:
                  uVar19 = puVar18[1];
                  uVar11 = puVar18[2];
                  *puVar8 = *puVar18;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar11;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 0x14);
                  uVar11 = *(uint *)(uVar22 - 0x10);
                  *puVar18 = *(uint *)(uVar22 - 0x18);
                  puVar18[1] = uVar19;
                  puVar18[2] = uVar11;
                  uVar19 = unaff_r7[0xe];
                  uVar11 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0x18) = *puVar8;
                  *(uint *)(uVar22 - 0x14) = uVar19;
                  *(uint *)(uVar22 - 0x10) = uVar11;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cfea;
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar14 = (uint *)(unaff_r7[5] + 0xc + (int)unaff_r11);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar15 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar15 = (byte *)unaff_r11[8];
            unaff_r7[5] = unaff_r11[7];
          }
          bVar1 = (byte)*puVar14;
          uVar19 = (uint)bVar1;
          uVar11 = uVar19 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar11;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar14 + 1);
          }
          else {
            uVar19 = puVar14[1];
            pbVar4 = (byte *)puVar14[2];
          }
          uVar11 = unaff_r7[5];
          if (uVar19 <= unaff_r7[5]) {
            uVar11 = uVar19;
          }
          unaff_r7[3] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar11);
          if (iVar3 == 0) {
            if (uVar19 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar11 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar11 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar11 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar11 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar11 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar11 = unaff_r7[5];
            if (uVar19 <= unaff_r7[5]) {
              uVar11 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar11);
            if (iVar3 == 0) {
              if (unaff_r7[5] < uVar19) {
LAB_0c52d188:
                uVar19 = puVar14[1];
                uVar11 = puVar14[2];
                *puVar8 = *puVar14;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 0x20);
                uVar11 = *(uint *)(uVar22 - 0x1c);
                *puVar14 = *(uint *)(uVar22 - 0x24);
                puVar14[1] = uVar19;
                puVar14[2] = uVar11;
                pbVar15 = (byte *)unaff_r7[0xe];
                uVar19 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x24) = *puVar8;
                *(byte **)(uVar22 - 0x20) = pbVar15;
                *(uint *)(uVar22 - 0x1c) = uVar19;
                bVar1 = (byte)unaff_r11[6];
                bVar17 = (byte)*puVar14;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar19 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar19 = unaff_r11[7];
                  pbVar15 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar15 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar17 & 1) == 0) {
                  uVar11 = (uint)(bVar17 >> 1);
                  pbVar4 = (byte *)((int)puVar14 + 1);
                }
                else {
                  uVar11 = puVar14[1];
                  pbVar4 = (byte *)puVar14[2];
                }
                unaff_r7[9] = bVar17 & 1;
                uVar22 = uVar19;
                if (uVar11 <= uVar19) {
                  uVar22 = uVar11;
                }
                unaff_r7[4] = uVar19;
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
                if (iVar3 == 0) {
                  if (uVar11 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar19 = unaff_r11[7];
                    uVar11 = unaff_r11[8];
                    *puVar8 = unaff_r11[6];
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar11;
                    uVar19 = puVar14[1];
                    uVar11 = puVar14[2];
                    unaff_r11[6] = *puVar14;
                    unaff_r11[7] = uVar19;
                    unaff_r11[8] = uVar11;
                    uVar19 = unaff_r7[0xe];
                    uVar11 = unaff_r7[0xf];
                    *puVar14 = *puVar8;
                    puVar14[1] = uVar19;
                    puVar14[2] = uVar11;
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
            uVar11 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar11 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar11 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar11 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar11 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar11 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar11 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar11);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar19) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar19 = unaff_r11[7];
              uVar11 = unaff_r11[8];
              *puVar8 = unaff_r11[6];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = puVar14[1];
              uVar11 = puVar14[2];
              unaff_r11[6] = *puVar14;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar11;
              uVar19 = unaff_r7[0xe];
              pbVar15 = (byte *)unaff_r7[0xf];
              uVar11 = unaff_r7[4];
              *puVar14 = *puVar8;
              puVar14[1] = uVar19;
              puVar14[2] = (uint)pbVar15;
              if (uVar11 == 0) {
                pbVar15 = (byte *)((int)puVar14 + 1);
              }
              uVar19 = unaff_r7[8];
              bVar1 = *(byte *)(uVar19 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar19 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar11 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar19 - 0x23;
              }
              else {
                uVar11 = *(uint *)(uVar19 - 0x20);
                iVar3 = *(int *)(uVar19 - 0x1c);
              }
              uVar19 = unaff_r7[5];
              if (uVar11 <= unaff_r7[5]) {
                uVar19 = uVar11;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar15,uVar19);
              if (iVar3 != 0) {
                if (iVar3 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar11) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar19 = puVar14[1];
              uVar11 = puVar14[2];
              uVar22 = unaff_r7[8];
              *puVar8 = *puVar14;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              puVar9 = (uint *)(uVar22 - 0x24);
              uVar19 = *(uint *)(uVar22 - 0x20);
              uVar11 = *(uint *)(uVar22 - 0x1c);
              *puVar14 = *puVar9;
              puVar14[1] = uVar19;
              puVar14[2] = uVar11;
            }
            else {
              if (-1 < iVar3) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar22 = unaff_r7[8];
              puVar9 = (uint *)(uVar22 - 0x24);
              uVar19 = unaff_r11[7];
              uVar11 = unaff_r11[8];
              *puVar8 = unaff_r11[6];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = *(uint *)(uVar22 - 0x20);
              uVar11 = *(uint *)(uVar22 - 0x1c);
              unaff_r11[6] = *puVar9;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar11;
            }
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *puVar9 = *puVar8;
            puVar9[1] = uVar19;
            puVar9[2] = uVar11;
            unaff_r7[9] = (byte)*puVar14 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar18;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar15 = (byte *)((int)puVar18 + 1);
          }
          else {
            pbVar15 = (byte *)puVar18[2];
            unaff_r7[5] = puVar18[1];
          }
          bVar1 = (byte)*puVar13;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar19 = (uint)bVar1;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar13 + 1);
          }
          else {
            uVar19 = puVar13[1];
            pbVar4 = (byte *)puVar13[2];
          }
          uVar11 = unaff_r7[5];
          if (uVar19 <= unaff_r7[5]) {
            uVar11 = uVar19;
          }
          unaff_r7[3] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar11);
          if (iVar3 == 0) {
            if (uVar19 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar15 = (byte *)((int)puVar14 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar14 >> 1);
            }
            else {
              pbVar15 = (byte *)puVar14[2];
              unaff_r7[9] = puVar14[1];
            }
            uVar11 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar11 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[3],uVar11);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar19) {
LAB_0c52d2d8:
                uVar19 = puVar13[1];
                uVar11 = puVar13[2];
                *puVar8 = *puVar13;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar11;
                uVar19 = puVar14[1];
                uVar11 = puVar14[2];
                *puVar13 = *puVar14;
                puVar13[1] = uVar19;
                puVar13[2] = uVar11;
                uVar19 = unaff_r7[0xe];
                uVar11 = unaff_r7[0xf];
                *puVar14 = *puVar8;
                puVar14[1] = uVar19;
                puVar14[2] = uVar11;
                if (((byte)*puVar18 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*puVar18 >> 1);
                  pbVar15 = (byte *)((int)puVar18 + 1);
                }
                else {
                  uVar19 = puVar18[1];
                  pbVar15 = (byte *)puVar18[2];
                }
                if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
                  uVar11 = puVar13[1];
                  pbVar4 = (byte *)puVar13[2];
                }
                else {
                  uVar11 = (uint)(byte)((byte)*puVar13 >> 1);
                  pbVar4 = (byte *)((int)puVar13 + 1);
                }
                uVar22 = uVar19;
                if (uVar11 <= uVar19) {
                  uVar22 = uVar11;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
                if (iVar3 == 0) {
                  if (uVar11 < uVar19) {
LAB_0c52d32a:
                    uVar19 = puVar18[1];
                    uVar11 = puVar18[2];
                    *puVar8 = *puVar18;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar11;
                    uVar19 = puVar13[1];
                    uVar11 = puVar13[2];
                    *puVar18 = *puVar13;
                    puVar18[1] = uVar19;
                    puVar18[2] = uVar11;
                    uVar19 = unaff_r7[0xe];
                    uVar11 = unaff_r7[0xf];
                    *puVar13 = *puVar8;
                    puVar13[1] = uVar19;
                    puVar13[2] = uVar11;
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
              pbVar15 = (byte *)((int)puVar14 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar14 >> 1);
            }
            else {
              pbVar15 = (byte *)puVar14[2];
              unaff_r7[9] = puVar14[1];
            }
            uVar11 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar11 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[3],uVar11);
            if (iVar3 == 0) {
              if (uVar19 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar19 = puVar18[1];
              uVar11 = puVar18[2];
              *puVar8 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = puVar14[1];
              uVar11 = puVar14[2];
              *puVar18 = *puVar14;
              puVar18[1] = uVar19;
              puVar18[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              uVar11 = unaff_r7[0xf];
              *puVar14 = *puVar8;
              puVar14[1] = uVar19;
              puVar14[2] = uVar11;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar19 = puVar18[1];
              uVar11 = puVar18[2];
              *puVar8 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar11;
              uVar19 = puVar13[1];
              uVar11 = puVar13[2];
              uVar22 = unaff_r7[4];
              *puVar18 = *puVar13;
              puVar18[1] = uVar19;
              puVar18[2] = uVar11;
              uVar19 = unaff_r7[0xe];
              pbVar15 = (byte *)unaff_r7[0xf];
              *puVar13 = *puVar8;
              puVar13[1] = uVar19;
              puVar13[2] = (uint)pbVar15;
              if (uVar22 == 0) {
                pbVar15 = (byte *)((int)puVar13 + 1);
              }
              bVar1 = (byte)*puVar14;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar19 = (uint)bVar1;
              if (bVar23) {
                pbVar4 = (byte *)((int)puVar14 + 1);
              }
              else {
                uVar19 = puVar14[1];
                pbVar4 = (byte *)puVar14[2];
              }
              uVar11 = unaff_r7[5];
              if (uVar19 <= unaff_r7[5]) {
                uVar11 = uVar19;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar11);
              if (iVar3 == 0) {
                if (uVar19 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar19 = puVar13[1];
                  uVar11 = puVar13[2];
                  *puVar8 = *puVar13;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar11;
                  uVar19 = puVar14[1];
                  uVar11 = puVar14[2];
                  *puVar13 = *puVar14;
                  puVar13[1] = uVar19;
                  puVar13[2] = uVar11;
                  uVar19 = unaff_r7[0xe];
                  uVar11 = unaff_r7[0xf];
                  *puVar14 = *puVar8;
                  puVar14[1] = uVar19;
                  puVar14[2] = uVar11;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d29e;
            }
          }
          uVar19 = unaff_r11[1];
          uVar11 = unaff_r11[2];
          *puVar8 = *unaff_r11;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          uVar19 = puVar13[1];
          uVar11 = puVar13[2];
          *unaff_r11 = *puVar13;
          unaff_r11[1] = uVar19;
          unaff_r11[2] = uVar11;
          uVar19 = unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          *puVar13 = *puVar8;
          puVar13[1] = uVar19;
          puVar13[2] = uVar11;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar19 = unaff_r11[1];
          uVar11 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar19;
          unaff_r7[0xc] = uVar11;
          pbVar15 = (byte *)((int)unaff_r11 + 0xd);
          uVar19 = unaff_r7[0xb];
          uVar11 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar15;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar11 = (int)unaff_r7 + 0x29;
            uVar19 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar11;
          puVar13 = unaff_r11;
          do {
            while( true ) {
              puVar8 = puVar13;
              if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
                uVar11 = *(uint *)(pbVar15 + 3);
                pbVar4 = *(byte **)(pbVar15 + 7);
              }
              else {
                uVar11 = (uint)(byte)((byte)puVar8[3] >> 1);
                pbVar4 = pbVar15;
              }
              uVar22 = uVar19;
              if (uVar11 <= uVar19) {
                uVar22 = uVar11;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
              puVar13 = puVar8 + 3;
              if (iVar3 != 0) break;
              if (uVar19 <= uVar11) goto LAB_0c52d67e;
              pbVar15 = pbVar15 + 0xc;
            }
            pbVar15 = pbVar15 + 0xc;
          } while (iVar3 < 0);
LAB_0c52d67e:
          puVar18 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar8;
          puVar14 = puVar13;
          if (unaff_r11 != puVar8) {
            pbVar15 = (byte *)((int)puVar18 + -0xb);
            do {
              if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
                uVar11 = *(uint *)(pbVar15 + 3);
                pbVar4 = *(byte **)(pbVar15 + 7);
              }
              else {
                uVar11 = (uint)(pbVar15[-1] >> 1);
                pbVar4 = pbVar15;
              }
              uVar22 = uVar19;
              if (uVar11 <= uVar19) {
                uVar22 = uVar11;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
              puVar18 = (uint *)(pbVar15 + -1);
              if (iVar3 == 0) {
                if (uVar11 < uVar19) goto LAB_0c52e9fe;
              }
              else if (iVar3 < 0) goto LAB_0c52e9fe;
              pbVar15 = pbVar15 + -0xc;
            } while( true );
          }
          if (puVar13 < puVar18) {
            puVar8 = (uint *)unaff_r7[8];
            do {
              puVar18 = puVar8 + -3;
              if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                uVar11 = puVar8[-2];
                pbVar15 = (byte *)puVar8[-1];
              }
              else {
                uVar11 = (uint)(byte)((byte)puVar8[-3] >> 1);
                pbVar15 = (byte *)((int)puVar8 + -0xb);
              }
              uVar22 = uVar19;
              if (uVar11 <= uVar19) {
                uVar22 = uVar11;
              }
              iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[4],uVar22);
              if (iVar3 == 0) {
                if (uVar11 < uVar19) {
LAB_0c52db3c:
                  if (puVar13 < puVar18) goto LAB_0c52db48;
                  goto LAB_0c52d9ca;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52db3c;
              puVar8 = puVar18;
            } while (puVar13 < puVar18);
            goto LAB_0c52da52;
          }
          goto LAB_0c52d9ca;
        }
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar19 = unaff_r11[1];
          pbVar15 = (byte *)unaff_r11[2];
        }
        else {
          uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar15 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar11 = unaff_r11[-2];
          pbVar4 = (byte *)unaff_r11[-1];
        }
        else {
          uVar11 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar4 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar22 = uVar19;
        if (uVar11 <= uVar19) {
          uVar22 = uVar11;
        }
        iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
        if (iVar3 == 0) {
          if (uVar11 < uVar19) goto LAB_0c52d608;
        }
        else if (iVar3 < 0) goto LAB_0c52d608;
        uVar19 = *unaff_r11;
        uVar11 = unaff_r11[1];
        uVar22 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar19;
        unaff_r7[0xb] = uVar11;
        unaff_r7[0xc] = uVar22;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7[8] - 8);
          iVar3 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar19 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar3 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar22 = unaff_r7[0xb];
          uVar11 = unaff_r7[0xc];
        }
        else {
          uVar11 = (int)unaff_r7 + 0x29;
          uVar22 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar11;
        uVar11 = uVar19;
        if (uVar22 <= uVar19) {
          uVar11 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],iVar3,uVar11);
        if (iVar3 == 0) {
          if (uVar22 < uVar19) {
LAB_0c52d7f6:
            pbVar15 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar13 = (uint *)(pbVar15 + -1);
              if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
                uVar19 = *(uint *)(pbVar15 + 3);
                pbVar4 = *(byte **)(pbVar15 + 7);
              }
              else {
                uVar19 = (uint)(pbVar15[-1] >> 1);
                pbVar4 = pbVar15;
              }
              uVar11 = uVar19;
              if (uVar22 <= uVar19) {
                uVar11 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar4,uVar11);
              if (iVar3 == 0) {
                if (uVar22 < uVar19) goto LAB_0c52d856;
              }
              else if (iVar3 < 0) goto LAB_0c52d856;
              pbVar15 = pbVar15 + 0xc;
            } while( true );
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d7f6;
        puVar13 = unaff_r11 + 3;
        if (puVar13 < (uint *)unaff_r7[8]) {
          do {
            pbVar15 = (byte *)((int)puVar13 + 1);
            if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
              uVar19 = puVar13[1];
              pbVar15 = (byte *)puVar13[2];
            }
            else {
              uVar19 = (uint)(byte)((byte)*puVar13 >> 1);
            }
            uVar11 = uVar19;
            if (uVar22 <= uVar19) {
              uVar11 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar15,uVar11);
            if (iVar3 == 0) {
              if (uVar22 < uVar19) goto LAB_0c52d856;
            }
            else if (iVar3 < 0) goto LAB_0c52d856;
            puVar13 = puVar13 + 3;
          } while (puVar13 < (uint *)unaff_r7[8]);
          goto LAB_0c52ca3a;
        }
        goto LAB_0c52d828;
      }
      unaff_r7[9] = (uint)unaff_r11;
      if ((uint *)unaff_r7[8] == unaff_r11) {
        return;
      }
      uVar11 = uVar19 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar11 >> 1;
      unaff_r7[1] = uVar11;
      unaff_r7[7] = uVar19;
      puVar13 = unaff_r11 + (uVar11 & 0xfffffffe) + ((int)uVar11 >> 1);
      goto LAB_0c52cb90;
    }
    puVar13 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar8 = (uint *)unaff_r7[9];
      if (puVar13 == puVar8) {
        return;
      }
      puVar18 = puVar8 + 3;
      if (puVar13 == puVar18) {
        return;
      }
      pbVar15 = (byte *)((int)puVar8 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar13 == unaff_r11) {
      return;
    }
    puVar8 = unaff_r11 + 3;
    if (puVar13 == puVar8) {
      return;
    }
    pbVar15 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar11 = uVar19;
  if (uVar22 <= uVar19) {
    uVar11 = uVar22;
  }
  iVar3 = FUN_0ca4ed90(iVar12,iVar3,uVar11);
  if (iVar3 == 0) {
    if (uVar19 <= uVar22) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  pbVar15 = (byte *)unaff_r7[9];
  puVar13 = (uint *)(pbVar15 + 0xc);
  uVar19 = *(uint *)(pbVar15 + 0x10);
  uVar11 = *(uint *)(pbVar15 + 0x14);
  unaff_r7[0xd] = *puVar13;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar11;
  uVar19 = puVar18[1];
  uVar11 = puVar18[2];
  *puVar13 = *puVar18;
  *(uint *)(pbVar15 + 0x10) = uVar19;
  *(uint *)(pbVar15 + 0x14) = uVar11;
  uVar19 = unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *puVar18 = unaff_r7[0xd];
  puVar18[1] = uVar19;
  puVar18[2] = uVar11;
  if ((int)((uint)*pbVar15 << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar15 + 4);
    pbVar4 = *(byte **)(pbVar15 + 8);
  }
  else {
    pbVar4 = pbVar15 + 1;
    uVar19 = (uint)(*pbVar15 >> 1);
  }
  if (bVar17 == 0) {
    iVar3 = unaff_r7[9] + 0xd;
  }
  else {
    iVar3 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar11 = uVar19;
  if (uVar22 <= uVar19) {
    uVar11 = uVar22;
  }
  iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar11);
  if (iVar3 == 0) {
    if (uVar19 <= uVar22) {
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
  puVar8 = (uint *)unaff_r7[9];
  uVar19 = puVar8[1];
  uVar11 = puVar8[2];
  unaff_r7[0xd] = *puVar8;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar11;
  uVar19 = puVar13[1];
  uVar11 = puVar13[2];
  *puVar8 = *puVar13;
  puVar8[1] = uVar19;
  puVar8[2] = uVar11;
  uVar19 = unaff_r7[0xe];
  uVar11 = unaff_r7[0xf];
  *puVar13 = unaff_r7[0xd];
  puVar13[1] = uVar19;
  puVar13[2] = uVar11;
  return;
LAB_0c52e9fe:
  if (puVar13 < puVar18) {
LAB_0c52db48:
    puVar8 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)puVar13;
    unaff_r7[1] = (uint)puVar18;
LAB_0c52db5e:
    uVar11 = puVar13[1];
    uVar22 = puVar13[2];
    *puVar8 = *puVar13;
    puVar8[1] = uVar11;
    puVar8[2] = uVar22;
    uVar11 = puVar18[1];
    uVar22 = puVar18[2];
    *puVar13 = *puVar18;
    puVar13[1] = uVar11;
    puVar13[2] = uVar22;
    uVar11 = puVar8[1];
    uVar22 = puVar8[2];
    *puVar18 = *puVar8;
    puVar18[1] = uVar11;
    puVar18[2] = uVar22;
    unaff_r7[5] = (uint)puVar13;
    puVar14 = puVar13;
    do {
      puVar13 = puVar14 + 3;
      uVar11 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
        uVar22 = puVar14[4];
        uVar11 = puVar14[5];
      }
      else {
        uVar22 = (uint)(byte)((byte)*puVar13 >> 1);
      }
      uVar21 = uVar19;
      if (uVar22 <= uVar19) {
        uVar21 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(uVar11,unaff_r7[4],uVar21);
      if (iVar3 == 0) {
        if (uVar19 <= uVar22) goto LAB_0c52dba2;
      }
      else if (-1 < iVar3) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)puVar13;
      puVar14 = puVar13;
    } while( true );
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar19 = puVar13[-2];
  uVar11 = puVar13[-1];
  *unaff_r11 = puVar13[-3];
  unaff_r11[1] = uVar19;
  unaff_r11[2] = uVar11;
  puVar8 = (uint *)unaff_r7[3];
  uVar19 = puVar8[1];
  uVar11 = puVar8[2];
  puVar13[-3] = *puVar8;
  puVar13[-2] = uVar19;
  puVar13[-1] = uVar11;
  if (puVar14 < puVar18) {
LAB_0c52db24:
    FUN_0c52bdec(unaff_r11,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
    unaff_r7[6] = 0;
    pbVar15 = extraout_r1;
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
    uVar19 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar19 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar11 = unaff_r11[4];
    uVar22 = unaff_r11[5];
  }
  else {
    uVar22 = unaff_r7[9];
    uVar11 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar21 = uVar19;
  if (uVar11 <= uVar19) {
    uVar21 = uVar11;
  }
  iVar3 = FUN_0ca4ed90(uVar22,unaff_r7[4],uVar21);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) goto LAB_0c52f316;
LAB_0c52eede:
    bVar1 = (byte)unaff_r11[6];
    if ((bVar1 & 1) == 0) {
      uVar21 = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar21 = unaff_r11[7];
      pbVar15 = (byte *)unaff_r11[8];
    }
    uVar7 = uVar11;
    if (uVar21 <= uVar11) {
      uVar7 = uVar21;
    }
    unaff_r7[3] = bVar1 & 1;
    iVar3 = FUN_0ca4ed90(pbVar15,uVar22,uVar7);
    uVar22 = unaff_r7[3];
    if (iVar3 == 0) {
      if (uVar21 < uVar11) {
LAB_0c52f3ae:
        puVar8 = unaff_r7 + 0xd;
        puVar18 = unaff_r11 + 3;
        uVar11 = unaff_r11[4];
        uVar7 = unaff_r11[5];
        *puVar8 = *puVar18;
        unaff_r7[0xe] = uVar11;
        unaff_r7[0xf] = uVar7;
        *puVar18 = unaff_r11[6];
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar11 = unaff_r7[0xe];
        uVar7 = unaff_r7[0xf];
        unaff_r11[6] = *puVar8;
        unaff_r11[7] = uVar11;
        unaff_r11[8] = uVar7;
        if (uVar22 != 0) {
          unaff_r7[9] = unaff_r11[5];
        }
        uVar11 = uVar19;
        if (uVar21 <= uVar19) {
          uVar11 = uVar21;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar11);
        if (iVar3 == 0) {
          if (uVar21 < uVar19) {
LAB_0c52f3f4:
            uVar19 = unaff_r11[1];
            uVar11 = unaff_r11[2];
            *puVar8 = *unaff_r11;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar11;
            *unaff_r11 = *puVar18;
            unaff_r11[1] = unaff_r11[4];
            unaff_r11[2] = unaff_r11[5];
            uVar19 = unaff_r7[0xe];
            uVar11 = unaff_r7[0xf];
            *puVar18 = *puVar8;
            unaff_r11[4] = uVar19;
            unaff_r11[5] = uVar11;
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
    uVar21 = (uint)bVar1;
    if (bVar23) {
      pbVar15 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar21 = unaff_r11[7];
      pbVar15 = (byte *)unaff_r11[8];
    }
    uVar7 = uVar11;
    if (uVar21 <= uVar11) {
      uVar7 = uVar21;
    }
    unaff_r7[4] = (uint)pbVar15;
    iVar3 = FUN_0ca4ed90(pbVar15,uVar22,uVar7);
    uVar22 = unaff_r7[4];
    if (iVar3 == 0) {
      if (uVar11 <= uVar21) goto LAB_0c52f348;
LAB_0c52f428:
      uVar19 = unaff_r11[1];
      uVar11 = unaff_r11[2];
      unaff_r7[0xd] = *unaff_r11;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      *unaff_r11 = unaff_r11[6];
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar19 = unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      unaff_r11[6] = unaff_r7[0xd];
      unaff_r11[7] = uVar19;
      unaff_r11[8] = uVar11;
    }
    else {
      if (iVar3 < 0) goto LAB_0c52f428;
LAB_0c52f348:
      uVar11 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      puVar8 = unaff_r7 + 0xd;
      *puVar8 = *unaff_r11;
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar7;
      puVar18 = unaff_r11 + 3;
      *unaff_r11 = *puVar18;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar11 = unaff_r7[0xe];
      uVar7 = unaff_r7[0xf];
      *puVar18 = *puVar8;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar7;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar11 = uVar19;
      if (uVar21 <= uVar19) {
        uVar11 = uVar21;
      }
      iVar3 = FUN_0ca4ed90(uVar22,unaff_r7[9],uVar11);
      if (iVar3 == 0) {
        if (uVar21 < uVar19) {
LAB_0c52f38c:
          uVar19 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar8 = *puVar18;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          *puVar18 = unaff_r11[6];
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar19 = unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          unaff_r11[6] = *puVar8;
          unaff_r11[7] = uVar19;
          unaff_r11[8] = uVar11;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f38c;
    }
  }
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar15 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar8 = (uint *)(pbVar15 + -1);
      if ((int)((uint)pbVar15[-0xd] << 0x1f) < 0) {
        pbVar4 = *(byte **)(pbVar15 + -5);
        uVar19 = *(uint *)(pbVar15 + -9);
      }
      else {
        pbVar4 = pbVar15 + -0xc;
        uVar19 = (uint)(pbVar15[-0xd] >> 1);
      }
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar15 + 3);
        pbVar10 = *(byte **)(pbVar15 + 7);
      }
      else {
        uVar11 = (uint)(byte)((byte)*puVar8 >> 1);
        pbVar10 = pbVar15;
      }
      uVar22 = uVar19;
      if (uVar11 <= uVar19) {
        uVar22 = uVar11;
      }
      unaff_r7[4] = uVar19;
      iVar3 = FUN_0ca4ed90(pbVar10,pbVar4,uVar22);
      if (iVar3 == 0) {
        if (uVar11 < unaff_r7[4]) {
LAB_0c52f562:
          uVar19 = *(uint *)(pbVar15 + 3);
          uVar11 = *(uint *)(pbVar15 + 7);
          unaff_r7[0xd] = *puVar8;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          uVar19 = unaff_r7[0xd];
          *puVar8 = 0;
          pbVar15[3] = 0;
          pbVar15[4] = 0;
          pbVar15[5] = 0;
          pbVar15[6] = 0;
          bVar23 = ((byte)uVar19 & 1) == 0;
          pbVar15[7] = 0;
          pbVar15[8] = 0;
          pbVar15[9] = 0;
          pbVar15[10] = 0;
          uVar11 = unaff_r7[0xe];
          if (bVar23) {
            uVar11 = (uint)(byte)((byte)uVar19 >> 1);
          }
          uVar19 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar19 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar8;
          unaff_r7[4] = uVar19;
          puVar18 = (uint *)(pbVar15 + -0xd);
          while( true ) {
            puVar14 = puVar18;
            uVar19 = puVar14[1];
            uVar22 = puVar14[2];
            *puVar8 = *puVar14;
            puVar8[1] = uVar19;
            puVar8[2] = uVar22;
            *(byte *)puVar14 = 0;
            *(byte *)((int)puVar14 + 1) = 0;
            if (unaff_r11 == puVar14) break;
            bVar1 = (byte)puVar14[-3];
            pbVar4 = (byte *)((int)puVar14 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar14[-2];
              pbVar4 = (byte *)puVar14[-1];
            }
            uVar22 = uVar19;
            if (uVar11 <= uVar19) {
              uVar22 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[4],pbVar4,uVar22);
            if (iVar3 == 0) {
              if (uVar19 <= uVar11) break;
            }
            else if (-1 < iVar3) break;
            puVar18 = puVar14 + -3;
            puVar8 = puVar14;
          }
          uVar22 = unaff_r7[9];
          uVar19 = unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          *puVar14 = unaff_r7[0xd];
          puVar14[1] = uVar19;
          puVar14[2] = uVar11;
          unaff_r7[9] = uVar22 + 1;
          if (uVar22 + 1 == 8) {
            unaff_r7[9] = (uint)(unaff_r7[5] == unaff_r7[3] + 0xc);
            goto LAB_0c52d9f6;
          }
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f562;
      pbVar4 = pbVar15 + 0xb;
      pbVar15 = pbVar15 + 0xc;
    } while ((byte *)unaff_r7[5] != pbVar4);
  }
  iVar3 = (int)(unaff_r7[8] - (int)puVar13) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52dd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 * -0x55555554 + 0xc52dd04))();
    return;
  }
  unaff_r7[9] = 1;
  goto LAB_0c52e84c;
LAB_0c52dba2:
  *unaff_r7 = (uint)puVar8;
  pbVar15 = (byte *)((int)puVar18 + -0xb);
  do {
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar15 + 3);
      pbVar4 = *(byte **)(pbVar15 + 7);
    }
    else {
      uVar11 = (uint)(pbVar15[-1] >> 1);
      pbVar4 = pbVar15;
    }
    uVar22 = uVar19;
    if (uVar11 <= uVar19) {
      uVar22 = uVar11;
    }
    iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
    puVar18 = (uint *)(pbVar15 + -1);
    if (iVar3 == 0) {
      if (uVar11 < uVar19) break;
    }
    else if (iVar3 < 0) break;
    pbVar15 = pbVar15 + -0xc;
  } while( true );
  puVar8 = (uint *)*unaff_r7;
  if (puVar18 <= puVar13) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar18 = (uint *)unaff_r7[1];
  puVar14 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 != (uint *)unaff_r7[5]) goto LAB_0c52da58;
LAB_0c52d9ca:
  if ((int)((uint)(byte)puVar13[-3] << 0x1f) < 0) {
    FUN_0c9c1eac(puVar13[-1],puVar13[-3] & 0xfffffffe);
  }
  puVar8 = (uint *)unaff_r7[3];
  uVar19 = *puVar8;
  uVar11 = puVar8[1];
  puVar13[-1] = puVar8[2];
  puVar13[-2] = uVar11;
  puVar13[-3] = uVar19;
  if (puVar14 < puVar18) goto LAB_0c52db24;
  unaff_r7[9] = 1;
LAB_0c52d9f6:
  iVar3 = (int)(unaff_r7[8] - (int)puVar13) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc52da0c) * 2 + 0xc52da0c))();
    return;
  }
LAB_0c52e84c:
  bVar1 = (byte)*puVar13;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar19 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)puVar13 + 1);
  }
  else {
    uVar19 = puVar13[1];
    unaff_r7[4] = puVar13[2];
  }
  if ((int)((uint)(byte)puVar13[3] << 0x1f) < 0) {
    uVar11 = puVar13[4];
    pbVar15 = (byte *)puVar13[5];
  }
  else {
    uVar11 = (uint)(byte)((byte)puVar13[3] >> 1);
    pbVar15 = (byte *)((int)puVar13 + 0xd);
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[4],uVar22);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) {
LAB_0c52f192:
      bVar1 = (byte)puVar13[6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar22 = (uint)bVar1;
      if (bVar23) {
        pbVar4 = (byte *)((int)puVar13 + 0x19);
      }
      else {
        uVar22 = puVar13[7];
        pbVar4 = (byte *)puVar13[8];
      }
      uVar21 = uVar11;
      if (uVar22 <= uVar11) {
        uVar21 = uVar22;
      }
      unaff_r7[4] = (uint)pbVar4;
      iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
      uVar21 = unaff_r7[4];
      if (iVar3 == 0) {
        if (uVar22 < uVar11) {
LAB_0c52f28c:
          uVar19 = puVar13[1];
          uVar11 = puVar13[2];
          unaff_r7[0xd] = *puVar13;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          *puVar13 = puVar13[6];
          puVar13[1] = puVar13[7];
          puVar13[2] = puVar13[8];
          pbVar15 = (byte *)unaff_r7[0xe];
          uVar19 = unaff_r7[0xf];
          puVar13[6] = unaff_r7[0xd];
          puVar13[7] = (uint)pbVar15;
          puVar13[8] = uVar19;
          goto LAB_0c52e8be;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f28c;
      uVar11 = puVar13[1];
      uVar7 = puVar13[2];
      puVar8 = unaff_r7 + 0xd;
      *puVar8 = *puVar13;
      unaff_r7[0xe] = uVar11;
      unaff_r7[0xf] = uVar7;
      puVar18 = puVar13 + 3;
      *puVar13 = *puVar18;
      puVar13[1] = puVar13[4];
      puVar13[2] = puVar13[5];
      uVar11 = unaff_r7[0xe];
      uVar7 = unaff_r7[0xf];
      *puVar18 = *puVar8;
      puVar13[4] = uVar11;
      puVar13[5] = uVar7;
      if (unaff_r7[3] == 0) {
        pbVar15 = (byte *)((int)puVar13 + 0xd);
      }
      else {
        pbVar15 = (byte *)puVar13[5];
      }
      uVar11 = uVar19;
      if (uVar22 <= uVar19) {
        uVar11 = uVar22;
      }
      uVar24 = FUN_0ca4ed90(uVar21,pbVar15,uVar11);
      pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar19 <= uVar22) goto LAB_0c52e8be;
      }
      else if (-1 < (int)uVar24) goto LAB_0c52e8be;
      uVar19 = puVar13[4];
      uVar11 = puVar13[5];
      *puVar8 = *puVar18;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      *puVar18 = puVar13[6];
      puVar13[4] = puVar13[7];
      puVar13[5] = puVar13[8];
      pbVar15 = (byte *)unaff_r7[0xe];
      uVar19 = unaff_r7[0xf];
      puVar13[6] = *puVar8;
      puVar13[7] = (uint)pbVar15;
      puVar13[8] = uVar19;
      goto LAB_0c52e8be;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f192;
  bVar1 = (byte)puVar13[6];
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)puVar13 + 0x19);
  }
  else {
    uVar22 = puVar13[7];
    pbVar4 = (byte *)puVar13[8];
  }
  uVar21 = uVar11;
  if (uVar22 <= uVar11) {
    uVar21 = uVar22;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar21 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar11 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar8 = unaff_r7 + 0xd;
  puVar18 = puVar13 + 3;
  uVar11 = puVar13[4];
  uVar7 = puVar13[5];
  *puVar8 = *puVar18;
  unaff_r7[0xe] = uVar11;
  unaff_r7[0xf] = uVar7;
  *puVar18 = puVar13[6];
  puVar13[4] = puVar13[7];
  puVar13[5] = puVar13[8];
  uVar11 = unaff_r7[0xe];
  uVar7 = unaff_r7[0xf];
  puVar13[6] = *puVar8;
  puVar13[7] = uVar11;
  puVar13[8] = uVar7;
  if (uVar21 == 0) {
    pbVar15 = (byte *)((int)puVar13 + 0xd);
  }
  else {
    pbVar15 = (byte *)puVar13[5];
  }
  uVar11 = uVar19;
  if (uVar22 <= uVar19) {
    uVar11 = uVar22;
  }
  uVar24 = FUN_0ca4ed90(pbVar15,unaff_r7[4],uVar11);
  pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar19 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar19 = puVar13[1];
  uVar11 = puVar13[2];
  *puVar8 = *puVar13;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar11;
  *puVar13 = *puVar18;
  puVar13[1] = puVar13[4];
  puVar13[2] = puVar13[5];
  pbVar15 = (byte *)unaff_r7[0xe];
  uVar19 = unaff_r7[0xf];
  *puVar18 = *puVar8;
  puVar13[4] = (uint)pbVar15;
  puVar13[5] = uVar19;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != puVar13 + 9) {
    unaff_r7[4] = 0;
    pbVar4 = (byte *)((int)puVar13 + 0x25);
    do {
      puVar8 = (uint *)(pbVar4 + -1);
      if ((int)((uint)pbVar4[-0xd] << 0x1f) < 0) {
        pbVar15 = *(byte **)(pbVar4 + -5);
        uVar19 = *(uint *)(pbVar4 + -9);
      }
      else {
        pbVar15 = pbVar4 + -0xc;
        uVar19 = (uint)(pbVar4[-0xd] >> 1);
      }
      if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar4 + 3);
        pbVar10 = *(byte **)(pbVar4 + 7);
      }
      else {
        uVar11 = (uint)(byte)((byte)*puVar8 >> 1);
        pbVar10 = pbVar4;
      }
      uVar22 = uVar19;
      if (uVar11 <= uVar19) {
        uVar22 = uVar11;
      }
      unaff_r7[3] = uVar19;
      uVar24 = FUN_0ca4ed90(pbVar10,pbVar15,uVar22);
      pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar11 < unaff_r7[3]) {
LAB_0c52f500:
          uVar19 = *(uint *)(pbVar4 + 3);
          uVar11 = *(uint *)(pbVar4 + 7);
          unaff_r7[0xd] = *puVar8;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          uVar19 = unaff_r7[0xd];
          *puVar8 = 0;
          pbVar4[3] = 0;
          pbVar4[4] = 0;
          pbVar4[5] = 0;
          pbVar4[6] = 0;
          bVar23 = ((byte)uVar19 & 1) == 0;
          pbVar4[7] = 0;
          pbVar4[8] = 0;
          pbVar4[9] = 0;
          pbVar4[10] = 0;
          uVar11 = unaff_r7[0xe];
          if (bVar23) {
            uVar11 = (uint)(byte)((byte)uVar19 >> 1);
          }
          uVar19 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar19 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar8;
          unaff_r7[3] = uVar19;
          puVar18 = (uint *)(pbVar4 + -0xd);
          while( true ) {
            puVar14 = puVar18;
            uVar19 = puVar14[1];
            uVar22 = puVar14[2];
            *puVar8 = *puVar14;
            puVar8[1] = uVar19;
            puVar8[2] = uVar22;
            *(byte *)puVar14 = 0;
            *(byte *)((int)puVar14 + 1) = 0;
            if (puVar14 == puVar13) break;
            bVar1 = (byte)puVar14[-3];
            pbVar15 = (byte *)((int)puVar14 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar14[-2];
              pbVar15 = (byte *)puVar14[-1];
            }
            uVar22 = uVar19;
            if (uVar11 <= uVar19) {
              uVar22 = uVar11;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[3],pbVar15,uVar22);
            if (iVar3 == 0) {
              if (uVar19 <= uVar11) break;
            }
            else if (-1 < iVar3) break;
            puVar18 = puVar14 + -3;
            puVar8 = puVar14;
          }
          uVar11 = unaff_r7[4];
          pbVar15 = (byte *)unaff_r7[0xe];
          uVar19 = unaff_r7[0xf];
          *puVar14 = unaff_r7[0xd];
          puVar14[1] = (uint)pbVar15;
          puVar14[2] = uVar19;
          unaff_r7[4] = uVar11 + 1;
          if (uVar11 + 1 == 8) goto code_r0x0c52db10;
        }
      }
      else if ((int)uVar24 < 0) goto LAB_0c52f500;
      pbVar10 = pbVar4 + 0xb;
      pbVar4 = pbVar4 + 0xc;
      if ((byte *)unaff_r7[8] == pbVar10) break;
    } while( true );
  }
  goto LAB_0c52e0ee;
code_r0x0c52db10:
  if (unaff_r7[8] == unaff_r7[2] + 0xc) goto LAB_0c52e0ee;
  if (unaff_r7[9] != 0) goto LAB_0c52be02;
  goto LAB_0c52db24;
LAB_0c52d856:
  if (puVar13 < (uint *)unaff_r7[8]) {
    iVar3 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar8 = (uint *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar19 = *(uint *)(iVar3 + 3);
          iVar12 = *(int *)(iVar3 + 7);
        }
        else {
          uVar19 = (uint)(*(byte *)(iVar3 + -1) >> 1);
          iVar12 = iVar3;
        }
        uVar11 = uVar19;
        if (uVar22 <= uVar19) {
          uVar11 = uVar22;
        }
        iVar12 = FUN_0ca4ed90(unaff_r7[9],iVar12,uVar11);
        if (iVar12 != 0) break;
        if (uVar19 <= uVar22) goto LAB_0c52d88e;
        iVar3 = iVar3 + -0xc;
      }
      iVar3 = iVar3 + -0xc;
    } while (iVar12 < 0);
LAB_0c52d88e:
    if (puVar13 < puVar8) {
      puVar18 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar19 = puVar13[1];
        uVar11 = puVar13[2];
        *puVar18 = *puVar13;
        puVar18[1] = uVar19;
        puVar18[2] = uVar11;
        uVar19 = puVar8[1];
        uVar11 = puVar8[2];
        *puVar13 = *puVar8;
        puVar13[1] = uVar19;
        puVar13[2] = uVar11;
        uVar19 = puVar18[1];
        uVar11 = puVar18[2];
        *puVar8 = *puVar18;
        puVar8[1] = uVar19;
        puVar8[2] = uVar11;
        do {
          while( true ) {
            puVar14 = puVar13;
            puVar13 = puVar14 + 3;
            bVar1 = (byte)*puVar13;
            pbVar15 = (byte *)((int)puVar14 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar14[4];
              pbVar15 = (byte *)puVar14[5];
            }
            uVar11 = uVar19;
            if (uVar22 <= uVar19) {
              uVar11 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar15,uVar11);
            if (iVar3 != 0) break;
            if (uVar22 < uVar19) goto LAB_0c52edac;
          }
        } while (-1 < iVar3);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar18;
        pbVar15 = (byte *)((int)puVar8 + -0xb);
        do {
          while( true ) {
            puVar8 = (uint *)(pbVar15 + -1);
            if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
              uVar19 = *(uint *)(pbVar15 + 3);
              pbVar4 = *(byte **)(pbVar15 + 7);
            }
            else {
              uVar19 = (uint)(pbVar15[-1] >> 1);
              pbVar4 = pbVar15;
            }
            uVar11 = uVar19;
            if (uVar22 <= uVar19) {
              uVar11 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar4,uVar11);
            if (iVar3 != 0) break;
            if (uVar19 <= uVar22) goto LAB_0c52ede8;
            pbVar15 = pbVar15 + -0xc;
          }
          pbVar15 = pbVar15 + -0xc;
        } while (iVar3 < 0);
LAB_0c52ede8:
        puVar18 = (uint *)unaff_r7[5];
      } while (puVar13 < puVar8);
      puVar8 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar14 = puVar13 + -3;
  puVar8 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar14;
  if (puVar8 == puVar14) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar13[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar13[-1],puVar13[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
    }
    uVar19 = puVar14[1];
    uVar11 = puVar14[2];
    *puVar8 = *puVar14;
    puVar8[1] = uVar19;
    puVar8[2] = uVar11;
    *(byte *)((int)puVar13 + -0xb) = 0;
    *(byte *)(puVar13 + -3) = 0;
  }
  puVar8 = (uint *)unaff_r7[3];
  pbVar15 = (byte *)puVar8[1];
  uVar19 = puVar8[2];
  *unaff_r11 = *puVar8;
  unaff_r11[1] = (uint)pbVar15;
  unaff_r11[2] = uVar19;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar19 = unaff_r7[9];
    iVar3 = (int)((int)puVar13 - uVar19) >> 2;
    if ((int)(unaff_r7[6] + iVar3 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar3 * -0x55555555)) {
      iVar12 = iVar3 * 0x55555556 + 1;
      iVar3 = iVar3 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar19 + iVar12 * 0xc);
      puVar8 = (uint *)(uVar19 + iVar12 * 0xc);
      uVar19 = bVar1 & 1;
      if (iVar3 < (int)unaff_r7[7]) {
        bVar17 = (byte)puVar8[3];
        if ((bVar17 & 1) == 0) {
          uVar11 = (uint)(bVar17 >> 1);
          pbVar15 = (byte *)((int)puVar8 + 0xd);
        }
        else {
          uVar11 = puVar8[4];
          pbVar15 = (byte *)puVar8[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar4 = (byte *)((int)puVar8 + 1);
          uVar22 = (uint)(byte)((byte)*puVar8 >> 1);
        }
        else {
          uVar22 = puVar8[1];
          pbVar4 = (byte *)puVar8[2];
        }
        uVar21 = uVar11;
        if (uVar22 <= uVar11) {
          uVar21 = uVar22;
        }
        unaff_r7[5] = bVar17 & 1;
        iVar2 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
        if (iVar2 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52d426:
            puVar8 = puVar8 + 3;
            iVar12 = iVar3;
            uVar19 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
        uVar11 = puVar13[1];
        pbVar15 = (byte *)puVar13[2];
      }
      else {
        uVar11 = (uint)(byte)((byte)*puVar13 >> 1);
        pbVar15 = (byte *)((int)puVar13 + 1);
      }
      if (uVar19 == 0) {
        pbVar4 = (byte *)((int)puVar8 + 1);
        uVar19 = (uint)(byte)((byte)*puVar8 >> 1);
      }
      else {
        uVar19 = puVar8[1];
        pbVar4 = (byte *)puVar8[2];
      }
      uVar22 = uVar11;
      if (uVar19 <= uVar11) {
        uVar22 = uVar19;
      }
      iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
      if (iVar3 == 0) {
        if (uVar11 <= uVar19) {
LAB_0c52cc32:
          uVar19 = puVar13[1];
          uVar11 = puVar13[2];
          unaff_r7[0xd] = *puVar13;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar11;
          uVar19 = unaff_r7[4];
          uVar11 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar13 = uVar19;
          puVar13[1] = uVar19;
          puVar13[2] = uVar19;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar19 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar19 = uVar11;
          }
          unaff_r7[5] = uVar19;
          uVar19 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar19 = uVar22;
          }
          unaff_r7[2] = uVar19;
          puVar18 = puVar13;
LAB_0c52cc6a:
          do {
            puVar14 = puVar8;
            uVar22 = unaff_r7[4];
            uVar19 = puVar14[1];
            uVar11 = puVar14[2];
            *puVar18 = *puVar14;
            puVar18[1] = uVar19;
            puVar18[2] = uVar11;
            *(short *)puVar14 = (short)uVar22;
            if ((int)unaff_r7[6] < iVar12) break;
            iVar3 = iVar12 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar3 * 0xc);
            puVar8 = (uint *)(unaff_r7[9] + iVar3 * 0xc);
            iVar12 = iVar12 * 2 + 2;
            if (iVar12 < (int)unaff_r7[7]) {
              bVar17 = (byte)puVar8[3];
              unaff_r7[3] = bVar17 & 1;
              if ((bVar17 & 1) == 0) {
                uVar19 = (uint)(bVar17 >> 1);
                pbVar15 = (byte *)((int)puVar8 + 0xd);
              }
              else {
                uVar19 = puVar8[4];
                pbVar15 = (byte *)puVar8[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar4 = (byte *)((int)puVar8 + 1);
                uVar11 = (uint)(byte)((byte)*puVar8 >> 1);
              }
              else {
                uVar11 = puVar8[1];
                pbVar4 = (byte *)puVar8[2];
              }
              uVar22 = uVar19;
              if (uVar11 <= uVar19) {
                uVar22 = uVar11;
              }
              *unaff_r7 = uVar11;
              iVar2 = FUN_0ca4ed90(pbVar4,pbVar15,uVar22);
              if (iVar2 == 0) {
                if (uVar19 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar8 = puVar8 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar15 = (byte *)((int)puVar8 + 1);
              uVar19 = (uint)(byte)((byte)*puVar8 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar12 = iVar3;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar19 = puVar8[1];
              pbVar15 = (byte *)puVar8[2];
            }
            uVar11 = unaff_r7[5];
            if (uVar19 <= unaff_r7[5]) {
              uVar11 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[2],uVar11);
            puVar18 = puVar14;
            if (iVar3 != 0) {
              if (iVar3 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar19);
          uVar19 = unaff_r7[0xe];
          uVar11 = unaff_r7[0xf];
          *puVar14 = unaff_r7[0xd];
          puVar14[1] = uVar19;
          puVar14[2] = uVar11;
        }
      }
      else if (-1 < iVar3) goto LAB_0c52cc32;
    }
    bVar23 = puVar13 != (uint *)unaff_r7[9];
    puVar13 = puVar13 + -3;
  } while (bVar23);
  uVar11 = unaff_r7[1];
  puVar13 = (uint *)unaff_r7[8];
  puVar8 = unaff_r7 + 10;
  uVar19 = unaff_r7[7];
  do {
    puVar18 = (uint *)unaff_r7[9];
    iVar3 = 0;
    unaff_r7[8] = (int)uVar11 >> 1;
    uVar11 = puVar18[1];
    uVar22 = puVar18[2];
    *puVar8 = *puVar18;
    puVar8[1] = uVar11;
    puVar8[2] = uVar22;
    *puVar18 = 0;
    puVar18[1] = 0;
    unaff_r7[6] = (uint)puVar8;
    unaff_r7[7] = (uint)puVar13;
    puVar18[2] = 0;
    do {
      iVar12 = iVar3 * 2 + 2;
      puVar14 = puVar18 + (iVar3 + 1) * 3;
      iVar3 = iVar3 * 2 + 1;
      if (iVar12 < (int)uVar19) {
        if (((byte)puVar14[3] & 1) == 0) {
          uVar11 = (uint)(byte)((byte)puVar14[3] >> 1);
          pbVar15 = (byte *)((int)puVar14 + 0xd);
        }
        else {
          uVar11 = puVar14[4];
          pbVar15 = (byte *)puVar14[5];
        }
        if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
          uVar22 = puVar14[1];
          pbVar4 = (byte *)puVar14[2];
        }
        else {
          uVar22 = (uint)(byte)((byte)*puVar14 >> 1);
          pbVar4 = (byte *)((int)puVar14 + 1);
        }
        uVar21 = uVar11;
        if (uVar22 <= uVar11) {
          uVar21 = uVar22;
        }
        iVar2 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
        if (iVar2 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52d432:
            puVar14 = puVar14 + 3;
            iVar3 = iVar12;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar11 = puVar14[1];
      uVar22 = puVar14[2];
      *puVar18 = *puVar14;
      puVar18[1] = uVar11;
      puVar18[2] = uVar22;
      uVar11 = unaff_r7[8];
      *(undefined2 *)puVar14 = 0;
      puVar18 = puVar14;
    } while (iVar3 <= (int)uVar11);
    puVar8 = (uint *)unaff_r7[6];
    uVar11 = unaff_r7[7];
    puVar13 = (uint *)(uVar11 - 0xc);
    if (puVar14 == puVar13) {
      uVar22 = puVar8[1];
      uVar21 = puVar8[2];
      *puVar13 = *puVar8;
      *(uint *)(uVar11 - 8) = uVar22;
      *(uint *)(uVar11 - 4) = uVar21;
    }
    else {
      pbVar15 = (byte *)((int)puVar14 + (0xc - unaff_r7[9]));
      uVar22 = *(uint *)(uVar11 - 8);
      uVar21 = *(uint *)(uVar11 - 4);
      *puVar14 = *puVar13;
      puVar14[1] = uVar22;
      puVar14[2] = uVar21;
      uVar22 = puVar8[1];
      uVar21 = puVar8[2];
      *puVar13 = *puVar8;
      *(uint *)(uVar11 - 8) = uVar22;
      *(uint *)(uVar11 - 4) = uVar21;
      if (0xc < (int)pbVar15) {
        uVar22 = ((int)pbVar15 >> 2) * -0x55555555 - 2;
        uVar11 = (int)uVar22 >> 1;
        bVar1 = (byte)*puVar14;
        puVar18 = (uint *)(unaff_r7[9] + ((uVar22 & 0xfffffffe) + uVar11) * 4);
        bVar17 = (byte)*puVar18;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar11;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        if (bVar23) {
          pbVar15 = (byte *)((int)puVar14 + 1);
        }
        else {
          uVar11 = puVar14[1];
          pbVar15 = (byte *)puVar14[2];
        }
        bVar23 = (bVar17 & 1) == 0;
        if (bVar23) {
          bVar17 = bVar17 >> 1;
        }
        uVar22 = (uint)bVar17;
        if (bVar23) {
          pbVar4 = (byte *)((int)puVar18 + 1);
        }
        else {
          uVar22 = puVar18[1];
          pbVar4 = (byte *)puVar18[2];
        }
        uVar21 = uVar11;
        if (uVar22 <= uVar11) {
          uVar21 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(pbVar4,pbVar15,uVar21);
        if (iVar3 == 0) {
          if (uVar22 < uVar11) {
LAB_0c52d4e2:
            uVar22 = puVar14[1];
            uVar21 = puVar14[2];
            unaff_r7[0xd] = *puVar14;
            unaff_r7[0xe] = uVar22;
            unaff_r7[0xf] = uVar21;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar11 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar22 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar11 = unaff_r7[0xe];
              uVar22 = unaff_r7[0xf];
            }
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            unaff_r7[7] = uVar22;
            do {
              while( true ) {
                puVar9 = puVar18;
                iVar3 = unaff_r7[8] - 1;
                iVar12 = (iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2;
                puVar18 = (uint *)(unaff_r7[9] + iVar12 * 4);
                uVar22 = puVar9[1];
                uVar21 = puVar9[2];
                *puVar14 = *puVar9;
                puVar14[1] = uVar22;
                puVar14[2] = uVar21;
                uVar22 = unaff_r7[8];
                *(undefined2 *)puVar9 = 0;
                if (uVar22 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar12 * 4);
                unaff_r7[8] = iVar3 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar22 = puVar18[1];
                  pbVar15 = (byte *)puVar18[2];
                }
                else {
                  uVar22 = (uint)(bVar1 >> 1);
                  pbVar15 = (byte *)((int)puVar18 + 1);
                }
                uVar21 = uVar11;
                if (uVar22 <= uVar11) {
                  uVar21 = uVar22;
                }
                iVar3 = FUN_0ca4ed90(pbVar15,unaff_r7[7],uVar21);
                puVar14 = puVar9;
                if (iVar3 != 0) break;
                if (uVar11 <= uVar22) goto LAB_0c52d572;
              }
            } while (iVar3 < 0);
LAB_0c52d572:
            uVar11 = unaff_r7[0xe];
            uVar22 = unaff_r7[0xf];
            *puVar9 = unaff_r7[0xd];
            puVar9[1] = uVar11;
            puVar9[2] = uVar22;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar19 - 1 == 1) {
      return;
    }
    uVar11 = uVar19 - 3;
    uVar19 = uVar19 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar15[-0xd] << 0x1f) < 0) {
    pbVar4 = *(byte **)(pbVar15 + -5);
    uVar19 = *(uint *)(pbVar15 + -9);
  }
  else {
    pbVar4 = (byte *)((int)puVar8 + -0xb);
    uVar19 = (uint)(byte)((byte)puVar8[-3] >> 1);
  }
  if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
    uVar11 = *(uint *)(pbVar15 + 3);
    pbVar10 = *(byte **)(pbVar15 + 7);
  }
  else {
    uVar11 = (uint)(byte)((byte)*puVar8 >> 1);
    pbVar10 = pbVar15;
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  iVar3 = FUN_0ca4ed90(pbVar10,pbVar4,uVar22);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) {
LAB_0c52f45e:
      uVar19 = *(uint *)(pbVar15 + 3);
      uVar11 = *(uint *)(pbVar15 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar15 + -1);
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      uVar11 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar19 = unaff_r7[0xe];
      if (bVar23) {
        uVar19 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar4 = (byte *)((int)puVar8 + -0x17);
      *puVar8 = 0;
      unaff_r7[7] = (uint)pbVar15;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar13 = puVar8;
      if (bVar23) {
        uVar11 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar14 = puVar13 + -3;
        puVar18 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar4 + 0x17) = *(undefined4 *)(pbVar4 + 0xb);
        *(undefined4 *)(pbVar4 + 0x1b) = *(undefined4 *)(pbVar4 + 0xf);
        *(undefined4 *)(pbVar4 + 0x1f) = *(undefined4 *)(pbVar4 + 0x13);
        *(byte *)puVar14 = 0;
        pbVar4[0xc] = 0;
        if (puVar18 == puVar14) break;
        if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
          uVar22 = *(uint *)(pbVar4 + 3);
          pbVar15 = *(byte **)(pbVar4 + 7);
        }
        else {
          uVar22 = (uint)(byte)((byte)puVar13[-6] >> 1);
          pbVar15 = pbVar4;
        }
        uVar21 = uVar22;
        if (uVar19 <= uVar22) {
          uVar21 = uVar19;
        }
        iVar3 = FUN_0ca4ed90(uVar11,pbVar15,uVar21);
        if (iVar3 == 0) {
          if (uVar22 <= uVar19) break;
        }
        else if (-1 < iVar3) break;
        pbVar4 = pbVar4 + -0xc;
        puVar13 = puVar14;
      }
      uVar19 = unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      pbVar15 = (byte *)unaff_r7[7];
      *puVar14 = unaff_r7[0xd];
      puVar13[-2] = uVar19;
      puVar13[-1] = uVar11;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f45e;
  puVar8 = puVar8 + 3;
  pbVar15 = pbVar15 + 0xc;
  if ((uint *)unaff_r7[8] == puVar8) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar15[0xb] << 0x1f) < 0) {
    pbVar4 = *(byte **)(pbVar15 + 0x13);
    uVar19 = *(uint *)(pbVar15 + 0xf);
  }
  else {
    pbVar4 = (byte *)((int)puVar18 + -0xb);
    uVar19 = (uint)(byte)((byte)puVar18[-3] >> 1);
  }
  if ((int)((uint)pbVar15[0x17] << 0x1f) < 0) {
    uVar11 = *(uint *)(pbVar15 + 0x1b);
    pbVar10 = *(byte **)(pbVar15 + 0x1f);
  }
  else {
    pbVar10 = (byte *)((int)puVar18 + 1);
    uVar11 = (uint)(byte)((byte)*puVar18 >> 1);
  }
  uVar22 = uVar19;
  if (uVar11 <= uVar19) {
    uVar22 = uVar11;
  }
  iVar3 = FUN_0ca4ed90(pbVar10,pbVar4,uVar22);
  if (iVar3 == 0) {
    if (uVar11 < uVar19) {
LAB_0c52d92a:
      uVar19 = *(uint *)(pbVar15 + 0x1b);
      uVar11 = *(uint *)(pbVar15 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar15 + 0x17);
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar11;
      uVar19 = unaff_r7[0xd];
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      if (((byte)uVar19 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar15;
        uVar19 = (uint)(byte)((byte)uVar19 >> 1);
        puVar13 = puVar18 + -3;
        do {
          while( true ) {
            puVar8 = puVar13;
            *(undefined4 *)(pbVar15 + 0x17) = *(undefined4 *)(pbVar15 + 0xb);
            *(undefined4 *)(pbVar15 + 0x1b) = *(undefined4 *)(pbVar15 + 0xf);
            *(undefined4 *)(pbVar15 + 0x1f) = *(undefined4 *)(pbVar15 + 0x13);
            *(byte *)puVar8 = 0;
            pbVar15[0xc] = 0;
            if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar15 + 3);
              pbVar4 = *(byte **)(pbVar15 + 7);
            }
            else {
              uVar11 = (uint)(byte)((byte)puVar8[-3] >> 1);
              pbVar4 = pbVar15;
            }
            uVar22 = uVar19;
            if (uVar11 <= uVar19) {
              uVar22 = uVar11;
            }
            iVar3 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar4,uVar22);
            puVar13 = puVar8 + -3;
            if (iVar3 != 0) break;
            if (uVar11 <= uVar19) goto LAB_0c52d9aa;
            pbVar15 = pbVar15 + -0xc;
          }
          pbVar15 = pbVar15 + -0xc;
        } while (iVar3 < 0);
LAB_0c52d9aa:
        pbVar15 = (byte *)unaff_r7[9];
      }
      else {
        uVar19 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar15;
        unaff_r7[7] = unaff_r7[0xf];
        puVar13 = puVar18 + -3;
        do {
          while( true ) {
            puVar8 = puVar13;
            *(undefined4 *)(pbVar15 + 0x17) = *(undefined4 *)(pbVar15 + 0xb);
            *(undefined4 *)(pbVar15 + 0x1b) = *(undefined4 *)(pbVar15 + 0xf);
            *(undefined4 *)(pbVar15 + 0x1f) = *(undefined4 *)(pbVar15 + 0x13);
            *(byte *)puVar8 = 0;
            pbVar15[0xc] = 0;
            if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
              uVar11 = *(uint *)(pbVar15 + 3);
              pbVar4 = *(byte **)(pbVar15 + 7);
            }
            else {
              uVar11 = (uint)(byte)((byte)puVar8[-3] >> 1);
              pbVar4 = pbVar15;
            }
            uVar22 = uVar11;
            if (uVar19 <= uVar11) {
              uVar22 = uVar19;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[7],pbVar4,uVar22);
            puVar13 = puVar8 + -3;
            if (iVar3 != 0) break;
            if (uVar11 <= uVar19) goto LAB_0c52efec;
            pbVar15 = pbVar15 + -0xc;
          }
          pbVar15 = pbVar15 + -0xc;
        } while (iVar3 < 0);
LAB_0c52efec:
        pbVar15 = (byte *)unaff_r7[9];
      }
      uVar19 = unaff_r7[0xe];
      uVar11 = unaff_r7[0xf];
      *puVar8 = unaff_r7[0xd];
      puVar8[1] = uVar19;
      puVar8[2] = uVar11;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52d92a;
  puVar18 = puVar18 + 3;
  pbVar15 = pbVar15 + 0xc;
  if ((uint *)unaff_r7[8] == puVar18) {
    return;
  }
  goto LAB_0c52cb10;
}


