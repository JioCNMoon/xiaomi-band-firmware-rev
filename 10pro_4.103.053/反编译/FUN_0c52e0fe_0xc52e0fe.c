// FUN_0c52e0fe @ 0xc52e0fe  (thumb)

void FUN_0c52e0fe(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r5;
  uint *puVar15;
  byte *pbVar16;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  unaff_r7[9] = 1;
  bVar1 = (byte)*unaff_r5;
  unaff_r7[2] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar20 = (uint)(bVar1 >> 1);
    unaff_r7[3] = (uint)((int)unaff_r5 + 1);
  }
  else {
    uVar20 = unaff_r5[1];
    unaff_r7[3] = unaff_r5[2];
  }
  bVar1 = (byte)unaff_r5[3];
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    pbVar16 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    uVar12 = unaff_r5[4];
    pbVar16 = (byte *)unaff_r5[5];
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  unaff_r7[1] = bVar1 & 1;
  iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[3],uVar22);
  if (iVar3 == 0) {
    if (uVar12 < uVar20) goto LAB_0c52ec14;
LAB_0c52e146:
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
    uVar7 = uVar12;
    if (uVar22 <= uVar12) {
      uVar7 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
    if (iVar3 == 0) {
      if (uVar22 < uVar12) {
LAB_0c52ecb6:
        puVar14 = unaff_r7 + 0xd;
        puVar9 = unaff_r5 + 3;
        uVar12 = unaff_r5[4];
        uVar7 = unaff_r5[5];
        *puVar14 = *puVar9;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar7;
        *puVar9 = unaff_r5[6];
        unaff_r5[4] = unaff_r5[7];
        unaff_r5[5] = unaff_r5[8];
        uVar12 = unaff_r7[0xe];
        uVar7 = unaff_r7[0xf];
        unaff_r5[6] = *puVar14;
        unaff_r5[7] = uVar12;
        unaff_r5[8] = uVar7;
        if (unaff_r7[4] == 0) {
          pbVar16 = (byte *)((int)unaff_r5 + 0xd);
        }
        else {
          pbVar16 = (byte *)unaff_r5[5];
        }
        uVar12 = uVar20;
        if (uVar22 <= uVar20) {
          uVar12 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[3],uVar12);
        if (iVar3 == 0) {
          if (uVar22 < uVar20) {
LAB_0c52ed1a:
            uVar20 = unaff_r5[1];
            uVar12 = unaff_r5[2];
            *puVar14 = *unaff_r5;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            *unaff_r5 = *puVar9;
            unaff_r5[1] = unaff_r5[4];
            unaff_r5[2] = unaff_r5[5];
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar9 = *puVar14;
            unaff_r5[4] = uVar20;
            unaff_r5[5] = uVar12;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52ed1a;
        unaff_r7[4] = unaff_r7[1];
      }
    }
    else if (iVar3 < 0) goto LAB_0c52ecb6;
    goto LAB_0c52e176;
  }
  if (-1 < iVar3) goto LAB_0c52e146;
LAB_0c52ec14:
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
  uVar7 = uVar12;
  if (uVar22 <= uVar12) {
    uVar7 = uVar22;
  }
  unaff_r7[3] = (uint)pbVar4;
  iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
  uVar7 = unaff_r7[3];
  if (iVar3 == 0) {
    if (uVar22 < uVar12) goto LAB_0c52ed78;
LAB_0c52ec4a:
    uVar12 = unaff_r5[1];
    uVar8 = unaff_r5[2];
    puVar14 = unaff_r7 + 0xd;
    *puVar14 = *unaff_r5;
    unaff_r7[0xe] = uVar12;
    unaff_r7[0xf] = uVar8;
    puVar9 = unaff_r5 + 3;
    *unaff_r5 = *puVar9;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    uVar12 = unaff_r7[0xe];
    uVar8 = unaff_r7[0xf];
    *puVar9 = *puVar14;
    unaff_r5[4] = uVar12;
    unaff_r5[5] = uVar8;
    if (unaff_r7[2] == 0) {
      pbVar16 = (byte *)((int)unaff_r5 + 0xd);
    }
    else {
      pbVar16 = (byte *)unaff_r5[5];
    }
    uVar12 = uVar20;
    if (uVar22 <= uVar20) {
      uVar12 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(uVar7,pbVar16,uVar12);
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c52e176;
LAB_0c52ec8e:
      uVar20 = unaff_r5[4];
      uVar12 = unaff_r5[5];
      *puVar14 = *puVar9;
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      *puVar9 = unaff_r5[6];
      unaff_r5[4] = unaff_r5[7];
      unaff_r5[5] = unaff_r5[8];
      uVar20 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      unaff_r5[6] = *puVar14;
      unaff_r5[7] = uVar20;
      unaff_r5[8] = uVar12;
      goto LAB_0c52ecaa;
    }
    if (uVar22 < uVar20) goto LAB_0c52ec8e;
  }
  else {
    if (-1 < iVar3) goto LAB_0c52ec4a;
LAB_0c52ed78:
    uVar20 = unaff_r5[1];
    uVar12 = unaff_r5[2];
    unaff_r7[0xd] = *unaff_r5;
    unaff_r7[0xe] = uVar20;
    unaff_r7[0xf] = uVar12;
    *unaff_r5 = unaff_r5[6];
    unaff_r5[1] = unaff_r5[7];
    unaff_r5[2] = unaff_r5[8];
    uVar20 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    unaff_r5[6] = unaff_r7[0xd];
    unaff_r5[7] = uVar20;
    unaff_r5[8] = uVar12;
LAB_0c52ecaa:
    unaff_r7[4] = unaff_r7[2];
  }
LAB_0c52e176:
  if (unaff_r7[4] == 0) {
    pbVar16 = (byte *)((int)unaff_r5 + 0x19);
    uVar20 = (uint)(byte)((byte)unaff_r5[6] >> 1);
  }
  else {
    uVar20 = unaff_r5[7];
    pbVar16 = (byte *)unaff_r5[8];
  }
  uVar12 = unaff_r7[8];
  if ((int)((uint)*(byte *)(uVar12 - 0xc) << 0x1f) < 0) {
    uVar22 = *(uint *)(uVar12 - 8);
    iVar3 = *(int *)(uVar12 - 4);
  }
  else {
    uVar22 = (uint)(*(byte *)(uVar12 - 0xc) >> 1);
    iVar3 = unaff_r7[8] - 0xb;
  }
  uVar12 = uVar20;
  if (uVar22 <= uVar20) {
    uVar12 = uVar22;
  }
  uVar24 = FUN_0ca4ed90(iVar3,pbVar16,uVar12);
  pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar20 <= uVar22) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  puVar14 = unaff_r7 + 0xd;
  puVar9 = unaff_r5 + 6;
  uVar20 = unaff_r5[7];
  uVar12 = unaff_r5[8];
  *puVar14 = *puVar9;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar12;
  uVar22 = unaff_r7[8];
  uVar20 = *(uint *)(uVar22 - 8);
  uVar12 = *(uint *)(uVar22 - 4);
  *puVar9 = *(uint *)(uVar22 - 0xc);
  unaff_r5[7] = uVar20;
  unaff_r5[8] = uVar12;
  uVar20 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *(uint *)(uVar22 - 0xc) = *puVar14;
  *(uint *)(uVar22 - 8) = uVar20;
  *(uint *)(uVar22 - 4) = uVar12;
  bVar1 = (byte)unaff_r5[6];
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
    uVar20 = unaff_r5[4];
    pbVar16 = (byte *)unaff_r5[5];
  }
  else {
    uVar20 = (uint)(byte)((byte)unaff_r5[3] >> 1);
    pbVar16 = (byte *)((int)unaff_r5 + 0xd);
  }
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    uVar12 = unaff_r5[7];
    pbVar4 = (byte *)unaff_r5[8];
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  unaff_r7[8] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
  pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar22 = unaff_r7[8];
  if ((int)uVar24 == 0) {
    if (uVar20 <= uVar12) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  puVar19 = unaff_r5 + 3;
  uVar20 = unaff_r5[4];
  uVar7 = unaff_r5[5];
  *puVar14 = *puVar19;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar7;
  *puVar19 = *puVar9;
  unaff_r5[4] = unaff_r5[7];
  unaff_r5[5] = unaff_r5[8];
  uVar20 = unaff_r7[0xe];
  uVar7 = unaff_r7[0xf];
  *puVar9 = *puVar14;
  unaff_r5[7] = uVar20;
  unaff_r5[8] = uVar7;
  bVar1 = (byte)*unaff_r5;
  bVar23 = (bVar1 & 1) == 0;
  if (bVar23) {
    bVar1 = bVar1 >> 1;
  }
  uVar20 = (uint)bVar1;
  if (bVar23) {
    pbVar16 = (byte *)((int)unaff_r5 + 1);
  }
  else {
    uVar20 = unaff_r5[1];
    pbVar16 = (byte *)unaff_r5[2];
  }
  if (uVar22 == 0) {
    pbVar4 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    pbVar4 = (byte *)unaff_r5[5];
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
  pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar20 <= uVar12) goto LAB_0c52e0ee;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e0ee;
  uVar20 = unaff_r5[1];
  uVar12 = unaff_r5[2];
  *puVar14 = *unaff_r5;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar12;
  *unaff_r5 = *puVar19;
  unaff_r5[1] = unaff_r5[4];
  unaff_r5[2] = unaff_r5[5];
  pbVar16 = (byte *)unaff_r7[0xe];
  uVar20 = unaff_r7[0xf];
  *puVar19 = *puVar14;
  unaff_r5[4] = (uint)pbVar16;
  unaff_r5[5] = uVar20;
LAB_0c52e0ee:
  unaff_r7[8] = unaff_r7[5];
  puVar14 = unaff_r11;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  unaff_r11 = puVar14;
  iVar3 = unaff_r7[8] - (int)unaff_r11;
  uVar20 = unaff_r8 * (iVar3 >> 2);
  switch(uVar20) {
  case 0:
  case 1:
    return;
  case 2:
    uVar20 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar20 << 0x1f) < 0;
    if (!bVar23) {
      pbVar16 = (byte *)((int)unaff_r11 + 1);
    }
    uVar12 = unaff_r7[8];
    if (bVar23) {
      uVar20 = unaff_r11[1];
      pbVar16 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar20 = uVar20 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar12 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar12 - 8);
      iVar3 = *(int *)(uVar12 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar12 - 0xc) >> 1);
      iVar3 = uVar12 - 0xb;
    }
    uVar12 = uVar20;
    if (uVar22 <= uVar20) {
      uVar12 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar16,uVar12);
    if (iVar3 == 0) {
      if (uVar20 <= uVar22) {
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
      uVar20 = (uint)(bVar1 >> 1);
      pbVar16 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar20 = unaff_r11[1];
      pbVar16 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar12 = unaff_r11[4];
      pbVar4 = (byte *)unaff_r11[5];
    }
    else {
      uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar4 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar22 = uVar20;
    if (uVar12 <= uVar20) {
      uVar22 = uVar12;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar22 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
        uVar7 = *(uint *)(uVar22 - 8);
        iVar3 = *(int *)(uVar22 - 4);
      }
      else {
        uVar7 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
        iVar3 = uVar22 - 0xb;
      }
      uVar22 = uVar12;
      if (uVar7 <= uVar12) {
        uVar22 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar22);
      if (iVar3 == 0) {
        if (uVar12 <= uVar7) {
LAB_0c52c2f8:
          puVar14 = (uint *)unaff_r7[9];
          uVar12 = puVar14[1];
          uVar22 = puVar14[2];
          unaff_r7[0xd] = *puVar14;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar22;
          puVar9 = puVar14 + 3;
          *puVar14 = *puVar9;
          puVar14[1] = puVar14[4];
          puVar14[2] = puVar14[5];
          uVar12 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar9 = unaff_r7[0xd];
          puVar14[4] = uVar12;
          puVar14[5] = uVar22;
          if ((bVar1 & 1) == 0) {
            uVar12 = (int)puVar14 + 0xd;
          }
          else {
            uVar12 = puVar14[5];
          }
          uVar22 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
            uVar7 = *(uint *)(uVar22 - 8);
            iVar3 = *(int *)(uVar22 - 4);
          }
          else {
            uVar7 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
            iVar3 = uVar22 - 0xb;
          }
          uVar22 = uVar20;
          if (uVar7 <= uVar20) {
            uVar22 = uVar7;
          }
          iVar3 = FUN_0ca4ed90(iVar3,uVar12,uVar22);
          if (iVar3 == 0) {
            if (uVar20 <= uVar7) {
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
      uVar22 = unaff_r7[8];
      uVar20 = puVar9[1];
      uVar12 = puVar9[2];
      unaff_r7[0xd] = *puVar9;
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      uVar20 = *(uint *)(uVar22 - 8);
      uVar12 = *(uint *)(uVar22 - 4);
      *puVar9 = *(uint *)(uVar22 - 0xc);
      puVar9[1] = uVar20;
      puVar9[2] = uVar12;
      uVar20 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar22 - 8) = uVar20;
      *(uint *)(uVar22 - 4) = uVar12;
      return;
    }
    if (uVar12 < uVar20) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar20 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar20 - 8);
      iVar3 = *(int *)(uVar20 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
      iVar3 = uVar20 - 0xb;
    }
    uVar20 = uVar12;
    if (uVar22 <= uVar12) {
      uVar20 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar20);
    if (iVar3 == 0) {
      if (uVar12 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    pbVar16 = (byte *)unaff_r7[9];
    puVar14 = (uint *)(pbVar16 + 0xc);
    uVar20 = *(uint *)(pbVar16 + 0x10);
    uVar12 = *(uint *)(pbVar16 + 0x14);
    unaff_r7[0xd] = *puVar14;
    unaff_r7[0xe] = uVar20;
    unaff_r7[0xf] = uVar12;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar14 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(pbVar16 + 0x10) = uVar5;
    *(undefined4 *)(pbVar16 + 0x14) = uVar6;
    uVar20 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar20;
    *(uint *)(uVar22 - 4) = uVar12;
    if ((*pbVar16 & 1) == 0) {
      pbVar4 = pbVar16 + 1;
      uVar20 = (uint)(*pbVar16 >> 1);
    }
    else {
      uVar20 = *(uint *)(pbVar16 + 4);
      pbVar4 = *(byte **)(pbVar16 + 8);
    }
    if ((int)((uint)pbVar16[0xc] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar16 + 0x10);
      pbVar16 = *(byte **)(pbVar16 + 0x14);
    }
    else {
      uVar12 = (uint)(pbVar16[0xc] >> 1);
      pbVar16 = pbVar16 + 0xd;
    }
    uVar22 = uVar20;
    if (uVar12 <= uVar20) {
      uVar22 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(pbVar16,pbVar4,uVar22);
    if (iVar3 == 0) {
      if (uVar20 <= uVar12) {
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
      uVar20 = (uint)(bVar1 >> 1);
    }
    else {
      uVar20 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar12 = unaff_r7[9];
    bVar18 = *(byte *)(uVar12 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar22 = (uint)(bVar18 >> 1);
      iVar3 = uVar12 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar12 + 0x10);
      iVar3 = *(int *)(uVar12 + 0x14);
    }
    uVar12 = uVar20;
    if (uVar22 <= uVar20) {
      uVar12 = uVar22;
    }
    iVar13 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar12);
    if (iVar13 == 0) {
      if (uVar22 < uVar20) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar12 = unaff_r7[9];
      bVar1 = *(byte *)(uVar12 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        iVar13 = unaff_r7[9] + 0x19;
      }
      else {
        uVar7 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar22;
      if (uVar7 <= uVar22) {
        uVar12 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
      bVar17 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar7 < uVar22) {
LAB_0c52c51a:
          uVar8 = unaff_r7[9];
          puVar14 = unaff_r7 + 0xd;
          puVar9 = (uint *)(uVar8 + 0xc);
          uVar12 = *(uint *)(uVar8 + 0x10);
          uVar22 = *(uint *)(uVar8 + 0x14);
          *puVar14 = *puVar9;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar22;
          *puVar9 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar12 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar14;
          *(uint *)(uVar8 + 0x1c) = uVar12;
          *(uint *)(uVar8 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar12 = uVar20;
          if (uVar7 <= uVar20) {
            uVar12 = uVar7;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar12);
          bVar17 = bVar21;
          if (iVar3 == 0) {
            if (uVar7 < uVar20) {
LAB_0c52c6ce:
              puVar19 = (uint *)unaff_r7[9];
              uVar20 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar14 = *puVar19;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = *(uint *)(uVar8 + 0x10);
              uVar12 = *(uint *)(uVar8 + 0x14);
              *puVar19 = *puVar9;
              puVar19[1] = uVar20;
              puVar19[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar9 = *puVar14;
              *(uint *)(uVar8 + 0x10) = uVar20;
              *(uint *)(uVar8 + 0x14) = uVar12;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6ce;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c51a;
    }
    else {
      if (-1 < iVar13) goto LAB_0c52c0c0;
LAB_0c52c3f6:
      uVar12 = unaff_r7[9];
      bVar18 = *(byte *)(uVar12 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar7 = (uint)(bVar18 >> 1);
        iVar13 = uVar12 + 0x19;
      }
      else {
        uVar7 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar22;
      if (uVar7 <= uVar22) {
        uVar12 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
      if (iVar3 == 0) {
        if (uVar22 <= uVar7) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar14 = (uint *)unaff_r7[9];
        uVar20 = puVar14[1];
        uVar12 = puVar14[2];
        unaff_r7[0xd] = *puVar14;
        unaff_r7[0xe] = uVar20;
        unaff_r7[0xf] = uVar12;
        *puVar14 = puVar14[6];
        puVar14[1] = puVar14[7];
        puVar14[2] = puVar14[8];
        uVar20 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        puVar14[6] = unaff_r7[0xd];
        puVar14[7] = uVar20;
        puVar14[8] = uVar12;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar14 = (uint *)unaff_r7[9];
        puVar9 = unaff_r7 + 0xd;
        uVar12 = puVar14[1];
        uVar22 = puVar14[2];
        *puVar9 = *puVar14;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar22;
        puVar19 = puVar14 + 3;
        *puVar14 = *puVar19;
        puVar14[1] = puVar14[4];
        puVar14[2] = puVar14[5];
        uVar12 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar19 = *puVar9;
        puVar14[4] = uVar12;
        puVar14[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar12 = (int)puVar14 + 0xd;
        }
        else {
          uVar12 = puVar14[5];
        }
        uVar22 = uVar20;
        if (uVar7 <= uVar20) {
          uVar22 = uVar7;
        }
        iVar3 = FUN_0ca4ed90(iVar13,uVar12,uVar22);
        if (iVar3 == 0) {
          if (uVar7 < uVar20) {
LAB_0c52c470:
            uVar22 = unaff_r7[9];
            uVar20 = puVar14[4];
            uVar12 = puVar14[5];
            *puVar9 = *puVar19;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            uVar20 = *(uint *)(uVar22 + 0x1c);
            uVar12 = *(uint *)(uVar22 + 0x20);
            *puVar19 = *(uint *)(uVar22 + 0x18);
            puVar14[4] = uVar20;
            puVar14[5] = uVar12;
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar9;
            *(uint *)(uVar22 + 0x1c) = uVar20;
            *(uint *)(uVar22 + 0x20) = uVar12;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c470;
      }
    }
    uVar20 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar3 = uVar20 + 0x19;
      uVar12 = (uint)(*(byte *)(uVar20 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar20 + 0x1c);
      iVar3 = *(int *)(uVar20 + 0x20);
    }
    uVar20 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar20 - 8);
      iVar13 = *(int *)(uVar20 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
      iVar13 = uVar20 - 0xb;
    }
    uVar20 = uVar12;
    if (uVar22 <= uVar12) {
      uVar20 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar20);
    if (iVar3 == 0) {
      if (uVar12 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar7 = unaff_r7[9];
    puVar19 = (uint *)(uVar7 + 0x18);
    uVar20 = *(uint *)(uVar7 + 0x1c);
    uVar12 = *(uint *)(uVar7 + 0x20);
    unaff_r7[0xd] = *puVar19;
    unaff_r7[0xe] = uVar20;
    unaff_r7[0xf] = uVar12;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar19 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar7 + 0x1c) = uVar5;
    *(undefined4 *)(uVar7 + 0x20) = uVar6;
    uVar20 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar20;
    *(uint *)(uVar22 - 4) = uVar12;
    uVar20 = (uint)*(byte *)(uVar7 + 0xc);
    uVar12 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar20 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0xd;
    }
    else {
      uVar20 = *(uint *)(uVar7 + 0x10);
      iVar3 = *(int *)(uVar7 + 0x14);
    }
    bVar1 = *(byte *)(uVar12 + 0x18);
    if (bVar23) {
      uVar20 = uVar20 >> 1;
    }
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar13 = unaff_r7[9] + 0x19;
    }
    else {
      uVar22 = *(uint *)(uVar12 + 0x1c);
      iVar13 = *(int *)(uVar12 + 0x20);
    }
    break;
  case 5:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar20 = (uint)(bVar1 >> 1);
    }
    else {
      uVar20 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar12 = unaff_r7[9];
    bVar18 = *(byte *)(uVar12 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar22 = (uint)(bVar18 >> 1);
      iVar3 = uVar12 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar12 + 0x10);
      iVar3 = *(int *)(uVar12 + 0x14);
    }
    uVar12 = uVar20;
    if (uVar22 <= uVar20) {
      uVar12 = uVar22;
    }
    iVar13 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar12);
    if (iVar13 == 0) {
      if (uVar22 < uVar20) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar12 = unaff_r7[9];
      bVar1 = *(byte *)(uVar12 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        iVar13 = unaff_r7[9] + 0x19;
      }
      else {
        uVar7 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar22;
      if (uVar7 <= uVar22) {
        uVar12 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
      bVar17 = bVar1 & 1;
      if (iVar3 == 0) {
        if (uVar7 < uVar22) {
LAB_0c52c56c:
          uVar8 = unaff_r7[9];
          puVar14 = unaff_r7 + 0xd;
          puVar9 = (uint *)(uVar8 + 0xc);
          uVar12 = *(uint *)(uVar8 + 0x10);
          uVar22 = *(uint *)(uVar8 + 0x14);
          *puVar14 = *puVar9;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar22;
          *puVar9 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar12 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar14;
          *(uint *)(uVar8 + 0x1c) = uVar12;
          *(uint *)(uVar8 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar3 = unaff_r7[9] + 0xd;
          }
          else {
            iVar3 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar12 = uVar20;
          if (uVar7 <= uVar20) {
            uVar12 = uVar7;
          }
          iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[7],uVar12);
          bVar17 = bVar21;
          if (iVar3 == 0) {
            if (uVar7 < uVar20) {
LAB_0c52c6f0:
              puVar19 = (uint *)unaff_r7[9];
              uVar20 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar14 = *puVar19;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = *(uint *)(uVar8 + 0x10);
              uVar12 = *(uint *)(uVar8 + 0x14);
              *puVar19 = *puVar9;
              puVar19[1] = uVar20;
              puVar19[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar9 = *puVar14;
              *(uint *)(uVar8 + 0x10) = uVar20;
              *(uint *)(uVar8 + 0x14) = uVar12;
            }
          }
          else if (iVar3 < 0) goto LAB_0c52c6f0;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52c56c;
    }
    else {
      if (-1 < iVar13) goto LAB_0c52be6c;
LAB_0c52c356:
      uVar12 = unaff_r7[9];
      bVar18 = *(byte *)(uVar12 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar7 = (uint)(bVar18 >> 1);
        iVar13 = uVar12 + 0x19;
      }
      else {
        uVar7 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar22;
      if (uVar7 <= uVar22) {
        uVar12 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
      if (iVar3 == 0) {
        if (uVar22 <= uVar7) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar14 = (uint *)unaff_r7[9];
        uVar20 = puVar14[1];
        uVar12 = puVar14[2];
        unaff_r7[0xd] = *puVar14;
        unaff_r7[0xe] = uVar20;
        unaff_r7[0xf] = uVar12;
        *puVar14 = puVar14[6];
        puVar14[1] = puVar14[7];
        puVar14[2] = puVar14[8];
        uVar20 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        puVar14[6] = unaff_r7[0xd];
        puVar14[7] = uVar20;
        puVar14[8] = uVar12;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar3 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar14 = (uint *)unaff_r7[9];
        puVar9 = unaff_r7 + 0xd;
        uVar12 = puVar14[1];
        uVar22 = puVar14[2];
        *puVar9 = *puVar14;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar22;
        puVar19 = puVar14 + 3;
        *puVar14 = *puVar19;
        puVar14[1] = puVar14[4];
        puVar14[2] = puVar14[5];
        uVar12 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar19 = *puVar9;
        puVar14[4] = uVar12;
        puVar14[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar12 = (int)puVar14 + 0xd;
        }
        else {
          uVar12 = puVar14[5];
        }
        uVar22 = uVar20;
        if (uVar7 <= uVar20) {
          uVar22 = uVar7;
        }
        iVar3 = FUN_0ca4ed90(iVar13,uVar12,uVar22);
        if (iVar3 == 0) {
          if (uVar7 < uVar20) {
LAB_0c52c3d2:
            uVar22 = unaff_r7[9];
            uVar20 = puVar14[4];
            uVar12 = puVar14[5];
            *puVar9 = *puVar19;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            uVar20 = *(uint *)(uVar22 + 0x1c);
            uVar12 = *(uint *)(uVar22 + 0x20);
            *puVar19 = *(uint *)(uVar22 + 0x18);
            puVar14[4] = uVar20;
            puVar14[5] = uVar12;
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar9;
            *(uint *)(uVar22 + 0x1c) = uVar20;
            *(uint *)(uVar22 + 0x20) = uVar12;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar20 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar3 = uVar20 + 0x19;
      uVar12 = (uint)(*(byte *)(uVar20 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar20 + 0x1c);
      iVar3 = *(int *)(uVar20 + 0x20);
    }
    bVar1 = *(byte *)(uVar20 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar13 = uVar20 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar20 + 0x28);
      iVar13 = *(int *)(uVar20 + 0x2c);
    }
    uVar20 = uVar12;
    if (uVar22 <= uVar12) {
      uVar20 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar20);
    if (iVar3 == 0) {
      if (uVar22 < uVar12) {
LAB_0c52c494:
        uVar7 = unaff_r7[9];
        puVar14 = unaff_r7 + 0xd;
        puVar9 = (uint *)(uVar7 + 0x18);
        uVar20 = *(uint *)(uVar7 + 0x1c);
        uVar12 = *(uint *)(uVar7 + 0x20);
        *puVar14 = *puVar9;
        unaff_r7[0xe] = uVar20;
        unaff_r7[0xf] = uVar12;
        *puVar9 = *(uint *)(uVar7 + 0x24);
        *(undefined4 *)(uVar7 + 0x1c) = *(undefined4 *)(uVar7 + 0x28);
        *(undefined4 *)(uVar7 + 0x20) = *(undefined4 *)(uVar7 + 0x2c);
        uVar20 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        *(uint *)(uVar7 + 0x24) = *puVar14;
        *(uint *)(uVar7 + 0x28) = uVar20;
        *(uint *)(uVar7 + 0x2c) = uVar12;
        if ((int)((uint)*(byte *)(uVar7 + 0xc) << 0x1f) < 0) {
          uVar20 = *(uint *)(uVar7 + 0x10);
          iVar3 = *(int *)(uVar7 + 0x14);
        }
        else {
          iVar3 = unaff_r7[9] + 0xd;
          uVar20 = (uint)(*(byte *)(uVar7 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar13 = unaff_r7[9] + 0x19;
        }
        else {
          iVar13 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar12 = uVar20;
        if (uVar22 <= uVar20) {
          uVar12 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
        bVar18 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar3 == 0) {
          if (uVar22 < uVar20) {
LAB_0c52c5c8:
            pbVar16 = (byte *)unaff_r7[9];
            puVar19 = (uint *)(pbVar16 + 0xc);
            uVar20 = *(uint *)(pbVar16 + 0x10);
            uVar12 = *(uint *)(pbVar16 + 0x14);
            *puVar14 = *puVar19;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            uVar5 = *(undefined4 *)(uVar7 + 0x1c);
            uVar6 = *(undefined4 *)(uVar7 + 0x20);
            *puVar19 = *puVar9;
            *(undefined4 *)(pbVar16 + 0x10) = uVar5;
            *(undefined4 *)(pbVar16 + 0x14) = uVar6;
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar9 = *puVar14;
            *(uint *)(uVar7 + 0x1c) = uVar20;
            *(uint *)(uVar7 + 0x20) = uVar12;
            if ((int)((uint)*pbVar16 << 0x1f) < 0) {
              uVar20 = *(uint *)(pbVar16 + 4);
              pbVar4 = *(byte **)(pbVar16 + 8);
            }
            else {
              pbVar4 = pbVar16 + 1;
              uVar20 = (uint)(*pbVar16 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar3 = unaff_r7[9] + 0xd;
            }
            else {
              iVar3 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar12 = uVar20;
            if (uVar22 <= uVar20) {
              uVar12 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar12);
            if (iVar3 == 0) {
              if (uVar22 < uVar20) {
LAB_0c52c618:
                puVar9 = (uint *)unaff_r7[9];
                uVar20 = puVar9[1];
                uVar12 = puVar9[2];
                *puVar14 = *puVar9;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar20 = *(uint *)(pbVar16 + 0x10);
                uVar12 = *(uint *)(pbVar16 + 0x14);
                *puVar9 = *puVar19;
                puVar9[1] = uVar20;
                puVar9[2] = uVar12;
                uVar20 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *puVar19 = *puVar14;
                *(uint *)(pbVar16 + 0x10) = uVar20;
                *(uint *)(pbVar16 + 0x14) = uVar12;
              }
            }
            else if (iVar3 < 0) goto LAB_0c52c618;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52c5c8;
        bVar18 = bVar18 & 1;
      }
    }
    else if (iVar3 < 0) goto LAB_0c52c494;
    uVar20 = unaff_r7[9];
    if (bVar18 == 0) {
      iVar3 = uVar20 + 0x25;
      uVar12 = (uint)(*(byte *)(uVar20 + 0x24) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar20 + 0x28);
      iVar3 = *(int *)(uVar20 + 0x2c);
    }
    uVar20 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar20 - 8);
      iVar13 = *(int *)(uVar20 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
      iVar13 = uVar20 - 0xb;
    }
    uVar20 = uVar12;
    if (uVar22 <= uVar12) {
      uVar20 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar20);
    if (iVar3 == 0) {
      if (uVar12 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar7 = unaff_r7[9];
    puVar14 = unaff_r7 + 0xd;
    puVar9 = (uint *)(uVar7 + 0x24);
    uVar20 = *(uint *)(uVar7 + 0x28);
    uVar12 = *(uint *)(uVar7 + 0x2c);
    *puVar14 = *puVar9;
    unaff_r7[0xe] = uVar20;
    unaff_r7[0xf] = uVar12;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar6 = *(undefined4 *)(uVar22 - 4);
    *puVar9 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar7 + 0x28) = uVar5;
    *(undefined4 *)(uVar7 + 0x2c) = uVar6;
    uVar20 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = *puVar14;
    *(uint *)(uVar22 - 8) = uVar20;
    *(uint *)(uVar22 - 4) = uVar12;
    uVar20 = (uint)*(byte *)(uVar7 + 0x18);
    bVar23 = -1 < (int)(uVar20 << 0x1f);
    if (bVar23) {
      iVar3 = unaff_r7[9] + 0x19;
    }
    else {
      uVar20 = *(uint *)(uVar7 + 0x1c);
      iVar3 = *(int *)(uVar7 + 0x20);
    }
    uVar12 = unaff_r7[9];
    if (bVar23) {
      uVar20 = uVar20 >> 1;
    }
    bVar1 = *(byte *)(uVar12 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar13 = uVar12 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar12 + 0x28);
      iVar13 = *(int *)(uVar12 + 0x2c);
    }
    uVar12 = uVar20;
    if (uVar22 <= uVar20) {
      uVar12 = uVar22;
    }
    iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
    if (iVar3 == 0) {
      if (uVar20 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    uVar8 = unaff_r7[9];
    puVar19 = (uint *)(uVar8 + 0x18);
    uVar20 = *(uint *)(uVar8 + 0x1c);
    uVar12 = *(uint *)(uVar8 + 0x20);
    *puVar14 = *puVar19;
    unaff_r7[0xe] = uVar20;
    unaff_r7[0xf] = uVar12;
    uVar5 = *(undefined4 *)(uVar7 + 0x28);
    uVar6 = *(undefined4 *)(uVar7 + 0x2c);
    *puVar19 = *puVar9;
    *(undefined4 *)(uVar8 + 0x1c) = uVar5;
    *(undefined4 *)(uVar8 + 0x20) = uVar6;
    uVar20 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *puVar9 = *puVar14;
    *(uint *)(uVar7 + 0x28) = uVar20;
    *(uint *)(uVar7 + 0x2c) = uVar12;
    if ((int)((uint)*(byte *)(uVar8 + 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar8 + 0x10);
      iVar3 = *(int *)(uVar8 + 0x14);
    }
    else {
      iVar3 = uVar8 + 0xd;
      uVar20 = (uint)(*(byte *)(uVar8 + 0xc) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar13 = unaff_r7[9] + 0x19;
    }
    else {
      iVar13 = *(int *)(unaff_r7[9] + 0x20);
    }
    break;
  default:
    if (0x114 < iVar3) {
      if (unaff_r7[7] != 0) {
        iVar13 = (uVar20 & 0xfffffffe) + ((int)uVar20 >> 1);
        bVar18 = (byte)unaff_r11[iVar13];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar13 * 4;
        puVar14 = unaff_r11 + iVar13;
        if (iVar3 < 0x601) {
          if ((bVar18 & 1) == 0) {
            uVar20 = (uint)(bVar18 >> 1);
            pbVar16 = (byte *)((int)puVar14 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar4 = (byte *)((int)unaff_r11 + 1);
            uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar20 = puVar14[1];
            pbVar16 = (byte *)puVar14[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar12 = unaff_r11[1];
            pbVar4 = (byte *)unaff_r11[2];
          }
          uVar22 = uVar20;
          if (uVar12 <= uVar20) {
            uVar22 = uVar12;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
          if (iVar3 == 0) {
            if (uVar12 < uVar20) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar20 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar20 - 8);
              iVar3 = *(int *)(uVar20 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar20 = uVar12;
            if (uVar22 <= uVar12) {
              uVar20 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar20);
            if (iVar3 == 0) {
              if (uVar22 < uVar12) {
LAB_0c52cd70:
                puVar9 = unaff_r7 + 0xd;
                uVar20 = unaff_r11[1];
                uVar12 = unaff_r11[2];
                *puVar9 = *unaff_r11;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar22 = unaff_r7[8];
                uVar20 = *(uint *)(uVar22 - 8);
                uVar12 = *(uint *)(uVar22 - 4);
                *unaff_r11 = *(uint *)(uVar22 - 0xc);
                unaff_r11[1] = uVar20;
                unaff_r11[2] = uVar12;
                uVar20 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar9;
                *(uint *)(uVar22 - 8) = uVar20;
                *(uint *)(uVar22 - 4) = uVar12;
                if (((byte)*puVar14 & 1) == 0) {
                  uVar20 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar16 = (byte *)((int)puVar14 + 1);
                }
                else {
                  uVar20 = puVar14[1];
                  pbVar16 = (byte *)puVar14[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar12 = unaff_r11[1];
                  pbVar4 = (byte *)unaff_r11[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar4 = (byte *)((int)unaff_r11 + 1);
                }
                uVar22 = uVar20;
                if (uVar12 <= uVar20) {
                  uVar22 = uVar12;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
                if (iVar3 == 0) {
                  if (uVar12 < uVar20) {
LAB_0c52cdce:
                    uVar20 = puVar14[1];
                    uVar12 = puVar14[2];
                    *puVar9 = *puVar14;
                    unaff_r7[0xe] = uVar20;
                    unaff_r7[0xf] = uVar12;
                    uVar20 = unaff_r11[1];
                    uVar12 = unaff_r11[2];
                    *puVar14 = *unaff_r11;
                    puVar14[1] = uVar20;
                    puVar14[2] = uVar12;
                    uVar20 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *unaff_r11 = *puVar9;
                    unaff_r11[1] = uVar20;
                    unaff_r11[2] = uVar12;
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
            uVar7 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar22 - 0xb;
            }
            else {
              uVar7 = *(uint *)(uVar22 - 8);
              iVar3 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar12;
            if (uVar7 <= uVar12) {
              uVar22 = uVar7;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar22);
            if (iVar3 == 0) {
              if (uVar12 <= uVar7) goto LAB_0c52d708;
LAB_0c52d786:
              uVar20 = puVar14[1];
              uVar12 = puVar14[2];
              unaff_r7[0xd] = *puVar14;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar22 = unaff_r7[8];
              uVar20 = *(uint *)(uVar22 - 8);
              uVar12 = *(uint *)(uVar22 - 4);
              *puVar14 = *(uint *)(uVar22 - 0xc);
              puVar14[1] = uVar20;
              puVar14[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar20;
              *(uint *)(uVar22 - 4) = uVar12;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar12 = puVar14[1];
              uVar22 = puVar14[2];
              puVar9 = unaff_r7 + 0xd;
              *puVar9 = *puVar14;
              unaff_r7[0xe] = uVar12;
              unaff_r7[0xf] = uVar22;
              uVar12 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              *puVar14 = *unaff_r11;
              puVar14[1] = uVar12;
              puVar14[2] = uVar22;
              uVar12 = unaff_r7[0xe];
              pbVar16 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar9;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = (uint)pbVar16;
              if ((bVar18 & 1) == 0) {
                pbVar16 = (byte *)((int)unaff_r11 + 1);
              }
              uVar12 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar12 - 0xc) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar12 - 8);
                iVar3 = *(int *)(uVar12 - 4);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar12 - 0xc) >> 1);
                iVar3 = unaff_r7[8] - 0xb;
              }
              uVar12 = uVar20;
              if (uVar22 <= uVar20) {
                uVar12 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar16,uVar12);
              if (iVar3 == 0) {
                if (uVar22 < uVar20) {
LAB_0c52d758:
                  uVar20 = unaff_r11[1];
                  uVar12 = unaff_r11[2];
                  *puVar9 = *unaff_r11;
                  unaff_r7[0xe] = uVar20;
                  unaff_r7[0xf] = uVar12;
                  uVar22 = unaff_r7[8];
                  uVar20 = *(uint *)(uVar22 - 8);
                  uVar12 = *(uint *)(uVar22 - 4);
                  *unaff_r11 = *(uint *)(uVar22 - 0xc);
                  unaff_r11[1] = uVar20;
                  unaff_r11[2] = uVar12;
                  uVar20 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar9;
                  *(uint *)(uVar22 - 8) = uVar20;
                  *(uint *)(uVar22 - 4) = uVar12;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            pbVar16 = (byte *)((int)unaff_r11 + 1);
            if ((bVar18 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar4 = (byte *)((int)puVar14 + 1);
            uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
          }
          else {
            uVar20 = unaff_r11[1];
            pbVar16 = (byte *)unaff_r11[2];
            if ((bVar18 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar12 = puVar14[1];
            pbVar4 = (byte *)puVar14[2];
          }
          uVar22 = uVar20;
          if (uVar12 <= uVar20) {
            uVar22 = uVar12;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
          if (iVar3 == 0) {
            if (uVar12 < uVar20) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar20 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar20 - 8);
              iVar3 = *(int *)(uVar20 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
              iVar3 = unaff_r7[8] - 0xb;
            }
            uVar20 = uVar12;
            if (uVar22 <= uVar12) {
              uVar20 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar20);
            if (iVar3 == 0) {
              if (uVar22 < uVar12) {
LAB_0c52cee6:
                uVar20 = puVar14[1];
                uVar12 = puVar14[2];
                puVar9 = unaff_r7 + 0xd;
                *puVar9 = *puVar14;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar22 = unaff_r7[8];
                uVar20 = *(uint *)(uVar22 - 8);
                uVar12 = *(uint *)(uVar22 - 4);
                *puVar14 = *(uint *)(uVar22 - 0xc);
                puVar14[1] = uVar20;
                puVar14[2] = uVar12;
                uVar20 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar9;
                *(uint *)(uVar22 - 8) = uVar20;
                *(uint *)(uVar22 - 4) = uVar12;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar20 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar16 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar20 = unaff_r11[1];
                  pbVar16 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  uVar12 = puVar14[1];
                  pbVar4 = (byte *)puVar14[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar4 = (byte *)((int)puVar14 + 1);
                }
                uVar22 = uVar20;
                if (uVar12 <= uVar20) {
                  uVar22 = uVar12;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
                if (iVar3 == 0) {
                  if (uVar12 < uVar20) {
LAB_0c52cf40:
                    uVar20 = unaff_r11[1];
                    uVar12 = unaff_r11[2];
                    *puVar9 = *unaff_r11;
                    unaff_r7[0xe] = uVar20;
                    unaff_r7[0xf] = uVar12;
                    uVar20 = puVar14[1];
                    uVar12 = puVar14[2];
                    *unaff_r11 = *puVar14;
                    unaff_r11[1] = uVar20;
                    unaff_r11[2] = uVar12;
                    uVar20 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar14 = *puVar9;
                    puVar14[1] = uVar20;
                    puVar14[2] = uVar12;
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
            bVar18 = *(byte *)(uVar22 - 0xc);
            bVar23 = (bVar18 & 1) == 0;
            if (bVar23) {
              uVar22 = unaff_r7[8];
              bVar18 = bVar18 >> 1;
            }
            uVar7 = (uint)bVar18;
            if (bVar23) {
              iVar3 = uVar22 - 0xb;
            }
            else {
              uVar7 = *(uint *)(uVar22 - 8);
              iVar3 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar12;
            if (uVar7 <= uVar12) {
              uVar22 = uVar7;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[9],uVar22);
            if (iVar3 == 0) {
              if (uVar12 <= uVar7) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar20 = unaff_r11[1];
              uVar12 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar22 = unaff_r7[8];
              uVar20 = *(uint *)(uVar22 - 8);
              uVar12 = *(uint *)(uVar22 - 4);
              *unaff_r11 = *(uint *)(uVar22 - 0xc);
              unaff_r11[1] = uVar20;
              unaff_r11[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar20;
              *(uint *)(uVar22 - 4) = uVar12;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar12 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              puVar9 = unaff_r7 + 0xd;
              *puVar9 = *unaff_r11;
              unaff_r7[0xe] = uVar12;
              unaff_r7[0xf] = uVar22;
              uVar12 = puVar14[1];
              uVar22 = puVar14[2];
              *unaff_r11 = *puVar14;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = uVar22;
              uVar12 = unaff_r7[0xe];
              pbVar16 = (byte *)unaff_r7[0xf];
              *puVar14 = *puVar9;
              puVar14[1] = uVar12;
              puVar14[2] = (uint)pbVar16;
              if ((bVar1 & 1) == 0) {
                pbVar16 = (byte *)((int)puVar14 + 1);
              }
              uVar12 = unaff_r7[8];
              bVar1 = *(byte *)(uVar12 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar12 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar22 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar12 - 0xb;
              }
              else {
                uVar22 = *(uint *)(uVar12 - 8);
                iVar3 = *(int *)(uVar12 - 4);
              }
              uVar12 = uVar20;
              if (uVar22 <= uVar20) {
                uVar12 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar16,uVar12);
              if (iVar3 == 0) {
                if (uVar22 < uVar20) {
LAB_0c52cec4:
                  uVar20 = puVar14[1];
                  uVar12 = puVar14[2];
                  *puVar9 = *puVar14;
                  unaff_r7[0xe] = uVar20;
                  unaff_r7[0xf] = uVar12;
                  uVar22 = unaff_r7[8];
                  uVar20 = *(uint *)(uVar22 - 8);
                  uVar12 = *(uint *)(uVar22 - 4);
                  *puVar14 = *(uint *)(uVar22 - 0xc);
                  puVar14[1] = uVar20;
                  puVar14[2] = uVar12;
                  uVar20 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar9;
                  *(uint *)(uVar22 - 8) = uVar20;
                  *(uint *)(uVar22 - 4) = uVar12;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cec4;
            }
          }
          puVar9 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar19 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar20 = (uint)(byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            pbVar16 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar12 = unaff_r11[4];
            pbVar16 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar20 << 0x1f);
          if (bVar23) {
            uVar20 = (uint)(byte)((byte)*puVar19 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar19 + 1);
          }
          else {
            uVar20 = puVar19[1];
            pbVar4 = (byte *)puVar19[2];
          }
          uVar22 = uVar12;
          if (uVar20 <= uVar12) {
            uVar22 = uVar20;
          }
          unaff_r7[9] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
          uVar22 = unaff_r7[9];
          if (iVar3 == 0) {
            if (uVar20 < uVar12) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar12 = unaff_r7[8];
            bVar1 = *(byte *)(uVar12 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar12 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar7 = (uint)bVar1;
            if (bVar23) {
              iVar3 = uVar12 - 0x17;
            }
            else {
              uVar7 = *(uint *)(uVar12 - 0x14);
              iVar3 = *(int *)(uVar12 - 0x10);
            }
            uVar12 = uVar20;
            if (uVar7 <= uVar20) {
              uVar12 = uVar7;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar22,uVar12);
            if (iVar3 == 0) {
              if (uVar7 < uVar20) {
LAB_0c52d00c:
                uVar20 = puVar19[1];
                uVar12 = puVar19[2];
                *puVar9 = *puVar19;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar22 = unaff_r7[8];
                uVar20 = *(uint *)(uVar22 - 0x14);
                uVar12 = *(uint *)(uVar22 - 0x10);
                *puVar19 = *(uint *)(uVar22 - 0x18);
                puVar19[1] = uVar20;
                puVar19[2] = uVar12;
                uVar20 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x18) = *puVar9;
                *(uint *)(uVar22 - 0x14) = uVar20;
                *(uint *)(uVar22 - 0x10) = uVar12;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar20 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar16 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar20 = unaff_r11[4];
                  pbVar16 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                  uVar12 = puVar19[1];
                  pbVar4 = (byte *)puVar19[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar4 = (byte *)((int)puVar19 + 1);
                }
                uVar22 = uVar20;
                if (uVar12 <= uVar20) {
                  uVar22 = uVar12;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
                if (iVar3 == 0) {
                  if (uVar12 < uVar20) {
LAB_0c52d066:
                    uVar20 = unaff_r11[4];
                    uVar12 = unaff_r11[5];
                    *puVar9 = unaff_r11[3];
                    unaff_r7[0xe] = uVar20;
                    unaff_r7[0xf] = uVar12;
                    uVar20 = puVar19[1];
                    uVar12 = puVar19[2];
                    unaff_r11[3] = *puVar19;
                    unaff_r11[4] = uVar20;
                    unaff_r11[5] = uVar12;
                    uVar20 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar19 = *puVar9;
                    puVar19[1] = uVar20;
                    puVar19[2] = uVar12;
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
            uVar7 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar7 - 0x18) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar7 - 0x10);
              unaff_r7[9] = *(uint *)(uVar7 - 0x14);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar7 - 0x18) >> 1);
              iVar3 = unaff_r7[8] - 0x17;
            }
            uVar7 = unaff_r7[9];
            if (uVar20 <= unaff_r7[9]) {
              uVar7 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(iVar3,uVar22,uVar7);
            if (iVar3 == 0) {
              if (uVar20 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar20 = unaff_r11[4];
              uVar12 = unaff_r11[5];
              *puVar9 = unaff_r11[3];
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar22 = unaff_r7[8];
              uVar20 = *(uint *)(uVar22 - 0x14);
              uVar12 = *(uint *)(uVar22 - 0x10);
              unaff_r11[3] = *(uint *)(uVar22 - 0x18);
              unaff_r11[4] = uVar20;
              unaff_r11[5] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0x18) = *puVar9;
              *(uint *)(uVar22 - 0x14) = uVar20;
              *(uint *)(uVar22 - 0x10) = uVar12;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar20 = unaff_r11[4];
              uVar22 = unaff_r11[5];
              *puVar9 = unaff_r11[3];
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar22;
              uVar20 = puVar19[1];
              uVar22 = puVar19[2];
              unaff_r11[3] = *puVar19;
              unaff_r11[4] = uVar20;
              unaff_r11[5] = uVar22;
              uVar20 = unaff_r7[0xe];
              pbVar16 = (byte *)unaff_r7[0xf];
              uVar22 = unaff_r7[4];
              *puVar19 = *puVar9;
              puVar19[1] = uVar20;
              puVar19[2] = (uint)pbVar16;
              if (uVar22 == 0) {
                pbVar16 = (byte *)((int)puVar19 + 1);
              }
              uVar20 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar20 - 0x18) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar20 - 0x14);
                iVar3 = *(int *)(uVar20 - 0x10);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar20 - 0x18) >> 1);
                iVar3 = unaff_r7[8] - 0x17;
              }
              uVar20 = uVar12;
              if (uVar22 <= uVar12) {
                uVar20 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar16,uVar20);
              if (iVar3 == 0) {
                if (uVar22 < uVar12) {
LAB_0c52cfea:
                  uVar20 = puVar19[1];
                  uVar12 = puVar19[2];
                  *puVar9 = *puVar19;
                  unaff_r7[0xe] = uVar20;
                  unaff_r7[0xf] = uVar12;
                  uVar22 = unaff_r7[8];
                  uVar20 = *(uint *)(uVar22 - 0x14);
                  uVar12 = *(uint *)(uVar22 - 0x10);
                  *puVar19 = *(uint *)(uVar22 - 0x18);
                  puVar19[1] = uVar20;
                  puVar19[2] = uVar12;
                  uVar20 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0x18) = *puVar9;
                  *(uint *)(uVar22 - 0x14) = uVar20;
                  *(uint *)(uVar22 - 0x10) = uVar12;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52cfea;
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar15 = (uint *)(unaff_r7[5] + 0xc + (int)unaff_r11);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar16 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar16 = (byte *)unaff_r11[8];
            unaff_r7[5] = unaff_r11[7];
          }
          bVar1 = (byte)*puVar15;
          uVar20 = (uint)bVar1;
          uVar12 = uVar20 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar12;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar15 + 1);
          }
          else {
            uVar20 = puVar15[1];
            pbVar4 = (byte *)puVar15[2];
          }
          uVar12 = unaff_r7[5];
          if (uVar20 <= unaff_r7[5]) {
            uVar12 = uVar20;
          }
          unaff_r7[3] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar12);
          if (iVar3 == 0) {
            if (uVar20 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar12 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar12 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar12 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar12 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar12 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar12 = unaff_r7[5];
            if (uVar20 <= unaff_r7[5]) {
              uVar12 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar12);
            if (iVar3 == 0) {
              if (unaff_r7[5] < uVar20) {
LAB_0c52d188:
                uVar20 = puVar15[1];
                uVar12 = puVar15[2];
                *puVar9 = *puVar15;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar22 = unaff_r7[8];
                uVar20 = *(uint *)(uVar22 - 0x20);
                uVar12 = *(uint *)(uVar22 - 0x1c);
                *puVar15 = *(uint *)(uVar22 - 0x24);
                puVar15[1] = uVar20;
                puVar15[2] = uVar12;
                pbVar16 = (byte *)unaff_r7[0xe];
                uVar20 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x24) = *puVar9;
                *(byte **)(uVar22 - 0x20) = pbVar16;
                *(uint *)(uVar22 - 0x1c) = uVar20;
                bVar1 = (byte)unaff_r11[6];
                bVar18 = (byte)*puVar15;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar20 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar20 = unaff_r11[7];
                  pbVar16 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar16 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar18 & 1) == 0) {
                  uVar12 = (uint)(bVar18 >> 1);
                  pbVar4 = (byte *)((int)puVar15 + 1);
                }
                else {
                  uVar12 = puVar15[1];
                  pbVar4 = (byte *)puVar15[2];
                }
                unaff_r7[9] = bVar18 & 1;
                uVar22 = uVar20;
                if (uVar12 <= uVar20) {
                  uVar22 = uVar12;
                }
                unaff_r7[4] = uVar20;
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
                if (iVar3 == 0) {
                  if (uVar12 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar20 = unaff_r11[7];
                    uVar12 = unaff_r11[8];
                    *puVar9 = unaff_r11[6];
                    unaff_r7[0xe] = uVar20;
                    unaff_r7[0xf] = uVar12;
                    uVar20 = puVar15[1];
                    uVar12 = puVar15[2];
                    unaff_r11[6] = *puVar15;
                    unaff_r11[7] = uVar20;
                    unaff_r11[8] = uVar12;
                    uVar20 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar15 = *puVar9;
                    puVar15[1] = uVar20;
                    puVar15[2] = uVar12;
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
            uVar12 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar12 - 0x24) << 0x1f) < 0) {
              iVar3 = *(int *)(uVar12 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar12 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar12 - 0x24) >> 1);
              iVar3 = unaff_r7[8] - 0x23;
            }
            uVar12 = unaff_r7[9];
            if (uVar20 <= unaff_r7[9]) {
              uVar12 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[3],uVar12);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar20) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar20 = unaff_r11[7];
              uVar12 = unaff_r11[8];
              *puVar9 = unaff_r11[6];
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = puVar15[1];
              uVar12 = puVar15[2];
              unaff_r11[6] = *puVar15;
              unaff_r11[7] = uVar20;
              unaff_r11[8] = uVar12;
              uVar20 = unaff_r7[0xe];
              pbVar16 = (byte *)unaff_r7[0xf];
              uVar12 = unaff_r7[4];
              *puVar15 = *puVar9;
              puVar15[1] = uVar20;
              puVar15[2] = (uint)pbVar16;
              if (uVar12 == 0) {
                pbVar16 = (byte *)((int)puVar15 + 1);
              }
              uVar20 = unaff_r7[8];
              bVar1 = *(byte *)(uVar20 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar20 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar12 = (uint)bVar1;
              if (bVar23) {
                iVar3 = uVar20 - 0x23;
              }
              else {
                uVar12 = *(uint *)(uVar20 - 0x20);
                iVar3 = *(int *)(uVar20 - 0x1c);
              }
              uVar20 = unaff_r7[5];
              if (uVar12 <= unaff_r7[5]) {
                uVar20 = uVar12;
              }
              iVar3 = FUN_0ca4ed90(iVar3,pbVar16,uVar20);
              if (iVar3 != 0) {
                if (iVar3 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar12) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar20 = puVar15[1];
              uVar12 = puVar15[2];
              uVar22 = unaff_r7[8];
              *puVar9 = *puVar15;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              puVar10 = (uint *)(uVar22 - 0x24);
              uVar20 = *(uint *)(uVar22 - 0x20);
              uVar12 = *(uint *)(uVar22 - 0x1c);
              *puVar15 = *puVar10;
              puVar15[1] = uVar20;
              puVar15[2] = uVar12;
            }
            else {
              if (-1 < iVar3) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar22 = unaff_r7[8];
              puVar10 = (uint *)(uVar22 - 0x24);
              uVar20 = unaff_r11[7];
              uVar12 = unaff_r11[8];
              *puVar9 = unaff_r11[6];
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = *(uint *)(uVar22 - 0x20);
              uVar12 = *(uint *)(uVar22 - 0x1c);
              unaff_r11[6] = *puVar10;
              unaff_r11[7] = uVar20;
              unaff_r11[8] = uVar12;
            }
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar10 = *puVar9;
            puVar10[1] = uVar20;
            puVar10[2] = uVar12;
            unaff_r7[9] = (byte)*puVar15 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar19;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar16 = (byte *)((int)puVar19 + 1);
          }
          else {
            pbVar16 = (byte *)puVar19[2];
            unaff_r7[5] = puVar19[1];
          }
          bVar1 = (byte)*puVar14;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar20 = (uint)bVar1;
          if (bVar23) {
            pbVar4 = (byte *)((int)puVar14 + 1);
          }
          else {
            uVar20 = puVar14[1];
            pbVar4 = (byte *)puVar14[2];
          }
          uVar12 = unaff_r7[5];
          if (uVar20 <= unaff_r7[5]) {
            uVar12 = uVar20;
          }
          unaff_r7[3] = (uint)pbVar4;
          iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar12);
          if (iVar3 == 0) {
            if (uVar20 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar16 = (byte *)((int)puVar15 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              pbVar16 = (byte *)puVar15[2];
              unaff_r7[9] = puVar15[1];
            }
            uVar12 = unaff_r7[9];
            if (uVar20 <= unaff_r7[9]) {
              uVar12 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[3],uVar12);
            if (iVar3 == 0) {
              if (unaff_r7[9] < uVar20) {
LAB_0c52d2d8:
                uVar20 = puVar14[1];
                uVar12 = puVar14[2];
                *puVar9 = *puVar14;
                unaff_r7[0xe] = uVar20;
                unaff_r7[0xf] = uVar12;
                uVar20 = puVar15[1];
                uVar12 = puVar15[2];
                *puVar14 = *puVar15;
                puVar14[1] = uVar20;
                puVar14[2] = uVar12;
                uVar20 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *puVar15 = *puVar9;
                puVar15[1] = uVar20;
                puVar15[2] = uVar12;
                if (((byte)*puVar19 & 1) == 0) {
                  uVar20 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar16 = (byte *)((int)puVar19 + 1);
                }
                else {
                  uVar20 = puVar19[1];
                  pbVar16 = (byte *)puVar19[2];
                }
                if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  uVar12 = puVar14[1];
                  pbVar4 = (byte *)puVar14[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar4 = (byte *)((int)puVar14 + 1);
                }
                uVar22 = uVar20;
                if (uVar12 <= uVar20) {
                  uVar22 = uVar12;
                }
                iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
                if (iVar3 == 0) {
                  if (uVar12 < uVar20) {
LAB_0c52d32a:
                    uVar20 = puVar19[1];
                    uVar12 = puVar19[2];
                    *puVar9 = *puVar19;
                    unaff_r7[0xe] = uVar20;
                    unaff_r7[0xf] = uVar12;
                    uVar20 = puVar14[1];
                    uVar12 = puVar14[2];
                    *puVar19 = *puVar14;
                    puVar19[1] = uVar20;
                    puVar19[2] = uVar12;
                    uVar20 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar14 = *puVar9;
                    puVar14[1] = uVar20;
                    puVar14[2] = uVar12;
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
              pbVar16 = (byte *)((int)puVar15 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              pbVar16 = (byte *)puVar15[2];
              unaff_r7[9] = puVar15[1];
            }
            uVar12 = unaff_r7[9];
            if (uVar20 <= unaff_r7[9]) {
              uVar12 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[3],uVar12);
            if (iVar3 == 0) {
              if (uVar20 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar20 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar9 = *puVar19;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = puVar15[1];
              uVar12 = puVar15[2];
              *puVar19 = *puVar15;
              puVar19[1] = uVar20;
              puVar19[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar15 = *puVar9;
              puVar15[1] = uVar20;
              puVar15[2] = uVar12;
            }
            else {
              if (iVar3 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar20 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar9 = *puVar19;
              unaff_r7[0xe] = uVar20;
              unaff_r7[0xf] = uVar12;
              uVar20 = puVar14[1];
              uVar12 = puVar14[2];
              uVar22 = unaff_r7[4];
              *puVar19 = *puVar14;
              puVar19[1] = uVar20;
              puVar19[2] = uVar12;
              uVar20 = unaff_r7[0xe];
              pbVar16 = (byte *)unaff_r7[0xf];
              *puVar14 = *puVar9;
              puVar14[1] = uVar20;
              puVar14[2] = (uint)pbVar16;
              if (uVar22 == 0) {
                pbVar16 = (byte *)((int)puVar14 + 1);
              }
              bVar1 = (byte)*puVar15;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar20 = (uint)bVar1;
              if (bVar23) {
                pbVar4 = (byte *)((int)puVar15 + 1);
              }
              else {
                uVar20 = puVar15[1];
                pbVar4 = (byte *)puVar15[2];
              }
              uVar12 = unaff_r7[5];
              if (uVar20 <= unaff_r7[5]) {
                uVar12 = uVar20;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar12);
              if (iVar3 == 0) {
                if (uVar20 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar20 = puVar14[1];
                  uVar12 = puVar14[2];
                  *puVar9 = *puVar14;
                  unaff_r7[0xe] = uVar20;
                  unaff_r7[0xf] = uVar12;
                  uVar20 = puVar15[1];
                  uVar12 = puVar15[2];
                  *puVar14 = *puVar15;
                  puVar14[1] = uVar20;
                  puVar14[2] = uVar12;
                  uVar20 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *puVar15 = *puVar9;
                  puVar15[1] = uVar20;
                  puVar15[2] = uVar12;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52d29e;
            }
          }
          uVar20 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          *puVar9 = *unaff_r11;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          uVar20 = puVar14[1];
          uVar12 = puVar14[2];
          *unaff_r11 = *puVar14;
          unaff_r11[1] = uVar20;
          unaff_r11[2] = uVar12;
          uVar20 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar14 = *puVar9;
          puVar14[1] = uVar20;
          puVar14[2] = uVar12;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar20 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar20;
          unaff_r7[0xc] = uVar12;
          pbVar16 = (byte *)((int)unaff_r11 + 0xd);
          uVar20 = unaff_r7[0xb];
          uVar12 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar16;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar12 = (int)unaff_r7 + 0x29;
            uVar20 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar12;
          puVar14 = unaff_r11;
          do {
            while( true ) {
              puVar9 = puVar14;
              if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar16 + 3);
                pbVar4 = *(byte **)(pbVar16 + 7);
              }
              else {
                uVar12 = (uint)(byte)((byte)puVar9[3] >> 1);
                pbVar4 = pbVar16;
              }
              uVar22 = uVar20;
              if (uVar12 <= uVar20) {
                uVar22 = uVar12;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
              puVar14 = puVar9 + 3;
              if (iVar3 != 0) break;
              if (uVar20 <= uVar12) goto LAB_0c52d67e;
              pbVar16 = pbVar16 + 0xc;
            }
            pbVar16 = pbVar16 + 0xc;
          } while (iVar3 < 0);
LAB_0c52d67e:
          puVar19 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar9;
          puVar15 = puVar14;
          if (unaff_r11 != puVar9) {
            pbVar16 = (byte *)((int)puVar19 + -0xb);
            do {
              if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar16 + 3);
                pbVar4 = *(byte **)(pbVar16 + 7);
              }
              else {
                uVar12 = (uint)(pbVar16[-1] >> 1);
                pbVar4 = pbVar16;
              }
              uVar22 = uVar20;
              if (uVar12 <= uVar20) {
                uVar22 = uVar12;
              }
              iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
              puVar19 = (uint *)(pbVar16 + -1);
              if (iVar3 == 0) {
                if (uVar12 < uVar20) goto LAB_0c52e9fe;
              }
              else if (iVar3 < 0) goto LAB_0c52e9fe;
              pbVar16 = pbVar16 + -0xc;
            } while( true );
          }
          if (puVar14 < puVar19) {
            puVar9 = (uint *)unaff_r7[8];
            do {
              puVar19 = puVar9 + -3;
              if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                uVar12 = puVar9[-2];
                pbVar16 = (byte *)puVar9[-1];
              }
              else {
                uVar12 = (uint)(byte)((byte)puVar9[-3] >> 1);
                pbVar16 = (byte *)((int)puVar9 + -0xb);
              }
              uVar22 = uVar20;
              if (uVar12 <= uVar20) {
                uVar22 = uVar12;
              }
              iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[4],uVar22);
              if (iVar3 == 0) {
                if (uVar12 < uVar20) {
LAB_0c52db3c:
                  if (puVar14 < puVar19) goto LAB_0c52db48;
                  goto LAB_0c52d9ca;
                }
              }
              else if (iVar3 < 0) goto LAB_0c52db3c;
              puVar9 = puVar19;
            } while (puVar14 < puVar19);
            goto LAB_0c52da52;
          }
          goto LAB_0c52d9ca;
        }
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar20 = unaff_r11[1];
          pbVar16 = (byte *)unaff_r11[2];
        }
        else {
          uVar20 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar16 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar12 = unaff_r11[-2];
          pbVar4 = (byte *)unaff_r11[-1];
        }
        else {
          uVar12 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar4 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar22 = uVar20;
        if (uVar12 <= uVar20) {
          uVar22 = uVar12;
        }
        iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
        if (iVar3 == 0) {
          if (uVar12 < uVar20) goto LAB_0c52d608;
        }
        else if (iVar3 < 0) goto LAB_0c52d608;
        uVar20 = *unaff_r11;
        uVar12 = unaff_r11[1];
        uVar22 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar20;
        unaff_r7[0xb] = uVar12;
        unaff_r7[0xc] = uVar22;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar20 = *(uint *)(unaff_r7[8] - 8);
          iVar3 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar20 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar3 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar22 = unaff_r7[0xb];
          uVar12 = unaff_r7[0xc];
        }
        else {
          uVar12 = (int)unaff_r7 + 0x29;
          uVar22 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar12;
        uVar12 = uVar20;
        if (uVar22 <= uVar20) {
          uVar12 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],iVar3,uVar12);
        if (iVar3 == 0) {
          if (uVar22 < uVar20) {
LAB_0c52d7f6:
            pbVar16 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar14 = (uint *)(pbVar16 + -1);
              if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
                uVar20 = *(uint *)(pbVar16 + 3);
                pbVar4 = *(byte **)(pbVar16 + 7);
              }
              else {
                uVar20 = (uint)(pbVar16[-1] >> 1);
                pbVar4 = pbVar16;
              }
              uVar12 = uVar20;
              if (uVar22 <= uVar20) {
                uVar12 = uVar22;
              }
              iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar4,uVar12);
              if (iVar3 == 0) {
                if (uVar22 < uVar20) goto LAB_0c52d856;
              }
              else if (iVar3 < 0) goto LAB_0c52d856;
              pbVar16 = pbVar16 + 0xc;
            } while( true );
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d7f6;
        puVar14 = unaff_r11 + 3;
        if (puVar14 < (uint *)unaff_r7[8]) {
          do {
            pbVar16 = (byte *)((int)puVar14 + 1);
            if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
              uVar20 = puVar14[1];
              pbVar16 = (byte *)puVar14[2];
            }
            else {
              uVar20 = (uint)(byte)((byte)*puVar14 >> 1);
            }
            uVar12 = uVar20;
            if (uVar22 <= uVar20) {
              uVar12 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar16,uVar12);
            if (iVar3 == 0) {
              if (uVar22 < uVar20) goto LAB_0c52d856;
            }
            else if (iVar3 < 0) goto LAB_0c52d856;
            puVar14 = puVar14 + 3;
          } while (puVar14 < (uint *)unaff_r7[8]);
          goto LAB_0c52ca3a;
        }
        goto LAB_0c52d828;
      }
      unaff_r7[9] = (uint)unaff_r11;
      if ((uint *)unaff_r7[8] == unaff_r11) {
        return;
      }
      uVar12 = uVar20 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar12 >> 1;
      unaff_r7[1] = uVar12;
      unaff_r7[7] = uVar20;
      puVar14 = unaff_r11 + (uVar12 & 0xfffffffe) + ((int)uVar12 >> 1);
      goto LAB_0c52cb90;
    }
    puVar14 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar9 = (uint *)unaff_r7[9];
      if (puVar14 == puVar9) {
        return;
      }
      puVar19 = puVar9 + 3;
      if (puVar14 == puVar19) {
        return;
      }
      pbVar16 = (byte *)((int)puVar9 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar14 == unaff_r11) {
      return;
    }
    puVar9 = unaff_r11 + 3;
    if (puVar14 == puVar9) {
      return;
    }
    pbVar16 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar12 = uVar20;
  if (uVar22 <= uVar20) {
    uVar12 = uVar22;
  }
  iVar3 = FUN_0ca4ed90(iVar13,iVar3,uVar12);
  if (iVar3 == 0) {
    if (uVar20 <= uVar22) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  pbVar16 = (byte *)unaff_r7[9];
  puVar14 = (uint *)(pbVar16 + 0xc);
  uVar20 = *(uint *)(pbVar16 + 0x10);
  uVar12 = *(uint *)(pbVar16 + 0x14);
  unaff_r7[0xd] = *puVar14;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar12;
  uVar20 = puVar19[1];
  uVar12 = puVar19[2];
  *puVar14 = *puVar19;
  *(uint *)(pbVar16 + 0x10) = uVar20;
  *(uint *)(pbVar16 + 0x14) = uVar12;
  uVar20 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar19 = unaff_r7[0xd];
  puVar19[1] = uVar20;
  puVar19[2] = uVar12;
  if ((int)((uint)*pbVar16 << 0x1f) < 0) {
    uVar20 = *(uint *)(pbVar16 + 4);
    pbVar4 = *(byte **)(pbVar16 + 8);
  }
  else {
    pbVar4 = pbVar16 + 1;
    uVar20 = (uint)(*pbVar16 >> 1);
  }
  if (bVar18 == 0) {
    iVar3 = unaff_r7[9] + 0xd;
  }
  else {
    iVar3 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar12 = uVar20;
  if (uVar22 <= uVar20) {
    uVar12 = uVar22;
  }
  iVar3 = FUN_0ca4ed90(iVar3,pbVar4,uVar12);
  if (iVar3 == 0) {
    if (uVar20 <= uVar22) {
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
  uVar20 = puVar9[1];
  uVar12 = puVar9[2];
  unaff_r7[0xd] = *puVar9;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar12;
  uVar20 = puVar14[1];
  uVar12 = puVar14[2];
  *puVar9 = *puVar14;
  puVar9[1] = uVar20;
  puVar9[2] = uVar12;
  uVar20 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar14 = unaff_r7[0xd];
  puVar14[1] = uVar20;
  puVar14[2] = uVar12;
  return;
LAB_0c52e9fe:
  if (puVar14 < puVar19) {
LAB_0c52db48:
    puVar9 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)puVar14;
    unaff_r7[1] = (uint)puVar19;
LAB_0c52db5e:
    uVar12 = puVar14[1];
    uVar22 = puVar14[2];
    *puVar9 = *puVar14;
    puVar9[1] = uVar12;
    puVar9[2] = uVar22;
    uVar12 = puVar19[1];
    uVar22 = puVar19[2];
    *puVar14 = *puVar19;
    puVar14[1] = uVar12;
    puVar14[2] = uVar22;
    uVar12 = puVar9[1];
    uVar22 = puVar9[2];
    *puVar19 = *puVar9;
    puVar19[1] = uVar12;
    puVar19[2] = uVar22;
    unaff_r7[5] = (uint)puVar14;
    puVar15 = puVar14;
    do {
      puVar14 = puVar15 + 3;
      uVar12 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
        uVar22 = puVar15[4];
        uVar12 = puVar15[5];
      }
      else {
        uVar22 = (uint)(byte)((byte)*puVar14 >> 1);
      }
      uVar7 = uVar20;
      if (uVar22 <= uVar20) {
        uVar7 = uVar22;
      }
      iVar3 = FUN_0ca4ed90(uVar12,unaff_r7[4],uVar7);
      if (iVar3 == 0) {
        if (uVar20 <= uVar22) goto LAB_0c52dba2;
      }
      else if (-1 < iVar3) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)puVar14;
      puVar15 = puVar14;
    } while( true );
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar20 = puVar14[-2];
  uVar12 = puVar14[-1];
  *unaff_r11 = puVar14[-3];
  unaff_r11[1] = uVar20;
  unaff_r11[2] = uVar12;
  puVar9 = (uint *)unaff_r7[3];
  uVar20 = puVar9[1];
  uVar12 = puVar9[2];
  puVar14[-3] = *puVar9;
  puVar14[-2] = uVar20;
  puVar14[-1] = uVar12;
  if (puVar15 < puVar19) {
LAB_0c52db24:
    FUN_0c52bdec(unaff_r11,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
    unaff_r7[6] = 0;
    pbVar16 = extraout_r1;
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
    uVar20 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar20 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar12 = unaff_r11[4];
    uVar22 = unaff_r11[5];
  }
  else {
    uVar22 = unaff_r7[9];
    uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar7 = uVar20;
  if (uVar12 <= uVar20) {
    uVar7 = uVar12;
  }
  iVar3 = FUN_0ca4ed90(uVar22,unaff_r7[4],uVar7);
  if (iVar3 == 0) {
    if (uVar12 < uVar20) goto LAB_0c52f316;
LAB_0c52eede:
    bVar1 = (byte)unaff_r11[6];
    if ((bVar1 & 1) == 0) {
      uVar7 = (uint)(bVar1 >> 1);
      pbVar16 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar7 = unaff_r11[7];
      pbVar16 = (byte *)unaff_r11[8];
    }
    uVar8 = uVar12;
    if (uVar7 <= uVar12) {
      uVar8 = uVar7;
    }
    unaff_r7[3] = bVar1 & 1;
    iVar3 = FUN_0ca4ed90(pbVar16,uVar22,uVar8);
    uVar22 = unaff_r7[3];
    if (iVar3 == 0) {
      if (uVar7 < uVar12) {
LAB_0c52f3ae:
        puVar9 = unaff_r7 + 0xd;
        puVar19 = unaff_r11 + 3;
        uVar12 = unaff_r11[4];
        uVar8 = unaff_r11[5];
        *puVar9 = *puVar19;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar8;
        *puVar19 = unaff_r11[6];
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar12 = unaff_r7[0xe];
        uVar8 = unaff_r7[0xf];
        unaff_r11[6] = *puVar9;
        unaff_r11[7] = uVar12;
        unaff_r11[8] = uVar8;
        if (uVar22 != 0) {
          unaff_r7[9] = unaff_r11[5];
        }
        uVar12 = uVar20;
        if (uVar7 <= uVar20) {
          uVar12 = uVar7;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar12);
        if (iVar3 == 0) {
          if (uVar7 < uVar20) {
LAB_0c52f3f4:
            uVar20 = unaff_r11[1];
            uVar12 = unaff_r11[2];
            *puVar9 = *unaff_r11;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            *unaff_r11 = *puVar19;
            unaff_r11[1] = unaff_r11[4];
            unaff_r11[2] = unaff_r11[5];
            uVar20 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar19 = *puVar9;
            unaff_r11[4] = uVar20;
            unaff_r11[5] = uVar12;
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
    uVar7 = (uint)bVar1;
    if (bVar23) {
      pbVar16 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      uVar7 = unaff_r11[7];
      pbVar16 = (byte *)unaff_r11[8];
    }
    uVar8 = uVar12;
    if (uVar7 <= uVar12) {
      uVar8 = uVar7;
    }
    unaff_r7[4] = (uint)pbVar16;
    iVar3 = FUN_0ca4ed90(pbVar16,uVar22,uVar8);
    uVar22 = unaff_r7[4];
    if (iVar3 == 0) {
      if (uVar12 <= uVar7) goto LAB_0c52f348;
LAB_0c52f428:
      uVar20 = unaff_r11[1];
      uVar12 = unaff_r11[2];
      unaff_r7[0xd] = *unaff_r11;
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      *unaff_r11 = unaff_r11[6];
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar20 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      unaff_r11[6] = unaff_r7[0xd];
      unaff_r11[7] = uVar20;
      unaff_r11[8] = uVar12;
    }
    else {
      if (iVar3 < 0) goto LAB_0c52f428;
LAB_0c52f348:
      uVar12 = unaff_r11[1];
      uVar8 = unaff_r11[2];
      puVar9 = unaff_r7 + 0xd;
      *puVar9 = *unaff_r11;
      unaff_r7[0xe] = uVar12;
      unaff_r7[0xf] = uVar8;
      puVar19 = unaff_r11 + 3;
      *unaff_r11 = *puVar19;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar12 = unaff_r7[0xe];
      uVar8 = unaff_r7[0xf];
      *puVar19 = *puVar9;
      unaff_r11[4] = uVar12;
      unaff_r11[5] = uVar8;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar12 = uVar20;
      if (uVar7 <= uVar20) {
        uVar12 = uVar7;
      }
      iVar3 = FUN_0ca4ed90(uVar22,unaff_r7[9],uVar12);
      if (iVar3 == 0) {
        if (uVar7 < uVar20) {
LAB_0c52f38c:
          uVar20 = unaff_r11[4];
          uVar12 = unaff_r11[5];
          *puVar9 = *puVar19;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          *puVar19 = unaff_r11[6];
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar20 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          unaff_r11[6] = *puVar9;
          unaff_r11[7] = uVar20;
          unaff_r11[8] = uVar12;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f38c;
    }
  }
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar16 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar9 = (uint *)(pbVar16 + -1);
      if ((int)((uint)pbVar16[-0xd] << 0x1f) < 0) {
        pbVar4 = *(byte **)(pbVar16 + -5);
        uVar20 = *(uint *)(pbVar16 + -9);
      }
      else {
        pbVar4 = pbVar16 + -0xc;
        uVar20 = (uint)(pbVar16[-0xd] >> 1);
      }
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar16 + 3);
        pbVar11 = *(byte **)(pbVar16 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar9 >> 1);
        pbVar11 = pbVar16;
      }
      uVar22 = uVar20;
      if (uVar12 <= uVar20) {
        uVar22 = uVar12;
      }
      unaff_r7[4] = uVar20;
      iVar3 = FUN_0ca4ed90(pbVar11,pbVar4,uVar22);
      if (iVar3 == 0) {
        if (uVar12 < unaff_r7[4]) {
LAB_0c52f562:
          uVar20 = *(uint *)(pbVar16 + 3);
          uVar12 = *(uint *)(pbVar16 + 7);
          unaff_r7[0xd] = *puVar9;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          uVar20 = unaff_r7[0xd];
          *puVar9 = 0;
          pbVar16[3] = 0;
          pbVar16[4] = 0;
          pbVar16[5] = 0;
          pbVar16[6] = 0;
          bVar23 = ((byte)uVar20 & 1) == 0;
          pbVar16[7] = 0;
          pbVar16[8] = 0;
          pbVar16[9] = 0;
          pbVar16[10] = 0;
          uVar12 = unaff_r7[0xe];
          if (bVar23) {
            uVar12 = (uint)(byte)((byte)uVar20 >> 1);
          }
          uVar20 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar20 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar9;
          unaff_r7[4] = uVar20;
          puVar19 = (uint *)(pbVar16 + -0xd);
          while( true ) {
            puVar15 = puVar19;
            uVar20 = puVar15[1];
            uVar22 = puVar15[2];
            *puVar9 = *puVar15;
            puVar9[1] = uVar20;
            puVar9[2] = uVar22;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (unaff_r11 == puVar15) break;
            bVar1 = (byte)puVar15[-3];
            pbVar4 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar20 = (uint)bVar1;
            if (!bVar23) {
              uVar20 = puVar15[-2];
              pbVar4 = (byte *)puVar15[-1];
            }
            uVar22 = uVar20;
            if (uVar12 <= uVar20) {
              uVar22 = uVar12;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[4],pbVar4,uVar22);
            if (iVar3 == 0) {
              if (uVar20 <= uVar12) break;
            }
            else if (-1 < iVar3) break;
            puVar19 = puVar15 + -3;
            puVar9 = puVar15;
          }
          uVar22 = unaff_r7[9];
          uVar20 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar20;
          puVar15[2] = uVar12;
          unaff_r7[9] = uVar22 + 1;
          if (uVar22 + 1 == 8) {
            unaff_r7[9] = (uint)(unaff_r7[5] == unaff_r7[3] + 0xc);
            goto LAB_0c52d9f6;
          }
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f562;
      pbVar4 = pbVar16 + 0xb;
      pbVar16 = pbVar16 + 0xc;
    } while ((byte *)unaff_r7[5] != pbVar4);
  }
  iVar3 = (int)(unaff_r7[8] - (int)puVar14) >> 2;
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
  pbVar16 = (byte *)((int)puVar19 + -0xb);
  do {
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar16 + 3);
      pbVar4 = *(byte **)(pbVar16 + 7);
    }
    else {
      uVar12 = (uint)(pbVar16[-1] >> 1);
      pbVar4 = pbVar16;
    }
    uVar22 = uVar20;
    if (uVar12 <= uVar20) {
      uVar22 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(pbVar4,unaff_r7[4],uVar22);
    puVar19 = (uint *)(pbVar16 + -1);
    if (iVar3 == 0) {
      if (uVar12 < uVar20) break;
    }
    else if (iVar3 < 0) break;
    pbVar16 = pbVar16 + -0xc;
  } while( true );
  puVar9 = (uint *)*unaff_r7;
  if (puVar19 <= puVar14) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar19 = (uint *)unaff_r7[1];
  puVar15 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 != (uint *)unaff_r7[5]) goto LAB_0c52da58;
LAB_0c52d9ca:
  if ((int)((uint)(byte)puVar14[-3] << 0x1f) < 0) {
    FUN_0c9c1eac(puVar14[-1],puVar14[-3] & 0xfffffffe);
  }
  puVar9 = (uint *)unaff_r7[3];
  uVar20 = *puVar9;
  uVar12 = puVar9[1];
  puVar14[-1] = puVar9[2];
  puVar14[-2] = uVar12;
  puVar14[-3] = uVar20;
  if (puVar15 < puVar19) goto LAB_0c52db24;
  unaff_r7[9] = 1;
LAB_0c52d9f6:
  iVar3 = (int)(unaff_r7[8] - (int)puVar14) >> 2;
  if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc52da0c) * 2 + 0xc52da0c))();
    return;
  }
LAB_0c52e84c:
  bVar1 = (byte)*puVar14;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar20 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)puVar14 + 1);
  }
  else {
    uVar20 = puVar14[1];
    unaff_r7[4] = puVar14[2];
  }
  if ((int)((uint)(byte)puVar14[3] << 0x1f) < 0) {
    uVar12 = puVar14[4];
    pbVar16 = (byte *)puVar14[5];
  }
  else {
    uVar12 = (uint)(byte)((byte)puVar14[3] >> 1);
    pbVar16 = (byte *)((int)puVar14 + 0xd);
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[4],uVar22);
  if (iVar3 == 0) {
    if (uVar12 < uVar20) {
LAB_0c52f192:
      bVar1 = (byte)puVar14[6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar22 = (uint)bVar1;
      if (bVar23) {
        pbVar4 = (byte *)((int)puVar14 + 0x19);
      }
      else {
        uVar22 = puVar14[7];
        pbVar4 = (byte *)puVar14[8];
      }
      uVar7 = uVar12;
      if (uVar22 <= uVar12) {
        uVar7 = uVar22;
      }
      unaff_r7[4] = (uint)pbVar4;
      iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
      uVar7 = unaff_r7[4];
      if (iVar3 == 0) {
        if (uVar22 < uVar12) {
LAB_0c52f28c:
          uVar20 = puVar14[1];
          uVar12 = puVar14[2];
          unaff_r7[0xd] = *puVar14;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          *puVar14 = puVar14[6];
          puVar14[1] = puVar14[7];
          puVar14[2] = puVar14[8];
          pbVar16 = (byte *)unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          puVar14[6] = unaff_r7[0xd];
          puVar14[7] = (uint)pbVar16;
          puVar14[8] = uVar20;
          goto LAB_0c52e8be;
        }
      }
      else if (iVar3 < 0) goto LAB_0c52f28c;
      uVar12 = puVar14[1];
      uVar8 = puVar14[2];
      puVar9 = unaff_r7 + 0xd;
      *puVar9 = *puVar14;
      unaff_r7[0xe] = uVar12;
      unaff_r7[0xf] = uVar8;
      puVar19 = puVar14 + 3;
      *puVar14 = *puVar19;
      puVar14[1] = puVar14[4];
      puVar14[2] = puVar14[5];
      uVar12 = unaff_r7[0xe];
      uVar8 = unaff_r7[0xf];
      *puVar19 = *puVar9;
      puVar14[4] = uVar12;
      puVar14[5] = uVar8;
      if (unaff_r7[3] == 0) {
        pbVar16 = (byte *)((int)puVar14 + 0xd);
      }
      else {
        pbVar16 = (byte *)puVar14[5];
      }
      uVar12 = uVar20;
      if (uVar22 <= uVar20) {
        uVar12 = uVar22;
      }
      uVar24 = FUN_0ca4ed90(uVar7,pbVar16,uVar12);
      pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar20 <= uVar22) goto LAB_0c52e8be;
      }
      else if (-1 < (int)uVar24) goto LAB_0c52e8be;
      uVar20 = puVar14[4];
      uVar12 = puVar14[5];
      *puVar9 = *puVar19;
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      *puVar19 = puVar14[6];
      puVar14[4] = puVar14[7];
      puVar14[5] = puVar14[8];
      pbVar16 = (byte *)unaff_r7[0xe];
      uVar20 = unaff_r7[0xf];
      puVar14[6] = *puVar9;
      puVar14[7] = (uint)pbVar16;
      puVar14[8] = uVar20;
      goto LAB_0c52e8be;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f192;
  bVar1 = (byte)puVar14[6];
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
    pbVar4 = (byte *)((int)puVar14 + 0x19);
  }
  else {
    uVar22 = puVar14[7];
    pbVar4 = (byte *)puVar14[8];
  }
  uVar7 = uVar12;
  if (uVar22 <= uVar12) {
    uVar7 = uVar22;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
  pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar7 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar12 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar9 = unaff_r7 + 0xd;
  puVar19 = puVar14 + 3;
  uVar12 = puVar14[4];
  uVar8 = puVar14[5];
  *puVar9 = *puVar19;
  unaff_r7[0xe] = uVar12;
  unaff_r7[0xf] = uVar8;
  *puVar19 = puVar14[6];
  puVar14[4] = puVar14[7];
  puVar14[5] = puVar14[8];
  uVar12 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  puVar14[6] = *puVar9;
  puVar14[7] = uVar12;
  puVar14[8] = uVar8;
  if (uVar7 == 0) {
    pbVar16 = (byte *)((int)puVar14 + 0xd);
  }
  else {
    pbVar16 = (byte *)puVar14[5];
  }
  uVar12 = uVar20;
  if (uVar22 <= uVar20) {
    uVar12 = uVar22;
  }
  uVar24 = FUN_0ca4ed90(pbVar16,unaff_r7[4],uVar12);
  pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar20 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar20 = puVar14[1];
  uVar12 = puVar14[2];
  *puVar9 = *puVar14;
  unaff_r7[0xe] = uVar20;
  unaff_r7[0xf] = uVar12;
  *puVar14 = *puVar19;
  puVar14[1] = puVar14[4];
  puVar14[2] = puVar14[5];
  pbVar16 = (byte *)unaff_r7[0xe];
  uVar20 = unaff_r7[0xf];
  *puVar19 = *puVar9;
  puVar14[4] = (uint)pbVar16;
  puVar14[5] = uVar20;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != puVar14 + 9) {
    unaff_r7[4] = 0;
    pbVar4 = (byte *)((int)puVar14 + 0x25);
    do {
      puVar9 = (uint *)(pbVar4 + -1);
      if ((int)((uint)pbVar4[-0xd] << 0x1f) < 0) {
        pbVar16 = *(byte **)(pbVar4 + -5);
        uVar20 = *(uint *)(pbVar4 + -9);
      }
      else {
        pbVar16 = pbVar4 + -0xc;
        uVar20 = (uint)(pbVar4[-0xd] >> 1);
      }
      if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar4 + 3);
        pbVar11 = *(byte **)(pbVar4 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar9 >> 1);
        pbVar11 = pbVar4;
      }
      uVar22 = uVar20;
      if (uVar12 <= uVar20) {
        uVar22 = uVar12;
      }
      unaff_r7[3] = uVar20;
      uVar24 = FUN_0ca4ed90(pbVar11,pbVar16,uVar22);
      pbVar16 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar12 < unaff_r7[3]) {
LAB_0c52f500:
          uVar20 = *(uint *)(pbVar4 + 3);
          uVar12 = *(uint *)(pbVar4 + 7);
          unaff_r7[0xd] = *puVar9;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          uVar20 = unaff_r7[0xd];
          *puVar9 = 0;
          pbVar4[3] = 0;
          pbVar4[4] = 0;
          pbVar4[5] = 0;
          pbVar4[6] = 0;
          bVar23 = ((byte)uVar20 & 1) == 0;
          pbVar4[7] = 0;
          pbVar4[8] = 0;
          pbVar4[9] = 0;
          pbVar4[10] = 0;
          uVar12 = unaff_r7[0xe];
          if (bVar23) {
            uVar12 = (uint)(byte)((byte)uVar20 >> 1);
          }
          uVar20 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar20 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar9;
          unaff_r7[3] = uVar20;
          puVar19 = (uint *)(pbVar4 + -0xd);
          while( true ) {
            puVar15 = puVar19;
            uVar20 = puVar15[1];
            uVar22 = puVar15[2];
            *puVar9 = *puVar15;
            puVar9[1] = uVar20;
            puVar9[2] = uVar22;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (puVar15 == puVar14) break;
            bVar1 = (byte)puVar15[-3];
            pbVar16 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar20 = (uint)bVar1;
            if (!bVar23) {
              uVar20 = puVar15[-2];
              pbVar16 = (byte *)puVar15[-1];
            }
            uVar22 = uVar20;
            if (uVar12 <= uVar20) {
              uVar22 = uVar12;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[3],pbVar16,uVar22);
            if (iVar3 == 0) {
              if (uVar20 <= uVar12) break;
            }
            else if (-1 < iVar3) break;
            puVar19 = puVar15 + -3;
            puVar9 = puVar15;
          }
          uVar12 = unaff_r7[4];
          pbVar16 = (byte *)unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = (uint)pbVar16;
          puVar15[2] = uVar20;
          unaff_r7[4] = uVar12 + 1;
          if (uVar12 + 1 == 8) goto code_r0x0c52db10;
        }
      }
      else if ((int)uVar24 < 0) goto LAB_0c52f500;
      pbVar11 = pbVar4 + 0xb;
      pbVar4 = pbVar4 + 0xc;
      if ((byte *)unaff_r7[8] == pbVar11) break;
    } while( true );
  }
  goto LAB_0c52e0ee;
code_r0x0c52db10:
  if (unaff_r7[8] == unaff_r7[2] + 0xc) goto LAB_0c52e0ee;
  if (unaff_r7[9] != 0) goto LAB_0c52be02;
  goto LAB_0c52db24;
LAB_0c52d856:
  if (puVar14 < (uint *)unaff_r7[8]) {
    iVar3 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar9 = (uint *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar20 = *(uint *)(iVar3 + 3);
          iVar13 = *(int *)(iVar3 + 7);
        }
        else {
          uVar20 = (uint)(*(byte *)(iVar3 + -1) >> 1);
          iVar13 = iVar3;
        }
        uVar12 = uVar20;
        if (uVar22 <= uVar20) {
          uVar12 = uVar22;
        }
        iVar13 = FUN_0ca4ed90(unaff_r7[9],iVar13,uVar12);
        if (iVar13 != 0) break;
        if (uVar20 <= uVar22) goto LAB_0c52d88e;
        iVar3 = iVar3 + -0xc;
      }
      iVar3 = iVar3 + -0xc;
    } while (iVar13 < 0);
LAB_0c52d88e:
    if (puVar14 < puVar9) {
      puVar19 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar20 = puVar14[1];
        uVar12 = puVar14[2];
        *puVar19 = *puVar14;
        puVar19[1] = uVar20;
        puVar19[2] = uVar12;
        uVar20 = puVar9[1];
        uVar12 = puVar9[2];
        *puVar14 = *puVar9;
        puVar14[1] = uVar20;
        puVar14[2] = uVar12;
        uVar20 = puVar19[1];
        uVar12 = puVar19[2];
        *puVar9 = *puVar19;
        puVar9[1] = uVar20;
        puVar9[2] = uVar12;
        do {
          while( true ) {
            puVar15 = puVar14;
            puVar14 = puVar15 + 3;
            bVar1 = (byte)*puVar14;
            pbVar16 = (byte *)((int)puVar15 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar20 = (uint)bVar1;
            if (!bVar23) {
              uVar20 = puVar15[4];
              pbVar16 = (byte *)puVar15[5];
            }
            uVar12 = uVar20;
            if (uVar22 <= uVar20) {
              uVar12 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar16,uVar12);
            if (iVar3 != 0) break;
            if (uVar22 < uVar20) goto LAB_0c52edac;
          }
        } while (-1 < iVar3);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar19;
        pbVar16 = (byte *)((int)puVar9 + -0xb);
        do {
          while( true ) {
            puVar9 = (uint *)(pbVar16 + -1);
            if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
              uVar20 = *(uint *)(pbVar16 + 3);
              pbVar4 = *(byte **)(pbVar16 + 7);
            }
            else {
              uVar20 = (uint)(pbVar16[-1] >> 1);
              pbVar4 = pbVar16;
            }
            uVar12 = uVar20;
            if (uVar22 <= uVar20) {
              uVar12 = uVar22;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[9],pbVar4,uVar12);
            if (iVar3 != 0) break;
            if (uVar20 <= uVar22) goto LAB_0c52ede8;
            pbVar16 = pbVar16 + -0xc;
          }
          pbVar16 = pbVar16 + -0xc;
        } while (iVar3 < 0);
LAB_0c52ede8:
        puVar19 = (uint *)unaff_r7[5];
      } while (puVar14 < puVar9);
      puVar9 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar15 = puVar14 + -3;
  puVar9 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar15;
  if (puVar9 == puVar15) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar14[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar14[-1],puVar14[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
    }
    uVar20 = puVar15[1];
    uVar12 = puVar15[2];
    *puVar9 = *puVar15;
    puVar9[1] = uVar20;
    puVar9[2] = uVar12;
    *(byte *)((int)puVar14 + -0xb) = 0;
    *(byte *)(puVar14 + -3) = 0;
  }
  puVar9 = (uint *)unaff_r7[3];
  pbVar16 = (byte *)puVar9[1];
  uVar20 = puVar9[2];
  *unaff_r11 = *puVar9;
  unaff_r11[1] = (uint)pbVar16;
  unaff_r11[2] = uVar20;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar20 = unaff_r7[9];
    iVar3 = (int)((int)puVar14 - uVar20) >> 2;
    if ((int)(unaff_r7[6] + iVar3 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar3 * -0x55555555)) {
      iVar13 = iVar3 * 0x55555556 + 1;
      iVar3 = iVar3 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar20 + iVar13 * 0xc);
      puVar9 = (uint *)(uVar20 + iVar13 * 0xc);
      uVar20 = bVar1 & 1;
      if (iVar3 < (int)unaff_r7[7]) {
        bVar18 = (byte)puVar9[3];
        if ((bVar18 & 1) == 0) {
          uVar12 = (uint)(bVar18 >> 1);
          pbVar16 = (byte *)((int)puVar9 + 0xd);
        }
        else {
          uVar12 = puVar9[4];
          pbVar16 = (byte *)puVar9[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar4 = (byte *)((int)puVar9 + 1);
          uVar22 = (uint)(byte)((byte)*puVar9 >> 1);
        }
        else {
          uVar22 = puVar9[1];
          pbVar4 = (byte *)puVar9[2];
        }
        uVar7 = uVar12;
        if (uVar22 <= uVar12) {
          uVar7 = uVar22;
        }
        unaff_r7[5] = bVar18 & 1;
        iVar2 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
        if (iVar2 == 0) {
          if (uVar22 < uVar12) {
LAB_0c52d426:
            puVar9 = puVar9 + 3;
            iVar13 = iVar3;
            uVar20 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
        uVar12 = puVar14[1];
        pbVar16 = (byte *)puVar14[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
        pbVar16 = (byte *)((int)puVar14 + 1);
      }
      if (uVar20 == 0) {
        pbVar4 = (byte *)((int)puVar9 + 1);
        uVar20 = (uint)(byte)((byte)*puVar9 >> 1);
      }
      else {
        uVar20 = puVar9[1];
        pbVar4 = (byte *)puVar9[2];
      }
      uVar22 = uVar12;
      if (uVar20 <= uVar12) {
        uVar22 = uVar20;
      }
      iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
      if (iVar3 == 0) {
        if (uVar12 <= uVar20) {
LAB_0c52cc32:
          uVar20 = puVar14[1];
          uVar12 = puVar14[2];
          unaff_r7[0xd] = *puVar14;
          unaff_r7[0xe] = uVar20;
          unaff_r7[0xf] = uVar12;
          uVar20 = unaff_r7[4];
          uVar12 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar14 = uVar20;
          puVar14[1] = uVar20;
          puVar14[2] = uVar20;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar20 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar20 = uVar12;
          }
          unaff_r7[5] = uVar20;
          uVar20 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar20 = uVar22;
          }
          unaff_r7[2] = uVar20;
          puVar19 = puVar14;
LAB_0c52cc6a:
          do {
            puVar15 = puVar9;
            uVar22 = unaff_r7[4];
            uVar20 = puVar15[1];
            uVar12 = puVar15[2];
            *puVar19 = *puVar15;
            puVar19[1] = uVar20;
            puVar19[2] = uVar12;
            *(short *)puVar15 = (short)uVar22;
            if ((int)unaff_r7[6] < iVar13) break;
            iVar3 = iVar13 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar3 * 0xc);
            puVar9 = (uint *)(unaff_r7[9] + iVar3 * 0xc);
            iVar13 = iVar13 * 2 + 2;
            if (iVar13 < (int)unaff_r7[7]) {
              bVar18 = (byte)puVar9[3];
              unaff_r7[3] = bVar18 & 1;
              if ((bVar18 & 1) == 0) {
                uVar20 = (uint)(bVar18 >> 1);
                pbVar16 = (byte *)((int)puVar9 + 0xd);
              }
              else {
                uVar20 = puVar9[4];
                pbVar16 = (byte *)puVar9[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar4 = (byte *)((int)puVar9 + 1);
                uVar12 = (uint)(byte)((byte)*puVar9 >> 1);
              }
              else {
                uVar12 = puVar9[1];
                pbVar4 = (byte *)puVar9[2];
              }
              uVar22 = uVar20;
              if (uVar12 <= uVar20) {
                uVar22 = uVar12;
              }
              *unaff_r7 = uVar12;
              iVar2 = FUN_0ca4ed90(pbVar4,pbVar16,uVar22);
              if (iVar2 == 0) {
                if (uVar20 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar9 = puVar9 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar16 = (byte *)((int)puVar9 + 1);
              uVar20 = (uint)(byte)((byte)*puVar9 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar13 = iVar3;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar20 = puVar9[1];
              pbVar16 = (byte *)puVar9[2];
            }
            uVar12 = unaff_r7[5];
            if (uVar20 <= unaff_r7[5]) {
              uVar12 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[2],uVar12);
            puVar19 = puVar15;
            if (iVar3 != 0) {
              if (iVar3 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar20);
          uVar20 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar20;
          puVar15[2] = uVar12;
        }
      }
      else if (-1 < iVar3) goto LAB_0c52cc32;
    }
    bVar23 = puVar14 != (uint *)unaff_r7[9];
    puVar14 = puVar14 + -3;
  } while (bVar23);
  uVar12 = unaff_r7[1];
  puVar14 = (uint *)unaff_r7[8];
  puVar9 = unaff_r7 + 10;
  uVar20 = unaff_r7[7];
  do {
    puVar19 = (uint *)unaff_r7[9];
    iVar3 = 0;
    unaff_r7[8] = (int)uVar12 >> 1;
    uVar12 = puVar19[1];
    uVar22 = puVar19[2];
    *puVar9 = *puVar19;
    puVar9[1] = uVar12;
    puVar9[2] = uVar22;
    *puVar19 = 0;
    puVar19[1] = 0;
    unaff_r7[6] = (uint)puVar9;
    unaff_r7[7] = (uint)puVar14;
    puVar19[2] = 0;
    do {
      iVar13 = iVar3 * 2 + 2;
      puVar15 = puVar19 + (iVar3 + 1) * 3;
      iVar3 = iVar3 * 2 + 1;
      if (iVar13 < (int)uVar20) {
        if (((byte)puVar15[3] & 1) == 0) {
          uVar12 = (uint)(byte)((byte)puVar15[3] >> 1);
          pbVar16 = (byte *)((int)puVar15 + 0xd);
        }
        else {
          uVar12 = puVar15[4];
          pbVar16 = (byte *)puVar15[5];
        }
        if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
          uVar22 = puVar15[1];
          pbVar4 = (byte *)puVar15[2];
        }
        else {
          uVar22 = (uint)(byte)((byte)*puVar15 >> 1);
          pbVar4 = (byte *)((int)puVar15 + 1);
        }
        uVar7 = uVar12;
        if (uVar22 <= uVar12) {
          uVar7 = uVar22;
        }
        iVar2 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
        if (iVar2 == 0) {
          if (uVar22 < uVar12) {
LAB_0c52d432:
            puVar15 = puVar15 + 3;
            iVar3 = iVar13;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar12 = puVar15[1];
      uVar22 = puVar15[2];
      *puVar19 = *puVar15;
      puVar19[1] = uVar12;
      puVar19[2] = uVar22;
      uVar12 = unaff_r7[8];
      *(undefined2 *)puVar15 = 0;
      puVar19 = puVar15;
    } while (iVar3 <= (int)uVar12);
    puVar9 = (uint *)unaff_r7[6];
    uVar12 = unaff_r7[7];
    puVar14 = (uint *)(uVar12 - 0xc);
    if (puVar15 == puVar14) {
      uVar22 = puVar9[1];
      uVar7 = puVar9[2];
      *puVar14 = *puVar9;
      *(uint *)(uVar12 - 8) = uVar22;
      *(uint *)(uVar12 - 4) = uVar7;
    }
    else {
      pbVar16 = (byte *)((int)puVar15 + (0xc - unaff_r7[9]));
      uVar22 = *(uint *)(uVar12 - 8);
      uVar7 = *(uint *)(uVar12 - 4);
      *puVar15 = *puVar14;
      puVar15[1] = uVar22;
      puVar15[2] = uVar7;
      uVar22 = puVar9[1];
      uVar7 = puVar9[2];
      *puVar14 = *puVar9;
      *(uint *)(uVar12 - 8) = uVar22;
      *(uint *)(uVar12 - 4) = uVar7;
      if (0xc < (int)pbVar16) {
        uVar22 = ((int)pbVar16 >> 2) * -0x55555555 - 2;
        uVar12 = (int)uVar22 >> 1;
        bVar1 = (byte)*puVar15;
        puVar19 = (uint *)(unaff_r7[9] + ((uVar22 & 0xfffffffe) + uVar12) * 4);
        bVar18 = (byte)*puVar19;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar12;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar12 = (uint)bVar1;
        if (bVar23) {
          pbVar16 = (byte *)((int)puVar15 + 1);
        }
        else {
          uVar12 = puVar15[1];
          pbVar16 = (byte *)puVar15[2];
        }
        bVar23 = (bVar18 & 1) == 0;
        if (bVar23) {
          bVar18 = bVar18 >> 1;
        }
        uVar22 = (uint)bVar18;
        if (bVar23) {
          pbVar4 = (byte *)((int)puVar19 + 1);
        }
        else {
          uVar22 = puVar19[1];
          pbVar4 = (byte *)puVar19[2];
        }
        uVar7 = uVar12;
        if (uVar22 <= uVar12) {
          uVar7 = uVar22;
        }
        iVar3 = FUN_0ca4ed90(pbVar4,pbVar16,uVar7);
        if (iVar3 == 0) {
          if (uVar22 < uVar12) {
LAB_0c52d4e2:
            uVar22 = puVar15[1];
            uVar7 = puVar15[2];
            unaff_r7[0xd] = *puVar15;
            unaff_r7[0xe] = uVar22;
            unaff_r7[0xf] = uVar7;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar12 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar22 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar12 = unaff_r7[0xe];
              uVar22 = unaff_r7[0xf];
            }
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            unaff_r7[7] = uVar22;
            do {
              while( true ) {
                puVar10 = puVar19;
                iVar3 = unaff_r7[8] - 1;
                iVar13 = (iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2;
                puVar19 = (uint *)(unaff_r7[9] + iVar13 * 4);
                uVar22 = puVar10[1];
                uVar7 = puVar10[2];
                *puVar15 = *puVar10;
                puVar15[1] = uVar22;
                puVar15[2] = uVar7;
                uVar22 = unaff_r7[8];
                *(undefined2 *)puVar10 = 0;
                if (uVar22 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar13 * 4);
                unaff_r7[8] = iVar3 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar22 = puVar19[1];
                  pbVar16 = (byte *)puVar19[2];
                }
                else {
                  uVar22 = (uint)(bVar1 >> 1);
                  pbVar16 = (byte *)((int)puVar19 + 1);
                }
                uVar7 = uVar12;
                if (uVar22 <= uVar12) {
                  uVar7 = uVar22;
                }
                iVar3 = FUN_0ca4ed90(pbVar16,unaff_r7[7],uVar7);
                puVar15 = puVar10;
                if (iVar3 != 0) break;
                if (uVar12 <= uVar22) goto LAB_0c52d572;
              }
            } while (iVar3 < 0);
LAB_0c52d572:
            uVar12 = unaff_r7[0xe];
            uVar22 = unaff_r7[0xf];
            *puVar10 = unaff_r7[0xd];
            puVar10[1] = uVar12;
            puVar10[2] = uVar22;
          }
        }
        else if (iVar3 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar20 - 1 == 1) {
      return;
    }
    uVar12 = uVar20 - 3;
    uVar20 = uVar20 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar16[-0xd] << 0x1f) < 0) {
    pbVar4 = *(byte **)(pbVar16 + -5);
    uVar20 = *(uint *)(pbVar16 + -9);
  }
  else {
    pbVar4 = (byte *)((int)puVar9 + -0xb);
    uVar20 = (uint)(byte)((byte)puVar9[-3] >> 1);
  }
  if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar16 + 3);
    pbVar11 = *(byte **)(pbVar16 + 7);
  }
  else {
    uVar12 = (uint)(byte)((byte)*puVar9 >> 1);
    pbVar11 = pbVar16;
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  iVar3 = FUN_0ca4ed90(pbVar11,pbVar4,uVar22);
  if (iVar3 == 0) {
    if (uVar12 < uVar20) {
LAB_0c52f45e:
      uVar20 = *(uint *)(pbVar16 + 3);
      uVar12 = *(uint *)(pbVar16 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar16 + -1);
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      uVar12 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar20 = unaff_r7[0xe];
      if (bVar23) {
        uVar20 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar4 = (byte *)((int)puVar9 + -0x17);
      *puVar9 = 0;
      unaff_r7[7] = (uint)pbVar16;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar14 = puVar9;
      if (bVar23) {
        uVar12 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar15 = puVar14 + -3;
        puVar19 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar4 + 0x17) = *(undefined4 *)(pbVar4 + 0xb);
        *(undefined4 *)(pbVar4 + 0x1b) = *(undefined4 *)(pbVar4 + 0xf);
        *(undefined4 *)(pbVar4 + 0x1f) = *(undefined4 *)(pbVar4 + 0x13);
        *(byte *)puVar15 = 0;
        pbVar4[0xc] = 0;
        if (puVar19 == puVar15) break;
        if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
          uVar22 = *(uint *)(pbVar4 + 3);
          pbVar16 = *(byte **)(pbVar4 + 7);
        }
        else {
          uVar22 = (uint)(byte)((byte)puVar14[-6] >> 1);
          pbVar16 = pbVar4;
        }
        uVar7 = uVar22;
        if (uVar20 <= uVar22) {
          uVar7 = uVar20;
        }
        iVar3 = FUN_0ca4ed90(uVar12,pbVar16,uVar7);
        if (iVar3 == 0) {
          if (uVar22 <= uVar20) break;
        }
        else if (-1 < iVar3) break;
        pbVar4 = pbVar4 + -0xc;
        puVar14 = puVar15;
      }
      uVar20 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      pbVar16 = (byte *)unaff_r7[7];
      *puVar15 = unaff_r7[0xd];
      puVar14[-2] = uVar20;
      puVar14[-1] = uVar12;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52f45e;
  puVar9 = puVar9 + 3;
  pbVar16 = pbVar16 + 0xc;
  if ((uint *)unaff_r7[8] == puVar9) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar16[0xb] << 0x1f) < 0) {
    pbVar4 = *(byte **)(pbVar16 + 0x13);
    uVar20 = *(uint *)(pbVar16 + 0xf);
  }
  else {
    pbVar4 = (byte *)((int)puVar19 + -0xb);
    uVar20 = (uint)(byte)((byte)puVar19[-3] >> 1);
  }
  if ((int)((uint)pbVar16[0x17] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar16 + 0x1b);
    pbVar11 = *(byte **)(pbVar16 + 0x1f);
  }
  else {
    pbVar11 = (byte *)((int)puVar19 + 1);
    uVar12 = (uint)(byte)((byte)*puVar19 >> 1);
  }
  uVar22 = uVar20;
  if (uVar12 <= uVar20) {
    uVar22 = uVar12;
  }
  iVar3 = FUN_0ca4ed90(pbVar11,pbVar4,uVar22);
  if (iVar3 == 0) {
    if (uVar12 < uVar20) {
LAB_0c52d92a:
      uVar20 = *(uint *)(pbVar16 + 0x1b);
      uVar12 = *(uint *)(pbVar16 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar16 + 0x17);
      unaff_r7[0xe] = uVar20;
      unaff_r7[0xf] = uVar12;
      uVar20 = unaff_r7[0xd];
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      if (((byte)uVar20 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar16;
        uVar20 = (uint)(byte)((byte)uVar20 >> 1);
        puVar14 = puVar19 + -3;
        do {
          while( true ) {
            puVar9 = puVar14;
            *(undefined4 *)(pbVar16 + 0x17) = *(undefined4 *)(pbVar16 + 0xb);
            *(undefined4 *)(pbVar16 + 0x1b) = *(undefined4 *)(pbVar16 + 0xf);
            *(undefined4 *)(pbVar16 + 0x1f) = *(undefined4 *)(pbVar16 + 0x13);
            *(byte *)puVar9 = 0;
            pbVar16[0xc] = 0;
            if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar16 + 3);
              pbVar4 = *(byte **)(pbVar16 + 7);
            }
            else {
              uVar12 = (uint)(byte)((byte)puVar9[-3] >> 1);
              pbVar4 = pbVar16;
            }
            uVar22 = uVar20;
            if (uVar12 <= uVar20) {
              uVar22 = uVar12;
            }
            iVar3 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar4,uVar22);
            puVar14 = puVar9 + -3;
            if (iVar3 != 0) break;
            if (uVar12 <= uVar20) goto LAB_0c52d9aa;
            pbVar16 = pbVar16 + -0xc;
          }
          pbVar16 = pbVar16 + -0xc;
        } while (iVar3 < 0);
LAB_0c52d9aa:
        pbVar16 = (byte *)unaff_r7[9];
      }
      else {
        uVar20 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar16;
        unaff_r7[7] = unaff_r7[0xf];
        puVar14 = puVar19 + -3;
        do {
          while( true ) {
            puVar9 = puVar14;
            *(undefined4 *)(pbVar16 + 0x17) = *(undefined4 *)(pbVar16 + 0xb);
            *(undefined4 *)(pbVar16 + 0x1b) = *(undefined4 *)(pbVar16 + 0xf);
            *(undefined4 *)(pbVar16 + 0x1f) = *(undefined4 *)(pbVar16 + 0x13);
            *(byte *)puVar9 = 0;
            pbVar16[0xc] = 0;
            if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar16 + 3);
              pbVar4 = *(byte **)(pbVar16 + 7);
            }
            else {
              uVar12 = (uint)(byte)((byte)puVar9[-3] >> 1);
              pbVar4 = pbVar16;
            }
            uVar22 = uVar12;
            if (uVar20 <= uVar12) {
              uVar22 = uVar20;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[7],pbVar4,uVar22);
            puVar14 = puVar9 + -3;
            if (iVar3 != 0) break;
            if (uVar12 <= uVar20) goto LAB_0c52efec;
            pbVar16 = pbVar16 + -0xc;
          }
          pbVar16 = pbVar16 + -0xc;
        } while (iVar3 < 0);
LAB_0c52efec:
        pbVar16 = (byte *)unaff_r7[9];
      }
      uVar20 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      *puVar9 = unaff_r7[0xd];
      puVar9[1] = uVar20;
      puVar9[2] = uVar12;
    }
  }
  else if (iVar3 < 0) goto LAB_0c52d92a;
  puVar19 = puVar19 + 3;
  pbVar16 = pbVar16 + 0xc;
  if ((uint *)unaff_r7[8] == puVar19) {
    return;
  }
  goto LAB_0c52cb10;
}


