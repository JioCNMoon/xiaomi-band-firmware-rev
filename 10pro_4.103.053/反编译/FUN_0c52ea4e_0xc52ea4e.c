// FUN_0c52ea4e @ 0xc52ea4e  (thumb)

void FUN_0c52ea4e(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte *pbVar13;
  int in_r3;
  uint *unaff_r4;
  int iVar14;
  uint *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  uint *unaff_r9;
  byte bVar21;
  uint *puVar22;
  uint unaff_r10;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  uVar6 = unaff_r4[1];
  uVar9 = unaff_r4[2];
  *unaff_r9 = *unaff_r4;
  unaff_r9[1] = uVar6;
  unaff_r9[2] = uVar9;
  bVar1 = (byte)*unaff_r11;
  bVar23 = (bVar1 & 1) == 0;
  if (bVar23) {
    bVar1 = bVar1 >> 1;
  }
  uVar6 = (uint)bVar1;
  if (bVar23) {
    pbVar7 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar6 = unaff_r11[1];
    pbVar7 = (byte *)unaff_r11[2];
  }
  if (in_r3 == 0) {
    uVar9 = unaff_r7[9];
  }
  else {
    uVar9 = unaff_r11[5];
  }
  iVar4 = FUN_0ca4ed90(uVar9,pbVar7);
  if (iVar4 == 0) {
    if (unaff_r10 < uVar6) {
LAB_0c52ea8a:
      uVar6 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *unaff_r4 = *unaff_r11;
      unaff_r4[1] = uVar6;
      unaff_r4[2] = uVar9;
      uVar6 = unaff_r6[1];
      uVar9 = unaff_r6[2];
      *unaff_r11 = *unaff_r6;
      unaff_r11[1] = uVar6;
      unaff_r11[2] = uVar9;
      uVar6 = unaff_r4[1];
      uVar9 = unaff_r4[2];
      *unaff_r6 = *unaff_r4;
      unaff_r6[1] = uVar6;
      unaff_r6[2] = uVar9;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52ea8a;
  if ((unaff_r7[4] & 1) == 0) {
    pbVar7 = (byte *)((int)unaff_r11 + 0x25);
    uVar6 = (uint)(byte)((byte)unaff_r11[9] >> 1);
  }
  else {
    uVar6 = unaff_r11[10];
    pbVar7 = (byte *)unaff_r11[0xb];
  }
  if ((int)((uint)(byte)unaff_r5[-6] << 0x1f) < 0) {
    uVar9 = unaff_r5[-5];
    pbVar3 = (byte *)unaff_r5[-4];
  }
  else {
    uVar9 = (uint)(byte)((byte)unaff_r5[-6] >> 1);
    pbVar3 = (byte *)((int)unaff_r5 + -0x17);
  }
  uVar20 = uVar6;
  if (uVar9 <= uVar6) {
    uVar20 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
  if (iVar4 == 0) {
    if (uVar6 <= uVar9) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  puVar15 = unaff_r7 + 0xd;
  puVar22 = unaff_r11 + 9;
  uVar6 = unaff_r11[10];
  uVar9 = unaff_r11[0xb];
  *puVar15 = *puVar22;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  uVar6 = unaff_r5[-5];
  uVar9 = unaff_r5[-4];
  *puVar22 = unaff_r5[-6];
  unaff_r11[10] = uVar6;
  unaff_r11[0xb] = uVar9;
  uVar6 = unaff_r7[0xe];
  uVar9 = unaff_r7[0xf];
  unaff_r5[-6] = *puVar15;
  unaff_r5[-5] = uVar6;
  unaff_r5[-4] = uVar9;
  bVar1 = (byte)unaff_r11[9];
  if (((byte)unaff_r11[6] & 1) == 0) {
    uVar6 = (uint)(byte)((byte)unaff_r11[6] >> 1);
    pbVar7 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    uVar6 = unaff_r11[7];
    pbVar7 = (byte *)unaff_r11[8];
  }
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
    pbVar3 = (byte *)((int)unaff_r11 + 0x25);
  }
  else {
    uVar9 = unaff_r11[10];
    pbVar3 = (byte *)unaff_r11[0xb];
  }
  uVar20 = uVar6;
  if (uVar9 <= uVar6) {
    uVar20 = uVar9;
  }
  unaff_r7[4] = bVar1 & 1;
  iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
  uVar20 = unaff_r7[4];
  if (iVar4 == 0) {
    if (uVar6 <= uVar9) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  puVar19 = unaff_r11 + 6;
  uVar6 = unaff_r11[7];
  uVar12 = unaff_r11[8];
  *puVar15 = *puVar19;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar12;
  *puVar19 = *puVar22;
  unaff_r11[7] = unaff_r11[10];
  unaff_r11[8] = unaff_r11[0xb];
  uVar6 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar22 = *puVar15;
  unaff_r11[10] = uVar6;
  unaff_r11[0xb] = uVar12;
  uVar12 = (uint)(byte)unaff_r11[3];
  uVar6 = uVar12 << 0x1f;
  bVar23 = (int)uVar6 < 0;
  if (bVar23) {
    uVar6 = unaff_r11[5];
    uVar12 = unaff_r11[4];
  }
  if (bVar23) {
    unaff_r7[9] = uVar6;
  }
  else {
    uVar12 = uVar12 >> 1;
  }
  if (uVar20 == 0) {
    pbVar7 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    pbVar7 = (byte *)unaff_r11[8];
  }
  uVar6 = uVar12;
  if (uVar9 <= uVar12) {
    uVar6 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[9],uVar6);
  if (iVar4 == 0) {
    if (uVar12 <= uVar9) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  puVar22 = unaff_r11 + 3;
  uVar6 = unaff_r11[4];
  uVar9 = unaff_r11[5];
  *puVar15 = *puVar22;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  *puVar22 = *puVar19;
  unaff_r11[4] = unaff_r11[7];
  unaff_r11[5] = unaff_r11[8];
  uVar6 = unaff_r7[0xe];
  uVar9 = unaff_r7[0xf];
  *puVar19 = *puVar15;
  unaff_r11[7] = uVar6;
  unaff_r11[8] = uVar9;
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar6 = unaff_r11[1];
    pbVar7 = (byte *)unaff_r11[2];
  }
  else {
    uVar6 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar7 = (byte *)((int)unaff_r11 + 1);
  }
  iVar4 = FUN_0c52bdb8(puVar22,pbVar7,uVar6);
  if (iVar4 < 0) {
    uVar6 = unaff_r11[1];
    uVar9 = unaff_r11[2];
    *puVar15 = *unaff_r11;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    *unaff_r11 = *puVar22;
    unaff_r11[1] = unaff_r11[4];
    unaff_r11[2] = unaff_r11[5];
    uVar6 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *puVar22 = *puVar15;
    unaff_r11[4] = uVar6;
    unaff_r11[5] = uVar9;
  }
LAB_0c52dcec:
  iVar4 = (int)(unaff_r7[8] - (int)unaff_r5) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52dd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc52dd04))();
    return;
  }
  unaff_r7[9] = 1;
  puVar15 = unaff_r11;
LAB_0c52e84c:
  bVar1 = (byte)*unaff_r5;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r5 + 1);
  }
  else {
    uVar6 = unaff_r5[1];
    unaff_r7[4] = unaff_r5[2];
  }
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
    uVar9 = unaff_r5[4];
    pbVar7 = (byte *)unaff_r5[5];
  }
  else {
    uVar9 = (uint)(byte)((byte)unaff_r5[3] >> 1);
    pbVar7 = (byte *)((int)unaff_r5 + 0xd);
  }
  uVar20 = uVar6;
  if (uVar9 <= uVar6) {
    uVar20 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[4],uVar20);
  if (iVar4 == 0) {
    if (uVar9 < uVar6) goto LAB_0c52f192;
  }
  else if (iVar4 < 0) {
LAB_0c52f192:
    bVar1 = (byte)unaff_r5[6];
    bVar23 = (bVar1 & 1) == 0;
    if (bVar23) {
      bVar1 = bVar1 >> 1;
    }
    uVar20 = (uint)bVar1;
    if (bVar23) {
      pbVar3 = (byte *)((int)unaff_r5 + 0x19);
    }
    else {
      uVar20 = unaff_r5[7];
      pbVar3 = (byte *)unaff_r5[8];
    }
    uVar12 = uVar9;
    if (uVar20 <= uVar9) {
      uVar12 = uVar20;
    }
    unaff_r7[4] = (uint)pbVar3;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar12);
    uVar12 = unaff_r7[4];
    if (iVar4 == 0) {
      if (uVar20 < uVar9) {
LAB_0c52f28c:
        uVar6 = unaff_r5[1];
        uVar9 = unaff_r5[2];
        unaff_r7[0xd] = *unaff_r5;
        unaff_r7[0xe] = uVar6;
        unaff_r7[0xf] = uVar9;
        *unaff_r5 = unaff_r5[6];
        unaff_r5[1] = unaff_r5[7];
        unaff_r5[2] = unaff_r5[8];
        pbVar7 = (byte *)unaff_r7[0xe];
        uVar6 = unaff_r7[0xf];
        unaff_r5[6] = unaff_r7[0xd];
        unaff_r5[7] = (uint)pbVar7;
        unaff_r5[8] = uVar6;
        goto LAB_0c52e8be;
      }
    }
    else if (iVar4 < 0) goto LAB_0c52f28c;
    uVar9 = unaff_r5[1];
    uVar10 = unaff_r5[2];
    puVar22 = unaff_r7 + 0xd;
    *puVar22 = *unaff_r5;
    unaff_r7[0xe] = uVar9;
    unaff_r7[0xf] = uVar10;
    puVar19 = unaff_r5 + 3;
    *unaff_r5 = *puVar19;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    uVar9 = unaff_r7[0xe];
    uVar10 = unaff_r7[0xf];
    *puVar19 = *puVar22;
    unaff_r5[4] = uVar9;
    unaff_r5[5] = uVar10;
    if (unaff_r7[3] == 0) {
      pbVar7 = (byte *)((int)unaff_r5 + 0xd);
    }
    else {
      pbVar7 = (byte *)unaff_r5[5];
    }
    uVar9 = uVar6;
    if (uVar20 <= uVar6) {
      uVar9 = uVar20;
    }
    uVar24 = FUN_0ca4ed90(uVar12,pbVar7,uVar9);
    pbVar7 = (byte *)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      if (uVar6 <= uVar20) goto LAB_0c52e8be;
    }
    else if (-1 < (int)uVar24) goto LAB_0c52e8be;
    uVar6 = unaff_r5[4];
    uVar9 = unaff_r5[5];
    *puVar22 = *puVar19;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    *puVar19 = unaff_r5[6];
    unaff_r5[4] = unaff_r5[7];
    unaff_r5[5] = unaff_r5[8];
    pbVar7 = (byte *)unaff_r7[0xe];
    uVar6 = unaff_r7[0xf];
    unaff_r5[6] = *puVar22;
    unaff_r5[7] = (uint)pbVar7;
    unaff_r5[8] = uVar6;
    goto LAB_0c52e8be;
  }
  bVar1 = (byte)unaff_r5[6];
  if ((bVar1 & 1) == 0) {
    uVar20 = (uint)(bVar1 >> 1);
    pbVar3 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    uVar20 = unaff_r5[7];
    pbVar3 = (byte *)unaff_r5[8];
  }
  uVar12 = uVar9;
  if (uVar20 <= uVar9) {
    uVar12 = uVar20;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar3,pbVar7,uVar12);
  pbVar7 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar12 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar9 <= uVar20) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar22 = unaff_r7 + 0xd;
  puVar19 = unaff_r5 + 3;
  uVar9 = unaff_r5[4];
  uVar10 = unaff_r5[5];
  *puVar22 = *puVar19;
  unaff_r7[0xe] = uVar9;
  unaff_r7[0xf] = uVar10;
  *puVar19 = unaff_r5[6];
  unaff_r5[4] = unaff_r5[7];
  unaff_r5[5] = unaff_r5[8];
  uVar9 = unaff_r7[0xe];
  uVar10 = unaff_r7[0xf];
  unaff_r5[6] = *puVar22;
  unaff_r5[7] = uVar9;
  unaff_r5[8] = uVar10;
  if (uVar12 == 0) {
    pbVar7 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    pbVar7 = (byte *)unaff_r5[5];
  }
  uVar9 = uVar6;
  if (uVar20 <= uVar6) {
    uVar9 = uVar20;
  }
  uVar24 = FUN_0ca4ed90(pbVar7,unaff_r7[4],uVar9);
  pbVar7 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar6 <= uVar20) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar6 = unaff_r5[1];
  uVar9 = unaff_r5[2];
  *puVar22 = *unaff_r5;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  *unaff_r5 = *puVar19;
  unaff_r5[1] = unaff_r5[4];
  unaff_r5[2] = unaff_r5[5];
  pbVar7 = (byte *)unaff_r7[0xe];
  uVar6 = unaff_r7[0xf];
  *puVar19 = *puVar22;
  unaff_r5[4] = (uint)pbVar7;
  unaff_r5[5] = uVar6;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != unaff_r5 + 9) {
    unaff_r7[4] = 0;
    pbVar3 = (byte *)((int)unaff_r5 + 0x25);
    do {
      puVar22 = (uint *)(pbVar3 + -1);
      if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
        pbVar7 = *(byte **)(pbVar3 + -5);
        uVar6 = *(uint *)(pbVar3 + -9);
      }
      else {
        pbVar7 = pbVar3 + -0xc;
        uVar6 = (uint)(pbVar3[-0xd] >> 1);
      }
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar3 + 3);
        pbVar13 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar13 = pbVar3;
      }
      uVar20 = uVar6;
      if (uVar9 <= uVar6) {
        uVar20 = uVar9;
      }
      unaff_r7[3] = uVar6;
      uVar24 = FUN_0ca4ed90(pbVar13,pbVar7,uVar20);
      pbVar7 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar9 < unaff_r7[3]) {
LAB_0c52f500:
          uVar6 = *(uint *)(pbVar3 + 3);
          uVar9 = *(uint *)(pbVar3 + 7);
          unaff_r7[0xd] = *puVar22;
          unaff_r7[0xe] = uVar6;
          unaff_r7[0xf] = uVar9;
          uVar6 = unaff_r7[0xd];
          *puVar22 = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          bVar23 = ((byte)uVar6 & 1) == 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          uVar9 = unaff_r7[0xe];
          if (bVar23) {
            uVar9 = (uint)(byte)((byte)uVar6 >> 1);
          }
          uVar6 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar6 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar22;
          unaff_r7[3] = uVar6;
          puVar19 = (uint *)(pbVar3 + -0xd);
          while( true ) {
            puVar16 = puVar19;
            uVar6 = puVar16[1];
            uVar20 = puVar16[2];
            *puVar22 = *puVar16;
            puVar22[1] = uVar6;
            puVar22[2] = uVar20;
            *(byte *)puVar16 = 0;
            *(byte *)((int)puVar16 + 1) = 0;
            if (puVar16 == unaff_r5) break;
            bVar1 = (byte)puVar16[-3];
            pbVar7 = (byte *)((int)puVar16 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar6 = (uint)bVar1;
            if (!bVar23) {
              uVar6 = puVar16[-2];
              pbVar7 = (byte *)puVar16[-1];
            }
            uVar20 = uVar6;
            if (uVar9 <= uVar6) {
              uVar20 = uVar9;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[3],pbVar7,uVar20);
            if (iVar4 == 0) {
              if (uVar6 <= uVar9) break;
            }
            else if (-1 < iVar4) break;
            puVar19 = puVar16 + -3;
            puVar22 = puVar16;
          }
          uVar9 = unaff_r7[4];
          pbVar7 = (byte *)unaff_r7[0xe];
          uVar6 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = (uint)pbVar7;
          puVar16[2] = uVar6;
          unaff_r7[4] = uVar9 + 1;
          if (uVar9 + 1 == 8) {
            if (unaff_r7[8] != unaff_r7[2] + 0xc) {
              unaff_r11 = unaff_r5;
              if (unaff_r7[9] == 0) goto LAB_0c52db24;
              goto LAB_0c52be02;
            }
            break;
          }
        }
      }
      else if ((int)uVar24 < 0) goto LAB_0c52f500;
      pbVar13 = pbVar3 + 0xb;
      pbVar3 = pbVar3 + 0xc;
    } while ((byte *)unaff_r7[8] != pbVar13);
  }
  unaff_r7[8] = unaff_r7[5];
  unaff_r11 = puVar15;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  iVar4 = unaff_r7[8] - (int)unaff_r11;
  uVar6 = unaff_r8 * (iVar4 >> 2);
  switch(uVar6) {
  case 0:
  case 1:
    return;
  case 2:
    uVar6 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar6 << 0x1f) < 0;
    if (!bVar23) {
      pbVar7 = (byte *)((int)unaff_r11 + 1);
    }
    uVar9 = unaff_r7[8];
    if (bVar23) {
      uVar6 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar6 = uVar6 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar9 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar9 - 8);
      iVar4 = *(int *)(uVar9 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar9 - 0xc) >> 1);
      iVar4 = uVar9 - 0xb;
    }
    uVar9 = uVar6;
    if (uVar20 <= uVar6) {
      uVar9 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar7,uVar9);
    if (iVar4 == 0) {
      if (uVar6 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    goto LAB_0c52bf60;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar6 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar9 = unaff_r11[4];
      pbVar3 = (byte *)unaff_r11[5];
    }
    else {
      uVar9 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar3 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar20 = uVar6;
    if (uVar9 <= uVar6) {
      uVar20 = uVar9;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
    if (iVar4 != 0) {
      if (-1 < iVar4) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar20 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
        uVar12 = *(uint *)(uVar20 - 8);
        iVar4 = *(int *)(uVar20 - 4);
      }
      else {
        uVar12 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
        iVar4 = uVar20 - 0xb;
      }
      uVar20 = uVar9;
      if (uVar12 <= uVar9) {
        uVar20 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar20);
      if (iVar4 == 0) {
        if (uVar9 <= uVar12) {
LAB_0c52c2f8:
          puVar15 = (uint *)unaff_r7[9];
          uVar9 = puVar15[1];
          uVar20 = puVar15[2];
          unaff_r7[0xd] = *puVar15;
          unaff_r7[0xe] = uVar9;
          unaff_r7[0xf] = uVar20;
          puVar22 = puVar15 + 3;
          *puVar15 = *puVar22;
          puVar15[1] = puVar15[4];
          puVar15[2] = puVar15[5];
          uVar9 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *puVar22 = unaff_r7[0xd];
          puVar15[4] = uVar9;
          puVar15[5] = uVar20;
          if ((bVar1 & 1) == 0) {
            uVar9 = (int)puVar15 + 0xd;
          }
          else {
            uVar9 = puVar15[5];
          }
          uVar20 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
            uVar12 = *(uint *)(uVar20 - 8);
            iVar4 = *(int *)(uVar20 - 4);
          }
          else {
            uVar12 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
            iVar4 = uVar20 - 0xb;
          }
          uVar20 = uVar6;
          if (uVar12 <= uVar6) {
            uVar20 = uVar12;
          }
          iVar4 = FUN_0ca4ed90(iVar4,uVar9,uVar20);
          if (iVar4 == 0) {
            if (uVar6 <= uVar12) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          goto LAB_0c52bf66;
        }
      }
      else if (-1 < iVar4) goto LAB_0c52c2f8;
LAB_0c52bf60:
      puVar22 = (uint *)unaff_r7[9];
LAB_0c52bf66:
      uVar20 = unaff_r7[8];
      uVar6 = puVar22[1];
      uVar9 = puVar22[2];
      unaff_r7[0xd] = *puVar22;
      unaff_r7[0xe] = uVar6;
      unaff_r7[0xf] = uVar9;
      uVar6 = *(uint *)(uVar20 - 8);
      uVar9 = *(uint *)(uVar20 - 4);
      *puVar22 = *(uint *)(uVar20 - 0xc);
      puVar22[1] = uVar6;
      puVar22[2] = uVar9;
      uVar6 = unaff_r7[0xe];
      uVar9 = unaff_r7[0xf];
      *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar20 - 8) = uVar6;
      *(uint *)(uVar20 - 4) = uVar9;
      return;
    }
    if (uVar9 < uVar6) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar6 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar6 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar6 - 8);
      iVar4 = *(int *)(uVar6 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar6 - 0xc) >> 1);
      iVar4 = uVar6 - 0xb;
    }
    uVar6 = uVar9;
    if (uVar20 <= uVar9) {
      uVar6 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar6);
    if (iVar4 == 0) {
      if (uVar9 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar7 = (byte *)unaff_r7[9];
    puVar15 = (uint *)(pbVar7 + 0xc);
    uVar6 = *(uint *)(pbVar7 + 0x10);
    uVar9 = *(uint *)(pbVar7 + 0x14);
    unaff_r7[0xd] = *puVar15;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar8 = *(undefined4 *)(uVar20 - 4);
    *puVar15 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(pbVar7 + 0x10) = uVar5;
    *(undefined4 *)(pbVar7 + 0x14) = uVar8;
    uVar6 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar20 - 8) = uVar6;
    *(uint *)(uVar20 - 4) = uVar9;
    if ((*pbVar7 & 1) == 0) {
      pbVar3 = pbVar7 + 1;
      uVar6 = (uint)(*pbVar7 >> 1);
    }
    else {
      uVar6 = *(uint *)(pbVar7 + 4);
      pbVar3 = *(byte **)(pbVar7 + 8);
    }
    if ((int)((uint)pbVar7[0xc] << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar7 + 0x10);
      pbVar7 = *(byte **)(pbVar7 + 0x14);
    }
    else {
      uVar9 = (uint)(pbVar7[0xc] >> 1);
      pbVar7 = pbVar7 + 0xd;
    }
    uVar20 = uVar6;
    if (uVar9 <= uVar6) {
      uVar20 = uVar9;
    }
    iVar4 = FUN_0ca4ed90(pbVar7,pbVar3,uVar20);
    if (iVar4 == 0) {
      if (uVar6 <= uVar9) {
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
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar9 = unaff_r7[9];
    bVar18 = *(byte *)(uVar9 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar20 = (uint)(bVar18 >> 1);
      iVar4 = uVar9 + 0xd;
    }
    else {
      uVar20 = *(uint *)(uVar9 + 0x10);
      iVar4 = *(int *)(uVar9 + 0x14);
    }
    uVar9 = uVar6;
    if (uVar20 <= uVar6) {
      uVar9 = uVar20;
    }
    iVar14 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar9);
    if (iVar14 == 0) {
      if (uVar20 < uVar6) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar9 = unaff_r7[9];
      bVar1 = *(byte *)(uVar9 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar12 = *(uint *)(uVar9 + 0x1c);
        iVar14 = *(int *)(uVar9 + 0x20);
      }
      uVar9 = uVar20;
      if (uVar12 <= uVar20) {
        uVar9 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
      bVar17 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar12 < uVar20) {
LAB_0c52c51a:
          uVar10 = unaff_r7[9];
          puVar15 = unaff_r7 + 0xd;
          puVar22 = (uint *)(uVar10 + 0xc);
          uVar9 = *(uint *)(uVar10 + 0x10);
          uVar20 = *(uint *)(uVar10 + 0x14);
          *puVar15 = *puVar22;
          unaff_r7[0xe] = uVar9;
          unaff_r7[0xf] = uVar20;
          *puVar22 = *(uint *)(uVar10 + 0x18);
          *(undefined4 *)(uVar10 + 0x10) = *(undefined4 *)(uVar10 + 0x1c);
          *(undefined4 *)(uVar10 + 0x14) = *(undefined4 *)(uVar10 + 0x20);
          uVar9 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *(uint *)(uVar10 + 0x18) = *puVar15;
          *(uint *)(uVar10 + 0x1c) = uVar9;
          *(uint *)(uVar10 + 0x20) = uVar20;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar9 = uVar6;
          if (uVar12 <= uVar6) {
            uVar9 = uVar12;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar9);
          bVar17 = bVar21;
          if (iVar4 == 0) {
            if (uVar12 < uVar6) {
LAB_0c52c6ce:
              puVar19 = (uint *)unaff_r7[9];
              uVar6 = puVar19[1];
              uVar9 = puVar19[2];
              *puVar15 = *puVar19;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = *(uint *)(uVar10 + 0x10);
              uVar9 = *(uint *)(uVar10 + 0x14);
              *puVar19 = *puVar22;
              puVar19[1] = uVar6;
              puVar19[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *puVar22 = *puVar15;
              *(uint *)(uVar10 + 0x10) = uVar6;
              *(uint *)(uVar10 + 0x14) = uVar9;
            }
          }
          else if (iVar4 < 0) goto LAB_0c52c6ce;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52c51a;
    }
    else {
      if (-1 < iVar14) goto LAB_0c52c0c0;
LAB_0c52c3f6:
      uVar9 = unaff_r7[9];
      bVar18 = *(byte *)(uVar9 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar12 = (uint)(bVar18 >> 1);
        iVar14 = uVar9 + 0x19;
      }
      else {
        uVar12 = *(uint *)(uVar9 + 0x1c);
        iVar14 = *(int *)(uVar9 + 0x20);
      }
      uVar9 = uVar20;
      if (uVar12 <= uVar20) {
        uVar9 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
      if (iVar4 == 0) {
        if (uVar20 <= uVar12) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar15 = (uint *)unaff_r7[9];
        uVar6 = puVar15[1];
        uVar9 = puVar15[2];
        unaff_r7[0xd] = *puVar15;
        unaff_r7[0xe] = uVar6;
        unaff_r7[0xf] = uVar9;
        *puVar15 = puVar15[6];
        puVar15[1] = puVar15[7];
        puVar15[2] = puVar15[8];
        uVar6 = unaff_r7[0xe];
        uVar9 = unaff_r7[0xf];
        puVar15[6] = unaff_r7[0xd];
        puVar15[7] = uVar6;
        puVar15[8] = uVar9;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar15 = (uint *)unaff_r7[9];
        puVar22 = unaff_r7 + 0xd;
        uVar9 = puVar15[1];
        uVar20 = puVar15[2];
        *puVar22 = *puVar15;
        unaff_r7[0xe] = uVar9;
        unaff_r7[0xf] = uVar20;
        puVar19 = puVar15 + 3;
        *puVar15 = *puVar19;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar9 = unaff_r7[0xe];
        uVar20 = unaff_r7[0xf];
        *puVar19 = *puVar22;
        puVar15[4] = uVar9;
        puVar15[5] = uVar20;
        if ((bVar1 & 1) == 0) {
          uVar9 = (int)puVar15 + 0xd;
        }
        else {
          uVar9 = puVar15[5];
        }
        uVar20 = uVar6;
        if (uVar12 <= uVar6) {
          uVar20 = uVar12;
        }
        iVar4 = FUN_0ca4ed90(iVar14,uVar9,uVar20);
        if (iVar4 == 0) {
          if (uVar12 < uVar6) {
LAB_0c52c470:
            uVar20 = unaff_r7[9];
            uVar6 = puVar15[4];
            uVar9 = puVar15[5];
            *puVar22 = *puVar19;
            unaff_r7[0xe] = uVar6;
            unaff_r7[0xf] = uVar9;
            uVar6 = *(uint *)(uVar20 + 0x1c);
            uVar9 = *(uint *)(uVar20 + 0x20);
            *puVar19 = *(uint *)(uVar20 + 0x18);
            puVar15[4] = uVar6;
            puVar15[5] = uVar9;
            uVar6 = unaff_r7[0xe];
            uVar9 = unaff_r7[0xf];
            *(uint *)(uVar20 + 0x18) = *puVar22;
            *(uint *)(uVar20 + 0x1c) = uVar6;
            *(uint *)(uVar20 + 0x20) = uVar9;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c470;
      }
    }
    uVar6 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar4 = uVar6 + 0x19;
      uVar9 = (uint)(*(byte *)(uVar6 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(uVar6 + 0x1c);
      iVar4 = *(int *)(uVar6 + 0x20);
    }
    uVar6 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar6 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar6 - 8);
      iVar14 = *(int *)(uVar6 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar6 - 0xc) >> 1);
      iVar14 = uVar6 - 0xb;
    }
    uVar6 = uVar9;
    if (uVar20 <= uVar9) {
      uVar6 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar6);
    if (iVar4 == 0) {
      if (uVar9 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar12 = unaff_r7[9];
    puVar19 = (uint *)(uVar12 + 0x18);
    uVar6 = *(uint *)(uVar12 + 0x1c);
    uVar9 = *(uint *)(uVar12 + 0x20);
    unaff_r7[0xd] = *puVar19;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar8 = *(undefined4 *)(uVar20 - 4);
    *puVar19 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(uVar12 + 0x1c) = uVar5;
    *(undefined4 *)(uVar12 + 0x20) = uVar8;
    uVar6 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar20 - 8) = uVar6;
    *(uint *)(uVar20 - 4) = uVar9;
    uVar6 = (uint)*(byte *)(uVar12 + 0xc);
    uVar9 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar6 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0xd;
    }
    else {
      uVar6 = *(uint *)(uVar12 + 0x10);
      iVar4 = *(int *)(uVar12 + 0x14);
    }
    bVar1 = *(byte *)(uVar9 + 0x18);
    if (bVar23) {
      uVar6 = uVar6 >> 1;
    }
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar14 = unaff_r7[9] + 0x19;
    }
    else {
      uVar20 = *(uint *)(uVar9 + 0x1c);
      iVar14 = *(int *)(uVar9 + 0x20);
    }
    break;
  case 5:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar9 = unaff_r7[9];
    bVar18 = *(byte *)(uVar9 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar20 = (uint)(bVar18 >> 1);
      iVar4 = uVar9 + 0xd;
    }
    else {
      uVar20 = *(uint *)(uVar9 + 0x10);
      iVar4 = *(int *)(uVar9 + 0x14);
    }
    uVar9 = uVar6;
    if (uVar20 <= uVar6) {
      uVar9 = uVar20;
    }
    iVar14 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar9);
    if (iVar14 == 0) {
      if (uVar20 < uVar6) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar9 = unaff_r7[9];
      bVar1 = *(byte *)(uVar9 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar12 = *(uint *)(uVar9 + 0x1c);
        iVar14 = *(int *)(uVar9 + 0x20);
      }
      uVar9 = uVar20;
      if (uVar12 <= uVar20) {
        uVar9 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
      bVar17 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar12 < uVar20) {
LAB_0c52c56c:
          uVar10 = unaff_r7[9];
          puVar15 = unaff_r7 + 0xd;
          puVar22 = (uint *)(uVar10 + 0xc);
          uVar9 = *(uint *)(uVar10 + 0x10);
          uVar20 = *(uint *)(uVar10 + 0x14);
          *puVar15 = *puVar22;
          unaff_r7[0xe] = uVar9;
          unaff_r7[0xf] = uVar20;
          *puVar22 = *(uint *)(uVar10 + 0x18);
          *(undefined4 *)(uVar10 + 0x10) = *(undefined4 *)(uVar10 + 0x1c);
          *(undefined4 *)(uVar10 + 0x14) = *(undefined4 *)(uVar10 + 0x20);
          uVar9 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *(uint *)(uVar10 + 0x18) = *puVar15;
          *(uint *)(uVar10 + 0x1c) = uVar9;
          *(uint *)(uVar10 + 0x20) = uVar20;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar9 = uVar6;
          if (uVar12 <= uVar6) {
            uVar9 = uVar12;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar9);
          bVar17 = bVar21;
          if (iVar4 == 0) {
            if (uVar12 < uVar6) {
LAB_0c52c6f0:
              puVar19 = (uint *)unaff_r7[9];
              uVar6 = puVar19[1];
              uVar9 = puVar19[2];
              *puVar15 = *puVar19;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = *(uint *)(uVar10 + 0x10);
              uVar9 = *(uint *)(uVar10 + 0x14);
              *puVar19 = *puVar22;
              puVar19[1] = uVar6;
              puVar19[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *puVar22 = *puVar15;
              *(uint *)(uVar10 + 0x10) = uVar6;
              *(uint *)(uVar10 + 0x14) = uVar9;
            }
          }
          else if (iVar4 < 0) goto LAB_0c52c6f0;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52c56c;
    }
    else {
      if (-1 < iVar14) goto LAB_0c52be6c;
LAB_0c52c356:
      uVar9 = unaff_r7[9];
      bVar18 = *(byte *)(uVar9 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar12 = (uint)(bVar18 >> 1);
        iVar14 = uVar9 + 0x19;
      }
      else {
        uVar12 = *(uint *)(uVar9 + 0x1c);
        iVar14 = *(int *)(uVar9 + 0x20);
      }
      uVar9 = uVar20;
      if (uVar12 <= uVar20) {
        uVar9 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
      if (iVar4 == 0) {
        if (uVar20 <= uVar12) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar15 = (uint *)unaff_r7[9];
        uVar6 = puVar15[1];
        uVar9 = puVar15[2];
        unaff_r7[0xd] = *puVar15;
        unaff_r7[0xe] = uVar6;
        unaff_r7[0xf] = uVar9;
        *puVar15 = puVar15[6];
        puVar15[1] = puVar15[7];
        puVar15[2] = puVar15[8];
        uVar6 = unaff_r7[0xe];
        uVar9 = unaff_r7[0xf];
        puVar15[6] = unaff_r7[0xd];
        puVar15[7] = uVar6;
        puVar15[8] = uVar9;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar15 = (uint *)unaff_r7[9];
        puVar22 = unaff_r7 + 0xd;
        uVar9 = puVar15[1];
        uVar20 = puVar15[2];
        *puVar22 = *puVar15;
        unaff_r7[0xe] = uVar9;
        unaff_r7[0xf] = uVar20;
        puVar19 = puVar15 + 3;
        *puVar15 = *puVar19;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar9 = unaff_r7[0xe];
        uVar20 = unaff_r7[0xf];
        *puVar19 = *puVar22;
        puVar15[4] = uVar9;
        puVar15[5] = uVar20;
        if ((bVar1 & 1) == 0) {
          uVar9 = (int)puVar15 + 0xd;
        }
        else {
          uVar9 = puVar15[5];
        }
        uVar20 = uVar6;
        if (uVar12 <= uVar6) {
          uVar20 = uVar12;
        }
        iVar4 = FUN_0ca4ed90(iVar14,uVar9,uVar20);
        if (iVar4 == 0) {
          if (uVar12 < uVar6) {
LAB_0c52c3d2:
            uVar20 = unaff_r7[9];
            uVar6 = puVar15[4];
            uVar9 = puVar15[5];
            *puVar22 = *puVar19;
            unaff_r7[0xe] = uVar6;
            unaff_r7[0xf] = uVar9;
            uVar6 = *(uint *)(uVar20 + 0x1c);
            uVar9 = *(uint *)(uVar20 + 0x20);
            *puVar19 = *(uint *)(uVar20 + 0x18);
            puVar15[4] = uVar6;
            puVar15[5] = uVar9;
            uVar6 = unaff_r7[0xe];
            uVar9 = unaff_r7[0xf];
            *(uint *)(uVar20 + 0x18) = *puVar22;
            *(uint *)(uVar20 + 0x1c) = uVar6;
            *(uint *)(uVar20 + 0x20) = uVar9;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar6 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar4 = uVar6 + 0x19;
      uVar9 = (uint)(*(byte *)(uVar6 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(uVar6 + 0x1c);
      iVar4 = *(int *)(uVar6 + 0x20);
    }
    bVar1 = *(byte *)(uVar6 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar14 = uVar6 + 0x25;
    }
    else {
      uVar20 = *(uint *)(uVar6 + 0x28);
      iVar14 = *(int *)(uVar6 + 0x2c);
    }
    uVar6 = uVar9;
    if (uVar20 <= uVar9) {
      uVar6 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar6);
    if (iVar4 == 0) {
      if (uVar20 < uVar9) {
LAB_0c52c494:
        uVar12 = unaff_r7[9];
        puVar15 = unaff_r7 + 0xd;
        puVar22 = (uint *)(uVar12 + 0x18);
        uVar6 = *(uint *)(uVar12 + 0x1c);
        uVar9 = *(uint *)(uVar12 + 0x20);
        *puVar15 = *puVar22;
        unaff_r7[0xe] = uVar6;
        unaff_r7[0xf] = uVar9;
        *puVar22 = *(uint *)(uVar12 + 0x24);
        *(undefined4 *)(uVar12 + 0x1c) = *(undefined4 *)(uVar12 + 0x28);
        *(undefined4 *)(uVar12 + 0x20) = *(undefined4 *)(uVar12 + 0x2c);
        uVar6 = unaff_r7[0xe];
        uVar9 = unaff_r7[0xf];
        *(uint *)(uVar12 + 0x24) = *puVar15;
        *(uint *)(uVar12 + 0x28) = uVar6;
        *(uint *)(uVar12 + 0x2c) = uVar9;
        if ((int)((uint)*(byte *)(uVar12 + 0xc) << 0x1f) < 0) {
          uVar6 = *(uint *)(uVar12 + 0x10);
          iVar4 = *(int *)(uVar12 + 0x14);
        }
        else {
          iVar4 = unaff_r7[9] + 0xd;
          uVar6 = (uint)(*(byte *)(uVar12 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar14 = unaff_r7[9] + 0x19;
        }
        else {
          iVar14 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar9 = uVar6;
        if (uVar20 <= uVar6) {
          uVar9 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
        bVar18 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar4 == 0) {
          if (uVar20 < uVar6) {
LAB_0c52c5c8:
            pbVar7 = (byte *)unaff_r7[9];
            puVar19 = (uint *)(pbVar7 + 0xc);
            uVar6 = *(uint *)(pbVar7 + 0x10);
            uVar9 = *(uint *)(pbVar7 + 0x14);
            *puVar15 = *puVar19;
            unaff_r7[0xe] = uVar6;
            unaff_r7[0xf] = uVar9;
            uVar5 = *(undefined4 *)(uVar12 + 0x1c);
            uVar8 = *(undefined4 *)(uVar12 + 0x20);
            *puVar19 = *puVar22;
            *(undefined4 *)(pbVar7 + 0x10) = uVar5;
            *(undefined4 *)(pbVar7 + 0x14) = uVar8;
            uVar6 = unaff_r7[0xe];
            uVar9 = unaff_r7[0xf];
            *puVar22 = *puVar15;
            *(uint *)(uVar12 + 0x1c) = uVar6;
            *(uint *)(uVar12 + 0x20) = uVar9;
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar7 + 4);
              pbVar3 = *(byte **)(pbVar7 + 8);
            }
            else {
              pbVar3 = pbVar7 + 1;
              uVar6 = (uint)(*pbVar7 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar4 = unaff_r7[9] + 0xd;
            }
            else {
              iVar4 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar9 = uVar6;
            if (uVar20 <= uVar6) {
              uVar9 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar9);
            if (iVar4 == 0) {
              if (uVar20 < uVar6) {
LAB_0c52c618:
                puVar22 = (uint *)unaff_r7[9];
                uVar6 = puVar22[1];
                uVar9 = puVar22[2];
                *puVar15 = *puVar22;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar6 = *(uint *)(pbVar7 + 0x10);
                uVar9 = *(uint *)(pbVar7 + 0x14);
                *puVar22 = *puVar19;
                puVar22[1] = uVar6;
                puVar22[2] = uVar9;
                uVar6 = unaff_r7[0xe];
                uVar9 = unaff_r7[0xf];
                *puVar19 = *puVar15;
                *(uint *)(pbVar7 + 0x10) = uVar6;
                *(uint *)(pbVar7 + 0x14) = uVar9;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52c618;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c5c8;
        bVar18 = bVar18 & 1;
      }
    }
    else if (iVar4 < 0) goto LAB_0c52c494;
    uVar6 = unaff_r7[9];
    if (bVar18 == 0) {
      iVar4 = uVar6 + 0x25;
      uVar9 = (uint)(*(byte *)(uVar6 + 0x24) >> 1);
    }
    else {
      uVar9 = *(uint *)(uVar6 + 0x28);
      iVar4 = *(int *)(uVar6 + 0x2c);
    }
    uVar6 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar6 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar6 - 8);
      iVar14 = *(int *)(uVar6 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar6 - 0xc) >> 1);
      iVar14 = uVar6 - 0xb;
    }
    uVar6 = uVar9;
    if (uVar20 <= uVar9) {
      uVar6 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar6);
    if (iVar4 == 0) {
      if (uVar9 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar12 = unaff_r7[9];
    puVar15 = unaff_r7 + 0xd;
    puVar22 = (uint *)(uVar12 + 0x24);
    uVar6 = *(uint *)(uVar12 + 0x28);
    uVar9 = *(uint *)(uVar12 + 0x2c);
    *puVar15 = *puVar22;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar8 = *(undefined4 *)(uVar20 - 4);
    *puVar22 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(uVar12 + 0x28) = uVar5;
    *(undefined4 *)(uVar12 + 0x2c) = uVar8;
    uVar6 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = *puVar15;
    *(uint *)(uVar20 - 8) = uVar6;
    *(uint *)(uVar20 - 4) = uVar9;
    uVar6 = (uint)*(byte *)(uVar12 + 0x18);
    bVar23 = -1 < (int)(uVar6 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0x19;
    }
    else {
      uVar6 = *(uint *)(uVar12 + 0x1c);
      iVar4 = *(int *)(uVar12 + 0x20);
    }
    uVar9 = unaff_r7[9];
    if (bVar23) {
      uVar6 = uVar6 >> 1;
    }
    bVar1 = *(byte *)(uVar9 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar14 = uVar9 + 0x25;
    }
    else {
      uVar20 = *(uint *)(uVar9 + 0x28);
      iVar14 = *(int *)(uVar9 + 0x2c);
    }
    uVar9 = uVar6;
    if (uVar20 <= uVar6) {
      uVar9 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
    if (iVar4 == 0) {
      if (uVar6 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar10 = unaff_r7[9];
    puVar19 = (uint *)(uVar10 + 0x18);
    uVar6 = *(uint *)(uVar10 + 0x1c);
    uVar9 = *(uint *)(uVar10 + 0x20);
    *puVar15 = *puVar19;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar9;
    uVar5 = *(undefined4 *)(uVar12 + 0x28);
    uVar8 = *(undefined4 *)(uVar12 + 0x2c);
    *puVar19 = *puVar22;
    *(undefined4 *)(uVar10 + 0x1c) = uVar5;
    *(undefined4 *)(uVar10 + 0x20) = uVar8;
    uVar6 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *puVar22 = *puVar15;
    *(uint *)(uVar12 + 0x28) = uVar6;
    *(uint *)(uVar12 + 0x2c) = uVar9;
    if ((int)((uint)*(byte *)(uVar10 + 0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(uVar10 + 0x10);
      iVar4 = *(int *)(uVar10 + 0x14);
    }
    else {
      iVar4 = uVar10 + 0xd;
      uVar6 = (uint)(*(byte *)(uVar10 + 0xc) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar14 = unaff_r7[9] + 0x19;
    }
    else {
      iVar14 = *(int *)(unaff_r7[9] + 0x20);
    }
    break;
  default:
    if (0x114 < iVar4) {
      if (unaff_r7[7] != 0) {
        iVar14 = (uVar6 & 0xfffffffe) + ((int)uVar6 >> 1);
        bVar18 = (byte)unaff_r11[iVar14];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar14 * 4;
        puVar15 = unaff_r11 + iVar14;
        if (iVar4 < 0x601) {
          if ((bVar18 & 1) == 0) {
            uVar6 = (uint)(bVar18 >> 1);
            pbVar7 = (byte *)((int)puVar15 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar3 = (byte *)((int)unaff_r11 + 1);
            uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar6 = puVar15[1];
            pbVar7 = (byte *)puVar15[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar9 = unaff_r11[1];
            pbVar3 = (byte *)unaff_r11[2];
          }
          uVar20 = uVar6;
          if (uVar9 <= uVar6) {
            uVar20 = uVar9;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
          if (iVar4 == 0) {
            if (uVar9 < uVar6) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar6 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar6 - 0xc) << 0x1f) < 0) {
              uVar20 = *(uint *)(uVar6 - 8);
              iVar4 = *(int *)(uVar6 - 4);
            }
            else {
              uVar20 = (uint)(*(byte *)(uVar6 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar6 = uVar9;
            if (uVar20 <= uVar9) {
              uVar6 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar6);
            if (iVar4 == 0) {
              if (uVar20 < uVar9) {
LAB_0c52cd70:
                puVar22 = unaff_r7 + 0xd;
                uVar6 = unaff_r11[1];
                uVar9 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar20 = unaff_r7[8];
                uVar6 = *(uint *)(uVar20 - 8);
                uVar9 = *(uint *)(uVar20 - 4);
                *unaff_r11 = *(uint *)(uVar20 - 0xc);
                unaff_r11[1] = uVar6;
                unaff_r11[2] = uVar9;
                uVar6 = unaff_r7[0xe];
                uVar9 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0xc) = *puVar22;
                *(uint *)(uVar20 - 8) = uVar6;
                *(uint *)(uVar20 - 4) = uVar9;
                if (((byte)*puVar15 & 1) == 0) {
                  uVar6 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar7 = (byte *)((int)puVar15 + 1);
                }
                else {
                  uVar6 = puVar15[1];
                  pbVar7 = (byte *)puVar15[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar9 = unaff_r11[1];
                  pbVar3 = (byte *)unaff_r11[2];
                }
                else {
                  uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar3 = (byte *)((int)unaff_r11 + 1);
                }
                uVar20 = uVar6;
                if (uVar9 <= uVar6) {
                  uVar20 = uVar9;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
                if (iVar4 == 0) {
                  if (uVar9 < uVar6) {
LAB_0c52cdce:
                    uVar6 = puVar15[1];
                    uVar9 = puVar15[2];
                    *puVar22 = *puVar15;
                    unaff_r7[0xe] = uVar6;
                    unaff_r7[0xf] = uVar9;
                    uVar6 = unaff_r11[1];
                    uVar9 = unaff_r11[2];
                    *puVar15 = *unaff_r11;
                    puVar15[1] = uVar6;
                    puVar15[2] = uVar9;
                    uVar6 = unaff_r7[0xe];
                    uVar9 = unaff_r7[0xf];
                    *unaff_r11 = *puVar22;
                    unaff_r11[1] = uVar6;
                    unaff_r11[2] = uVar9;
                  }
                }
                else if (iVar4 < 0) goto LAB_0c52cdce;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52cd70;
          }
          else {
            if (-1 < iVar4) goto LAB_0c52cd40;
LAB_0c52d6d8:
            uVar20 = unaff_r7[8];
            bVar1 = *(byte *)(uVar20 - 0xc);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar20 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar12 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar20 - 0xb;
            }
            else {
              uVar12 = *(uint *)(uVar20 - 8);
              iVar4 = *(int *)(uVar20 - 4);
            }
            uVar20 = uVar9;
            if (uVar12 <= uVar9) {
              uVar20 = uVar12;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar20);
            if (iVar4 == 0) {
              if (uVar9 <= uVar12) goto LAB_0c52d708;
LAB_0c52d786:
              uVar6 = puVar15[1];
              uVar9 = puVar15[2];
              unaff_r7[0xd] = *puVar15;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar20 = unaff_r7[8];
              uVar6 = *(uint *)(uVar20 - 8);
              uVar9 = *(uint *)(uVar20 - 4);
              *puVar15 = *(uint *)(uVar20 - 0xc);
              puVar15[1] = uVar6;
              puVar15[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar20 - 8) = uVar6;
              *(uint *)(uVar20 - 4) = uVar9;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar9 = puVar15[1];
              uVar20 = puVar15[2];
              puVar22 = unaff_r7 + 0xd;
              *puVar22 = *puVar15;
              unaff_r7[0xe] = uVar9;
              unaff_r7[0xf] = uVar20;
              uVar9 = unaff_r11[1];
              uVar20 = unaff_r11[2];
              *puVar15 = *unaff_r11;
              puVar15[1] = uVar9;
              puVar15[2] = uVar20;
              uVar9 = unaff_r7[0xe];
              pbVar7 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar22;
              unaff_r11[1] = uVar9;
              unaff_r11[2] = (uint)pbVar7;
              if ((bVar18 & 1) == 0) {
                pbVar7 = (byte *)((int)unaff_r11 + 1);
              }
              uVar9 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar9 - 0xc) << 0x1f) < 0) {
                uVar20 = *(uint *)(uVar9 - 8);
                iVar4 = *(int *)(uVar9 - 4);
              }
              else {
                uVar20 = (uint)(*(byte *)(uVar9 - 0xc) >> 1);
                iVar4 = unaff_r7[8] - 0xb;
              }
              uVar9 = uVar6;
              if (uVar20 <= uVar6) {
                uVar9 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar7,uVar9);
              if (iVar4 == 0) {
                if (uVar20 < uVar6) {
LAB_0c52d758:
                  uVar6 = unaff_r11[1];
                  uVar9 = unaff_r11[2];
                  *puVar22 = *unaff_r11;
                  unaff_r7[0xe] = uVar6;
                  unaff_r7[0xf] = uVar9;
                  uVar20 = unaff_r7[8];
                  uVar6 = *(uint *)(uVar20 - 8);
                  uVar9 = *(uint *)(uVar20 - 4);
                  *unaff_r11 = *(uint *)(uVar20 - 0xc);
                  unaff_r11[1] = uVar6;
                  unaff_r11[2] = uVar9;
                  uVar6 = unaff_r7[0xe];
                  uVar9 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0xc) = *puVar22;
                  *(uint *)(uVar20 - 8) = uVar6;
                  *(uint *)(uVar20 - 4) = uVar9;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar6 = (uint)(bVar1 >> 1);
            pbVar7 = (byte *)((int)unaff_r11 + 1);
            if ((bVar18 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar3 = (byte *)((int)puVar15 + 1);
            uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
          }
          else {
            uVar6 = unaff_r11[1];
            pbVar7 = (byte *)unaff_r11[2];
            if ((bVar18 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar9 = puVar15[1];
            pbVar3 = (byte *)puVar15[2];
          }
          uVar20 = uVar6;
          if (uVar9 <= uVar6) {
            uVar20 = uVar9;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
          if (iVar4 == 0) {
            if (uVar9 < uVar6) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar6 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar6 - 0xc) << 0x1f) < 0) {
              uVar20 = *(uint *)(uVar6 - 8);
              iVar4 = *(int *)(uVar6 - 4);
            }
            else {
              uVar20 = (uint)(*(byte *)(uVar6 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar6 = uVar9;
            if (uVar20 <= uVar9) {
              uVar6 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar6);
            if (iVar4 == 0) {
              if (uVar20 < uVar9) {
LAB_0c52cee6:
                uVar6 = puVar15[1];
                uVar9 = puVar15[2];
                puVar22 = unaff_r7 + 0xd;
                *puVar22 = *puVar15;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar20 = unaff_r7[8];
                uVar6 = *(uint *)(uVar20 - 8);
                uVar9 = *(uint *)(uVar20 - 4);
                *puVar15 = *(uint *)(uVar20 - 0xc);
                puVar15[1] = uVar6;
                puVar15[2] = uVar9;
                uVar6 = unaff_r7[0xe];
                uVar9 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0xc) = *puVar22;
                *(uint *)(uVar20 - 8) = uVar6;
                *(uint *)(uVar20 - 4) = uVar9;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar6 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar7 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar6 = unaff_r11[1];
                  pbVar7 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                  uVar9 = puVar15[1];
                  pbVar3 = (byte *)puVar15[2];
                }
                else {
                  uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar3 = (byte *)((int)puVar15 + 1);
                }
                uVar20 = uVar6;
                if (uVar9 <= uVar6) {
                  uVar20 = uVar9;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
                if (iVar4 == 0) {
                  if (uVar9 < uVar6) {
LAB_0c52cf40:
                    uVar6 = unaff_r11[1];
                    uVar9 = unaff_r11[2];
                    *puVar22 = *unaff_r11;
                    unaff_r7[0xe] = uVar6;
                    unaff_r7[0xf] = uVar9;
                    uVar6 = puVar15[1];
                    uVar9 = puVar15[2];
                    *unaff_r11 = *puVar15;
                    unaff_r11[1] = uVar6;
                    unaff_r11[2] = uVar9;
                    uVar6 = unaff_r7[0xe];
                    uVar9 = unaff_r7[0xf];
                    *puVar15 = *puVar22;
                    puVar15[1] = uVar6;
                    puVar15[2] = uVar9;
                  }
                }
                else if (iVar4 < 0) goto LAB_0c52cf40;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52cee6;
          }
          else {
            if (-1 < iVar4) goto LAB_0c52c798;
LAB_0c52ce38:
            uVar20 = unaff_r7[8];
            bVar18 = *(byte *)(uVar20 - 0xc);
            bVar23 = (bVar18 & 1) == 0;
            if (bVar23) {
              uVar20 = unaff_r7[8];
              bVar18 = bVar18 >> 1;
            }
            uVar12 = (uint)bVar18;
            if (bVar23) {
              iVar4 = uVar20 - 0xb;
            }
            else {
              uVar12 = *(uint *)(uVar20 - 8);
              iVar4 = *(int *)(uVar20 - 4);
            }
            uVar20 = uVar9;
            if (uVar12 <= uVar9) {
              uVar20 = uVar12;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar20);
            if (iVar4 == 0) {
              if (uVar9 <= uVar12) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar6 = unaff_r11[1];
              uVar9 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar20 = unaff_r7[8];
              uVar6 = *(uint *)(uVar20 - 8);
              uVar9 = *(uint *)(uVar20 - 4);
              *unaff_r11 = *(uint *)(uVar20 - 0xc);
              unaff_r11[1] = uVar6;
              unaff_r11[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar20 - 8) = uVar6;
              *(uint *)(uVar20 - 4) = uVar9;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar9 = unaff_r11[1];
              uVar20 = unaff_r11[2];
              puVar22 = unaff_r7 + 0xd;
              *puVar22 = *unaff_r11;
              unaff_r7[0xe] = uVar9;
              unaff_r7[0xf] = uVar20;
              uVar9 = puVar15[1];
              uVar20 = puVar15[2];
              *unaff_r11 = *puVar15;
              unaff_r11[1] = uVar9;
              unaff_r11[2] = uVar20;
              uVar9 = unaff_r7[0xe];
              pbVar7 = (byte *)unaff_r7[0xf];
              *puVar15 = *puVar22;
              puVar15[1] = uVar9;
              puVar15[2] = (uint)pbVar7;
              if ((bVar1 & 1) == 0) {
                pbVar7 = (byte *)((int)puVar15 + 1);
              }
              uVar9 = unaff_r7[8];
              bVar1 = *(byte *)(uVar9 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar9 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar20 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar9 - 0xb;
              }
              else {
                uVar20 = *(uint *)(uVar9 - 8);
                iVar4 = *(int *)(uVar9 - 4);
              }
              uVar9 = uVar6;
              if (uVar20 <= uVar6) {
                uVar9 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar7,uVar9);
              if (iVar4 == 0) {
                if (uVar20 < uVar6) {
LAB_0c52cec4:
                  uVar6 = puVar15[1];
                  uVar9 = puVar15[2];
                  *puVar22 = *puVar15;
                  unaff_r7[0xe] = uVar6;
                  unaff_r7[0xf] = uVar9;
                  uVar20 = unaff_r7[8];
                  uVar6 = *(uint *)(uVar20 - 8);
                  uVar9 = *(uint *)(uVar20 - 4);
                  *puVar15 = *(uint *)(uVar20 - 0xc);
                  puVar15[1] = uVar6;
                  puVar15[2] = uVar9;
                  uVar6 = unaff_r7[0xe];
                  uVar9 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0xc) = *puVar22;
                  *(uint *)(uVar20 - 8) = uVar6;
                  *(uint *)(uVar20 - 4) = uVar9;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52cec4;
            }
          }
          puVar22 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar19 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar6 = (uint)(byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
            pbVar7 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar9 = unaff_r11[4];
            pbVar7 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar6 << 0x1f);
          if (bVar23) {
            uVar6 = (uint)(byte)((byte)*puVar19 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar19 + 1);
          }
          else {
            uVar6 = puVar19[1];
            pbVar3 = (byte *)puVar19[2];
          }
          uVar20 = uVar9;
          if (uVar6 <= uVar9) {
            uVar20 = uVar6;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
          uVar20 = unaff_r7[9];
          if (iVar4 == 0) {
            if (uVar6 < uVar9) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar9 = unaff_r7[8];
            bVar1 = *(byte *)(uVar9 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar9 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar12 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar9 - 0x17;
            }
            else {
              uVar12 = *(uint *)(uVar9 - 0x14);
              iVar4 = *(int *)(uVar9 - 0x10);
            }
            uVar9 = uVar6;
            if (uVar12 <= uVar6) {
              uVar9 = uVar12;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar20,uVar9);
            if (iVar4 == 0) {
              if (uVar12 < uVar6) {
LAB_0c52d00c:
                uVar6 = puVar19[1];
                uVar9 = puVar19[2];
                *puVar22 = *puVar19;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar20 = unaff_r7[8];
                uVar6 = *(uint *)(uVar20 - 0x14);
                uVar9 = *(uint *)(uVar20 - 0x10);
                *puVar19 = *(uint *)(uVar20 - 0x18);
                puVar19[1] = uVar6;
                puVar19[2] = uVar9;
                uVar6 = unaff_r7[0xe];
                uVar9 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0x18) = *puVar22;
                *(uint *)(uVar20 - 0x14) = uVar6;
                *(uint *)(uVar20 - 0x10) = uVar9;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar6 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar7 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar6 = unaff_r11[4];
                  pbVar7 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                  uVar9 = puVar19[1];
                  pbVar3 = (byte *)puVar19[2];
                }
                else {
                  uVar9 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar3 = (byte *)((int)puVar19 + 1);
                }
                uVar20 = uVar6;
                if (uVar9 <= uVar6) {
                  uVar20 = uVar9;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
                if (iVar4 == 0) {
                  if (uVar9 < uVar6) {
LAB_0c52d066:
                    uVar6 = unaff_r11[4];
                    uVar9 = unaff_r11[5];
                    *puVar22 = unaff_r11[3];
                    unaff_r7[0xe] = uVar6;
                    unaff_r7[0xf] = uVar9;
                    uVar6 = puVar19[1];
                    uVar9 = puVar19[2];
                    unaff_r11[3] = *puVar19;
                    unaff_r11[4] = uVar6;
                    unaff_r11[5] = uVar9;
                    uVar6 = unaff_r7[0xe];
                    uVar9 = unaff_r7[0xf];
                    *puVar19 = *puVar22;
                    puVar19[1] = uVar6;
                    puVar19[2] = uVar9;
                  }
                }
                else if (iVar4 < 0) goto LAB_0c52d066;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52d00c;
          }
          else {
            if (-1 < iVar4) goto LAB_0c52c81e;
LAB_0c52cf62:
            uVar12 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar12 - 0x18) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar12 - 0x10);
              unaff_r7[9] = *(uint *)(uVar12 - 0x14);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar12 - 0x18) >> 1);
              iVar4 = unaff_r7[8] - 0x17;
            }
            uVar12 = unaff_r7[9];
            if (uVar6 <= unaff_r7[9]) {
              uVar12 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar20,uVar12);
            if (iVar4 == 0) {
              if (uVar6 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar6 = unaff_r11[4];
              uVar9 = unaff_r11[5];
              *puVar22 = unaff_r11[3];
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar20 = unaff_r7[8];
              uVar6 = *(uint *)(uVar20 - 0x14);
              uVar9 = *(uint *)(uVar20 - 0x10);
              unaff_r11[3] = *(uint *)(uVar20 - 0x18);
              unaff_r11[4] = uVar6;
              unaff_r11[5] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0x18) = *puVar22;
              *(uint *)(uVar20 - 0x14) = uVar6;
              *(uint *)(uVar20 - 0x10) = uVar9;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar6 = unaff_r11[4];
              uVar20 = unaff_r11[5];
              *puVar22 = unaff_r11[3];
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar20;
              uVar6 = puVar19[1];
              uVar20 = puVar19[2];
              unaff_r11[3] = *puVar19;
              unaff_r11[4] = uVar6;
              unaff_r11[5] = uVar20;
              uVar6 = unaff_r7[0xe];
              pbVar7 = (byte *)unaff_r7[0xf];
              uVar20 = unaff_r7[4];
              *puVar19 = *puVar22;
              puVar19[1] = uVar6;
              puVar19[2] = (uint)pbVar7;
              if (uVar20 == 0) {
                pbVar7 = (byte *)((int)puVar19 + 1);
              }
              uVar6 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar6 - 0x18) << 0x1f) < 0) {
                uVar20 = *(uint *)(uVar6 - 0x14);
                iVar4 = *(int *)(uVar6 - 0x10);
              }
              else {
                uVar20 = (uint)(*(byte *)(uVar6 - 0x18) >> 1);
                iVar4 = unaff_r7[8] - 0x17;
              }
              uVar6 = uVar9;
              if (uVar20 <= uVar9) {
                uVar6 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar7,uVar6);
              if (iVar4 == 0) {
                if (uVar20 < uVar9) {
LAB_0c52cfea:
                  uVar6 = puVar19[1];
                  uVar9 = puVar19[2];
                  *puVar22 = *puVar19;
                  unaff_r7[0xe] = uVar6;
                  unaff_r7[0xf] = uVar9;
                  uVar20 = unaff_r7[8];
                  uVar6 = *(uint *)(uVar20 - 0x14);
                  uVar9 = *(uint *)(uVar20 - 0x10);
                  *puVar19 = *(uint *)(uVar20 - 0x18);
                  puVar19[1] = uVar6;
                  puVar19[2] = uVar9;
                  uVar6 = unaff_r7[0xe];
                  uVar9 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0x18) = *puVar22;
                  *(uint *)(uVar20 - 0x14) = uVar6;
                  *(uint *)(uVar20 - 0x10) = uVar9;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52cfea;
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar16 = (uint *)(unaff_r7[5] + 0xc + (int)unaff_r11);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar7 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar7 = (byte *)unaff_r11[8];
            unaff_r7[5] = unaff_r11[7];
          }
          bVar1 = (byte)*puVar16;
          uVar6 = (uint)bVar1;
          uVar9 = uVar6 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar6 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar9;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar16 + 1);
          }
          else {
            uVar6 = puVar16[1];
            pbVar3 = (byte *)puVar16[2];
          }
          uVar9 = unaff_r7[5];
          if (uVar6 <= unaff_r7[5]) {
            uVar9 = uVar6;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar9);
          if (iVar4 == 0) {
            if (uVar6 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar9 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar9 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar9 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar9 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar9 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar9 = unaff_r7[5];
            if (uVar6 <= unaff_r7[5]) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar9);
            if (iVar4 == 0) {
              if (unaff_r7[5] < uVar6) {
LAB_0c52d188:
                uVar6 = puVar16[1];
                uVar9 = puVar16[2];
                *puVar22 = *puVar16;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar20 = unaff_r7[8];
                uVar6 = *(uint *)(uVar20 - 0x20);
                uVar9 = *(uint *)(uVar20 - 0x1c);
                *puVar16 = *(uint *)(uVar20 - 0x24);
                puVar16[1] = uVar6;
                puVar16[2] = uVar9;
                pbVar7 = (byte *)unaff_r7[0xe];
                uVar6 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0x24) = *puVar22;
                *(byte **)(uVar20 - 0x20) = pbVar7;
                *(uint *)(uVar20 - 0x1c) = uVar6;
                bVar1 = (byte)unaff_r11[6];
                bVar18 = (byte)*puVar16;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar6 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar6 = unaff_r11[7];
                  pbVar7 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar7 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar18 & 1) == 0) {
                  uVar9 = (uint)(bVar18 >> 1);
                  pbVar3 = (byte *)((int)puVar16 + 1);
                }
                else {
                  uVar9 = puVar16[1];
                  pbVar3 = (byte *)puVar16[2];
                }
                unaff_r7[9] = bVar18 & 1;
                uVar20 = uVar6;
                if (uVar9 <= uVar6) {
                  uVar20 = uVar9;
                }
                unaff_r7[4] = uVar6;
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
                if (iVar4 == 0) {
                  if (uVar9 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar6 = unaff_r11[7];
                    uVar9 = unaff_r11[8];
                    *puVar22 = unaff_r11[6];
                    unaff_r7[0xe] = uVar6;
                    unaff_r7[0xf] = uVar9;
                    uVar6 = puVar16[1];
                    uVar9 = puVar16[2];
                    unaff_r11[6] = *puVar16;
                    unaff_r11[7] = uVar6;
                    unaff_r11[8] = uVar9;
                    uVar6 = unaff_r7[0xe];
                    uVar9 = unaff_r7[0xf];
                    *puVar16 = *puVar22;
                    puVar16[1] = uVar6;
                    puVar16[2] = uVar9;
                  }
                }
                else if (iVar4 < 0) goto LAB_0c52d1ec;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52d188;
          }
          else {
            if (-1 < iVar4) goto LAB_0c52c8a4;
LAB_0c52d0a8:
            uVar9 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar9 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar9 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar9 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar9 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar9 = unaff_r7[9];
            if (uVar6 <= unaff_r7[9]) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar9);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar6) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar6 = unaff_r11[7];
              uVar9 = unaff_r11[8];
              *puVar22 = unaff_r11[6];
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = puVar16[1];
              uVar9 = puVar16[2];
              unaff_r11[6] = *puVar16;
              unaff_r11[7] = uVar6;
              unaff_r11[8] = uVar9;
              uVar6 = unaff_r7[0xe];
              pbVar7 = (byte *)unaff_r7[0xf];
              uVar9 = unaff_r7[4];
              *puVar16 = *puVar22;
              puVar16[1] = uVar6;
              puVar16[2] = (uint)pbVar7;
              if (uVar9 == 0) {
                pbVar7 = (byte *)((int)puVar16 + 1);
              }
              uVar6 = unaff_r7[8];
              bVar1 = *(byte *)(uVar6 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar6 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar9 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar6 - 0x23;
              }
              else {
                uVar9 = *(uint *)(uVar6 - 0x20);
                iVar4 = *(int *)(uVar6 - 0x1c);
              }
              uVar6 = unaff_r7[5];
              if (uVar9 <= unaff_r7[5]) {
                uVar6 = uVar9;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar7,uVar6);
              if (iVar4 != 0) {
                if (iVar4 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar9) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar6 = puVar16[1];
              uVar9 = puVar16[2];
              uVar20 = unaff_r7[8];
              *puVar22 = *puVar16;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              puVar11 = (uint *)(uVar20 - 0x24);
              uVar6 = *(uint *)(uVar20 - 0x20);
              uVar9 = *(uint *)(uVar20 - 0x1c);
              *puVar16 = *puVar11;
              puVar16[1] = uVar6;
              puVar16[2] = uVar9;
            }
            else {
              if (-1 < iVar4) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar20 = unaff_r7[8];
              puVar11 = (uint *)(uVar20 - 0x24);
              uVar6 = unaff_r11[7];
              uVar9 = unaff_r11[8];
              *puVar22 = unaff_r11[6];
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = *(uint *)(uVar20 - 0x20);
              uVar9 = *(uint *)(uVar20 - 0x1c);
              unaff_r11[6] = *puVar11;
              unaff_r11[7] = uVar6;
              unaff_r11[8] = uVar9;
            }
            uVar6 = unaff_r7[0xe];
            uVar9 = unaff_r7[0xf];
            *puVar11 = *puVar22;
            puVar11[1] = uVar6;
            puVar11[2] = uVar9;
            unaff_r7[9] = (byte)*puVar16 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar19;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar7 = (byte *)((int)puVar19 + 1);
          }
          else {
            pbVar7 = (byte *)puVar19[2];
            unaff_r7[5] = puVar19[1];
          }
          bVar1 = (byte)*puVar15;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar6 = (uint)bVar1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar15 + 1);
          }
          else {
            uVar6 = puVar15[1];
            pbVar3 = (byte *)puVar15[2];
          }
          uVar9 = unaff_r7[5];
          if (uVar6 <= unaff_r7[5]) {
            uVar9 = uVar6;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar9);
          if (iVar4 == 0) {
            if (uVar6 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar7 = (byte *)((int)puVar16 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              pbVar7 = (byte *)puVar16[2];
              unaff_r7[9] = puVar16[1];
            }
            uVar9 = unaff_r7[9];
            if (uVar6 <= unaff_r7[9]) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[3],uVar9);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar6) {
LAB_0c52d2d8:
                uVar6 = puVar15[1];
                uVar9 = puVar15[2];
                *puVar22 = *puVar15;
                unaff_r7[0xe] = uVar6;
                unaff_r7[0xf] = uVar9;
                uVar6 = puVar16[1];
                uVar9 = puVar16[2];
                *puVar15 = *puVar16;
                puVar15[1] = uVar6;
                puVar15[2] = uVar9;
                uVar6 = unaff_r7[0xe];
                uVar9 = unaff_r7[0xf];
                *puVar16 = *puVar22;
                puVar16[1] = uVar6;
                puVar16[2] = uVar9;
                if (((byte)*puVar19 & 1) == 0) {
                  uVar6 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar7 = (byte *)((int)puVar19 + 1);
                }
                else {
                  uVar6 = puVar19[1];
                  pbVar7 = (byte *)puVar19[2];
                }
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                  uVar9 = puVar15[1];
                  pbVar3 = (byte *)puVar15[2];
                }
                else {
                  uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
                  pbVar3 = (byte *)((int)puVar15 + 1);
                }
                uVar20 = uVar6;
                if (uVar9 <= uVar6) {
                  uVar20 = uVar9;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
                if (iVar4 == 0) {
                  if (uVar9 < uVar6) {
LAB_0c52d32a:
                    uVar6 = puVar19[1];
                    uVar9 = puVar19[2];
                    *puVar22 = *puVar19;
                    unaff_r7[0xe] = uVar6;
                    unaff_r7[0xf] = uVar9;
                    uVar6 = puVar15[1];
                    uVar9 = puVar15[2];
                    *puVar19 = *puVar15;
                    puVar19[1] = uVar6;
                    puVar19[2] = uVar9;
                    uVar6 = unaff_r7[0xe];
                    uVar9 = unaff_r7[0xf];
                    *puVar15 = *puVar22;
                    puVar15[1] = uVar6;
                    puVar15[2] = uVar9;
                  }
                }
                else if (iVar4 < 0) goto LAB_0c52d32a;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52d2d8;
          }
          else {
            if (-1 < iVar4) goto LAB_0c52c920;
LAB_0c52d226:
            if (unaff_r7[9] == 0) {
              pbVar7 = (byte *)((int)puVar16 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              pbVar7 = (byte *)puVar16[2];
              unaff_r7[9] = puVar16[1];
            }
            uVar9 = unaff_r7[9];
            if (uVar6 <= unaff_r7[9]) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[3],uVar9);
            if (iVar4 == 0) {
              if (uVar6 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar6 = puVar19[1];
              uVar9 = puVar19[2];
              *puVar22 = *puVar19;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = puVar16[1];
              uVar9 = puVar16[2];
              *puVar19 = *puVar16;
              puVar19[1] = uVar6;
              puVar19[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              uVar9 = unaff_r7[0xf];
              *puVar16 = *puVar22;
              puVar16[1] = uVar6;
              puVar16[2] = uVar9;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar6 = puVar19[1];
              uVar9 = puVar19[2];
              *puVar22 = *puVar19;
              unaff_r7[0xe] = uVar6;
              unaff_r7[0xf] = uVar9;
              uVar6 = puVar15[1];
              uVar9 = puVar15[2];
              uVar20 = unaff_r7[4];
              *puVar19 = *puVar15;
              puVar19[1] = uVar6;
              puVar19[2] = uVar9;
              uVar6 = unaff_r7[0xe];
              pbVar7 = (byte *)unaff_r7[0xf];
              *puVar15 = *puVar22;
              puVar15[1] = uVar6;
              puVar15[2] = (uint)pbVar7;
              if (uVar20 == 0) {
                pbVar7 = (byte *)((int)puVar15 + 1);
              }
              bVar1 = (byte)*puVar16;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar6 = (uint)bVar1;
              if (bVar23) {
                pbVar3 = (byte *)((int)puVar16 + 1);
              }
              else {
                uVar6 = puVar16[1];
                pbVar3 = (byte *)puVar16[2];
              }
              uVar9 = unaff_r7[5];
              if (uVar6 <= unaff_r7[5]) {
                uVar9 = uVar6;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar9);
              if (iVar4 == 0) {
                if (uVar6 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar6 = puVar15[1];
                  uVar9 = puVar15[2];
                  *puVar22 = *puVar15;
                  unaff_r7[0xe] = uVar6;
                  unaff_r7[0xf] = uVar9;
                  uVar6 = puVar16[1];
                  uVar9 = puVar16[2];
                  *puVar15 = *puVar16;
                  puVar15[1] = uVar6;
                  puVar15[2] = uVar9;
                  uVar6 = unaff_r7[0xe];
                  uVar9 = unaff_r7[0xf];
                  *puVar16 = *puVar22;
                  puVar16[1] = uVar6;
                  puVar16[2] = uVar9;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d29e;
            }
          }
          uVar6 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          *puVar22 = *unaff_r11;
          unaff_r7[0xe] = uVar6;
          unaff_r7[0xf] = uVar9;
          uVar6 = puVar15[1];
          uVar9 = puVar15[2];
          *unaff_r11 = *puVar15;
          unaff_r11[1] = uVar6;
          unaff_r11[2] = uVar9;
          uVar6 = unaff_r7[0xe];
          uVar9 = unaff_r7[0xf];
          *puVar15 = *puVar22;
          puVar15[1] = uVar6;
          puVar15[2] = uVar9;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar6 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar6;
          unaff_r7[0xc] = uVar9;
          pbVar7 = (byte *)((int)unaff_r11 + 0xd);
          uVar6 = unaff_r7[0xb];
          uVar9 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar7;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar9 = (int)unaff_r7 + 0x29;
            uVar6 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar9;
          unaff_r5 = unaff_r11;
          do {
            while( true ) {
              puVar22 = unaff_r5;
              if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
                uVar9 = *(uint *)(pbVar7 + 3);
                pbVar3 = *(byte **)(pbVar7 + 7);
              }
              else {
                uVar9 = (uint)(byte)((byte)puVar22[3] >> 1);
                pbVar3 = pbVar7;
              }
              uVar20 = uVar6;
              if (uVar9 <= uVar6) {
                uVar20 = uVar9;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
              unaff_r5 = puVar22 + 3;
              if (iVar4 != 0) break;
              if (uVar6 <= uVar9) goto LAB_0c52d67e;
              pbVar7 = pbVar7 + 0xc;
            }
            pbVar7 = pbVar7 + 0xc;
          } while (iVar4 < 0);
LAB_0c52d67e:
          puVar19 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar22;
          puVar16 = unaff_r5;
          puVar15 = unaff_r11;
          if (unaff_r11 != puVar22) {
            pbVar7 = (byte *)((int)puVar19 + -0xb);
            do {
              if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
                uVar9 = *(uint *)(pbVar7 + 3);
                pbVar3 = *(byte **)(pbVar7 + 7);
              }
              else {
                uVar9 = (uint)(pbVar7[-1] >> 1);
                pbVar3 = pbVar7;
              }
              uVar20 = uVar6;
              if (uVar9 <= uVar6) {
                uVar20 = uVar9;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
              puVar19 = (uint *)(pbVar7 + -1);
              if (iVar4 == 0) {
                if (uVar9 < uVar6) goto LAB_0c52e9fe;
              }
              else if (iVar4 < 0) goto LAB_0c52e9fe;
              pbVar7 = pbVar7 + -0xc;
            } while( true );
          }
          if (unaff_r5 < puVar19) {
            puVar22 = (uint *)unaff_r7[8];
            do {
              puVar19 = puVar22 + -3;
              if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                uVar9 = puVar22[-2];
                pbVar7 = (byte *)puVar22[-1];
              }
              else {
                uVar9 = (uint)(byte)((byte)puVar22[-3] >> 1);
                pbVar7 = (byte *)((int)puVar22 + -0xb);
              }
              uVar20 = uVar6;
              if (uVar9 <= uVar6) {
                uVar20 = uVar9;
              }
              iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[4],uVar20);
              if (iVar4 == 0) {
                if (uVar9 < uVar6) {
LAB_0c52db3c:
                  if (unaff_r5 < puVar19) goto LAB_0c52db48;
                  goto LAB_0c52d9ca;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52db3c;
              puVar22 = puVar19;
            } while (unaff_r5 < puVar19);
            goto LAB_0c52da52;
          }
          goto LAB_0c52d9ca;
        }
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar6 = unaff_r11[1];
          pbVar7 = (byte *)unaff_r11[2];
        }
        else {
          uVar6 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar7 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar9 = unaff_r11[-2];
          pbVar3 = (byte *)unaff_r11[-1];
        }
        else {
          uVar9 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar3 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar20 = uVar6;
        if (uVar9 <= uVar6) {
          uVar20 = uVar9;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
        if (iVar4 == 0) {
          if (uVar9 < uVar6) goto LAB_0c52d608;
        }
        else if (iVar4 < 0) goto LAB_0c52d608;
        uVar6 = *unaff_r11;
        uVar9 = unaff_r11[1];
        uVar20 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar6;
        unaff_r7[0xb] = uVar9;
        unaff_r7[0xc] = uVar20;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r7[8] - 8);
          iVar4 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar6 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar4 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar20 = unaff_r7[0xb];
          uVar9 = unaff_r7[0xc];
        }
        else {
          uVar9 = (int)unaff_r7 + 0x29;
          uVar20 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar9;
        uVar9 = uVar6;
        if (uVar20 <= uVar6) {
          uVar9 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(unaff_r7[9],iVar4,uVar9);
        if (iVar4 == 0) {
          if (uVar20 < uVar6) {
LAB_0c52d7f6:
            pbVar7 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar15 = (uint *)(pbVar7 + -1);
              if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
                uVar6 = *(uint *)(pbVar7 + 3);
                pbVar3 = *(byte **)(pbVar7 + 7);
              }
              else {
                uVar6 = (uint)(pbVar7[-1] >> 1);
                pbVar3 = pbVar7;
              }
              uVar9 = uVar6;
              if (uVar20 <= uVar6) {
                uVar9 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar9);
              if (iVar4 == 0) {
                if (uVar20 < uVar6) goto LAB_0c52d856;
              }
              else if (iVar4 < 0) goto LAB_0c52d856;
              pbVar7 = pbVar7 + 0xc;
            } while( true );
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d7f6;
        puVar15 = unaff_r11 + 3;
        if (puVar15 < (uint *)unaff_r7[8]) {
          do {
            pbVar7 = (byte *)((int)puVar15 + 1);
            if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
              uVar6 = puVar15[1];
              pbVar7 = (byte *)puVar15[2];
            }
            else {
              uVar6 = (uint)(byte)((byte)*puVar15 >> 1);
            }
            uVar9 = uVar6;
            if (uVar20 <= uVar6) {
              uVar9 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar7,uVar9);
            if (iVar4 == 0) {
              if (uVar20 < uVar6) goto LAB_0c52d856;
            }
            else if (iVar4 < 0) goto LAB_0c52d856;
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
      uVar9 = uVar6 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar9 >> 1;
      unaff_r7[1] = uVar9;
      unaff_r7[7] = uVar6;
      puVar15 = unaff_r11 + (uVar9 & 0xfffffffe) + ((int)uVar9 >> 1);
      goto LAB_0c52cb90;
    }
    puVar15 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar22 = (uint *)unaff_r7[9];
      if (puVar15 == puVar22) {
        return;
      }
      puVar19 = puVar22 + 3;
      if (puVar15 == puVar19) {
        return;
      }
      pbVar7 = (byte *)((int)puVar22 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar15 == unaff_r11) {
      return;
    }
    puVar22 = unaff_r11 + 3;
    if (puVar15 == puVar22) {
      return;
    }
    pbVar7 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar9 = uVar6;
  if (uVar20 <= uVar6) {
    uVar9 = uVar20;
  }
  iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar9);
  if (iVar4 == 0) {
    if (uVar6 <= uVar20) {
      return;
    }
  }
  else if (-1 < iVar4) {
    return;
  }
  pbVar7 = (byte *)unaff_r7[9];
  puVar15 = (uint *)(pbVar7 + 0xc);
  uVar6 = *(uint *)(pbVar7 + 0x10);
  uVar9 = *(uint *)(pbVar7 + 0x14);
  unaff_r7[0xd] = *puVar15;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  uVar6 = puVar19[1];
  uVar9 = puVar19[2];
  *puVar15 = *puVar19;
  *(uint *)(pbVar7 + 0x10) = uVar6;
  *(uint *)(pbVar7 + 0x14) = uVar9;
  uVar6 = unaff_r7[0xe];
  uVar9 = unaff_r7[0xf];
  *puVar19 = unaff_r7[0xd];
  puVar19[1] = uVar6;
  puVar19[2] = uVar9;
  if ((int)((uint)*pbVar7 << 0x1f) < 0) {
    uVar6 = *(uint *)(pbVar7 + 4);
    pbVar3 = *(byte **)(pbVar7 + 8);
  }
  else {
    pbVar3 = pbVar7 + 1;
    uVar6 = (uint)(*pbVar7 >> 1);
  }
  if (bVar18 == 0) {
    iVar4 = unaff_r7[9] + 0xd;
  }
  else {
    iVar4 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar9 = uVar6;
  if (uVar20 <= uVar6) {
    uVar9 = uVar20;
  }
  iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar9);
  if (iVar4 == 0) {
    if (uVar6 <= uVar20) {
      return;
    }
  }
  else {
LAB_0c52c634:
    if (-1 < iVar4) {
      return;
    }
  }
LAB_0c52c05c:
  puVar22 = (uint *)unaff_r7[9];
  uVar6 = puVar22[1];
  uVar9 = puVar22[2];
  unaff_r7[0xd] = *puVar22;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  uVar6 = puVar15[1];
  uVar9 = puVar15[2];
  *puVar22 = *puVar15;
  puVar22[1] = uVar6;
  puVar22[2] = uVar9;
  uVar6 = unaff_r7[0xe];
  uVar9 = unaff_r7[0xf];
  *puVar15 = unaff_r7[0xd];
  puVar15[1] = uVar6;
  puVar15[2] = uVar9;
  return;
LAB_0c52e9fe:
  if (unaff_r5 < puVar19) {
LAB_0c52db48:
    puVar22 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)unaff_r5;
    unaff_r7[1] = (uint)puVar19;
LAB_0c52db5e:
    uVar9 = unaff_r5[1];
    uVar20 = unaff_r5[2];
    *puVar22 = *unaff_r5;
    puVar22[1] = uVar9;
    puVar22[2] = uVar20;
    uVar9 = puVar19[1];
    uVar20 = puVar19[2];
    *unaff_r5 = *puVar19;
    unaff_r5[1] = uVar9;
    unaff_r5[2] = uVar20;
    uVar9 = puVar22[1];
    uVar20 = puVar22[2];
    *puVar19 = *puVar22;
    puVar19[1] = uVar9;
    puVar19[2] = uVar20;
    unaff_r7[5] = (uint)unaff_r5;
    puVar16 = unaff_r5;
    do {
      unaff_r5 = puVar16 + 3;
      uVar9 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
        uVar20 = puVar16[4];
        uVar9 = puVar16[5];
      }
      else {
        uVar20 = (uint)(byte)((byte)*unaff_r5 >> 1);
      }
      uVar12 = uVar6;
      if (uVar20 <= uVar6) {
        uVar12 = uVar20;
      }
      iVar4 = FUN_0ca4ed90(uVar9,unaff_r7[4],uVar12);
      if (iVar4 == 0) {
        if (uVar6 <= uVar20) goto LAB_0c52dba2;
      }
      else if (-1 < iVar4) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)unaff_r5;
      puVar16 = unaff_r5;
    } while( true );
  }
  goto LAB_0c52da58;
LAB_0c52dba2:
  *unaff_r7 = (uint)puVar22;
  pbVar7 = (byte *)((int)puVar19 + -0xb);
  do {
    if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar7 + 3);
      pbVar3 = *(byte **)(pbVar7 + 7);
    }
    else {
      uVar9 = (uint)(pbVar7[-1] >> 1);
      pbVar3 = pbVar7;
    }
    uVar20 = uVar6;
    if (uVar9 <= uVar6) {
      uVar20 = uVar9;
    }
    iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
    puVar19 = (uint *)(pbVar7 + -1);
    if (iVar4 == 0) {
      if (uVar9 < uVar6) break;
    }
    else if (iVar4 < 0) break;
    pbVar7 = pbVar7 + -0xc;
  } while( true );
  puVar22 = (uint *)*unaff_r7;
  if (puVar19 <= unaff_r5) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar19 = (uint *)unaff_r7[1];
  puVar16 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 == (uint *)unaff_r7[5]) {
LAB_0c52d9ca:
    if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
    }
    puVar22 = (uint *)unaff_r7[3];
    uVar6 = *puVar22;
    uVar9 = puVar22[1];
    unaff_r5[-1] = puVar22[2];
    unaff_r5[-2] = uVar9;
    unaff_r5[-3] = uVar6;
    if (puVar19 <= puVar16) {
      unaff_r7[9] = 1;
      goto LAB_0c52d9f6;
    }
    goto LAB_0c52db24;
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar6 = unaff_r5[-2];
  uVar9 = unaff_r5[-1];
  *unaff_r11 = unaff_r5[-3];
  unaff_r11[1] = uVar6;
  unaff_r11[2] = uVar9;
  puVar22 = (uint *)unaff_r7[3];
  uVar6 = puVar22[1];
  uVar9 = puVar22[2];
  unaff_r5[-3] = *puVar22;
  unaff_r5[-2] = uVar6;
  unaff_r5[-1] = uVar9;
  if (puVar19 <= puVar16) goto code_r0x0c52da7a;
LAB_0c52db24:
  FUN_0c52bdec(puVar15,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
  unaff_r7[6] = 0;
  pbVar7 = extraout_r1;
  unaff_r11 = unaff_r5;
  goto LAB_0c52be02;
code_r0x0c52da7a:
  iVar4 = (int)(unaff_r7[5] - (int)unaff_r11) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc52da94))();
    return;
  }
  bVar1 = (byte)*unaff_r11;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar6 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar9 = unaff_r11[4];
    uVar20 = unaff_r11[5];
  }
  else {
    uVar20 = unaff_r7[9];
    uVar9 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar12 = uVar6;
  if (uVar9 <= uVar6) {
    uVar12 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(uVar20,unaff_r7[4],uVar12);
  if (iVar4 == 0) {
    if (uVar9 < uVar6) {
LAB_0c52f316:
      bVar1 = (byte)unaff_r11[6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar12 = (uint)bVar1;
      if (bVar23) {
        pbVar7 = (byte *)((int)unaff_r11 + 0x19);
      }
      else {
        uVar12 = unaff_r11[7];
        pbVar7 = (byte *)unaff_r11[8];
      }
      uVar10 = uVar9;
      if (uVar12 <= uVar9) {
        uVar10 = uVar12;
      }
      unaff_r7[4] = (uint)pbVar7;
      iVar4 = FUN_0ca4ed90(pbVar7,uVar20,uVar10);
      uVar20 = unaff_r7[4];
      if (iVar4 == 0) {
        if (uVar12 < uVar9) {
LAB_0c52f428:
          uVar6 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          unaff_r7[0xd] = *unaff_r11;
          unaff_r7[0xe] = uVar6;
          unaff_r7[0xf] = uVar9;
          *unaff_r11 = unaff_r11[6];
          unaff_r11[1] = unaff_r11[7];
          unaff_r11[2] = unaff_r11[8];
          uVar6 = unaff_r7[0xe];
          uVar9 = unaff_r7[0xf];
          unaff_r11[6] = unaff_r7[0xd];
          unaff_r11[7] = uVar6;
          unaff_r11[8] = uVar9;
          goto LAB_0c52ef12;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52f428;
      uVar9 = unaff_r11[1];
      uVar10 = unaff_r11[2];
      puVar22 = unaff_r7 + 0xd;
      *puVar22 = *unaff_r11;
      unaff_r7[0xe] = uVar9;
      unaff_r7[0xf] = uVar10;
      puVar19 = unaff_r11 + 3;
      *unaff_r11 = *puVar19;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar9 = unaff_r7[0xe];
      uVar10 = unaff_r7[0xf];
      *puVar19 = *puVar22;
      unaff_r11[4] = uVar9;
      unaff_r11[5] = uVar10;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar9 = uVar6;
      if (uVar12 <= uVar6) {
        uVar9 = uVar12;
      }
      iVar4 = FUN_0ca4ed90(uVar20,unaff_r7[9],uVar9);
      if (iVar4 == 0) {
        if (uVar6 <= uVar12) goto LAB_0c52ef12;
      }
      else if (-1 < iVar4) goto LAB_0c52ef12;
      uVar6 = unaff_r11[4];
      uVar9 = unaff_r11[5];
      *puVar22 = *puVar19;
      unaff_r7[0xe] = uVar6;
      unaff_r7[0xf] = uVar9;
      *puVar19 = unaff_r11[6];
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar6 = unaff_r7[0xe];
      uVar9 = unaff_r7[0xf];
      unaff_r11[6] = *puVar22;
      unaff_r11[7] = uVar6;
      unaff_r11[8] = uVar9;
      goto LAB_0c52ef12;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f316;
  bVar1 = (byte)unaff_r11[6];
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    pbVar7 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    uVar12 = unaff_r11[7];
    pbVar7 = (byte *)unaff_r11[8];
  }
  uVar10 = uVar9;
  if (uVar12 <= uVar9) {
    uVar10 = uVar12;
  }
  unaff_r7[3] = bVar1 & 1;
  iVar4 = FUN_0ca4ed90(pbVar7,uVar20,uVar10);
  uVar20 = unaff_r7[3];
  if (iVar4 == 0) {
    if (uVar9 <= uVar12) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  puVar22 = unaff_r7 + 0xd;
  puVar19 = unaff_r11 + 3;
  uVar9 = unaff_r11[4];
  uVar10 = unaff_r11[5];
  *puVar22 = *puVar19;
  unaff_r7[0xe] = uVar9;
  unaff_r7[0xf] = uVar10;
  *puVar19 = unaff_r11[6];
  unaff_r11[4] = unaff_r11[7];
  unaff_r11[5] = unaff_r11[8];
  uVar9 = unaff_r7[0xe];
  uVar10 = unaff_r7[0xf];
  unaff_r11[6] = *puVar22;
  unaff_r11[7] = uVar9;
  unaff_r11[8] = uVar10;
  if (uVar20 != 0) {
    unaff_r7[9] = unaff_r11[5];
  }
  uVar9 = uVar6;
  if (uVar12 <= uVar6) {
    uVar9 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar9);
  if (iVar4 == 0) {
    if (uVar6 <= uVar12) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  uVar6 = unaff_r11[1];
  uVar9 = unaff_r11[2];
  *puVar22 = *unaff_r11;
  unaff_r7[0xe] = uVar6;
  unaff_r7[0xf] = uVar9;
  *unaff_r11 = *puVar19;
  unaff_r11[1] = unaff_r11[4];
  unaff_r11[2] = unaff_r11[5];
  uVar6 = unaff_r7[0xe];
  uVar9 = unaff_r7[0xf];
  *puVar19 = *puVar22;
  unaff_r11[4] = uVar6;
  unaff_r11[5] = uVar9;
LAB_0c52ef12:
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar7 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar22 = (uint *)(pbVar7 + -1);
      if ((int)((uint)pbVar7[-0xd] << 0x1f) < 0) {
        pbVar3 = *(byte **)(pbVar7 + -5);
        uVar6 = *(uint *)(pbVar7 + -9);
      }
      else {
        pbVar3 = pbVar7 + -0xc;
        uVar6 = (uint)(pbVar7[-0xd] >> 1);
      }
      if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar7 + 3);
        pbVar13 = *(byte **)(pbVar7 + 7);
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar13 = pbVar7;
      }
      uVar20 = uVar6;
      if (uVar9 <= uVar6) {
        uVar20 = uVar9;
      }
      unaff_r7[4] = uVar6;
      iVar4 = FUN_0ca4ed90(pbVar13,pbVar3,uVar20);
      if (iVar4 == 0) {
        if (uVar9 < unaff_r7[4]) {
LAB_0c52f562:
          uVar6 = *(uint *)(pbVar7 + 3);
          uVar9 = *(uint *)(pbVar7 + 7);
          unaff_r7[0xd] = *puVar22;
          unaff_r7[0xe] = uVar6;
          unaff_r7[0xf] = uVar9;
          uVar6 = unaff_r7[0xd];
          *puVar22 = 0;
          pbVar7[3] = 0;
          pbVar7[4] = 0;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          bVar23 = ((byte)uVar6 & 1) == 0;
          pbVar7[7] = 0;
          pbVar7[8] = 0;
          pbVar7[9] = 0;
          pbVar7[10] = 0;
          uVar9 = unaff_r7[0xe];
          if (bVar23) {
            uVar9 = (uint)(byte)((byte)uVar6 >> 1);
          }
          uVar6 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar6 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar22;
          unaff_r7[4] = uVar6;
          puVar19 = (uint *)(pbVar7 + -0xd);
          while( true ) {
            puVar16 = puVar19;
            uVar6 = puVar16[1];
            uVar20 = puVar16[2];
            *puVar22 = *puVar16;
            puVar22[1] = uVar6;
            puVar22[2] = uVar20;
            *(byte *)puVar16 = 0;
            *(byte *)((int)puVar16 + 1) = 0;
            if (unaff_r11 == puVar16) break;
            bVar1 = (byte)puVar16[-3];
            pbVar3 = (byte *)((int)puVar16 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar6 = (uint)bVar1;
            if (!bVar23) {
              uVar6 = puVar16[-2];
              pbVar3 = (byte *)puVar16[-1];
            }
            uVar20 = uVar6;
            if (uVar9 <= uVar6) {
              uVar20 = uVar9;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[4],pbVar3,uVar20);
            if (iVar4 == 0) {
              if (uVar6 <= uVar9) break;
            }
            else if (-1 < iVar4) break;
            puVar19 = puVar16 + -3;
            puVar22 = puVar16;
          }
          uVar20 = unaff_r7[9];
          uVar6 = unaff_r7[0xe];
          uVar9 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = uVar6;
          puVar16[2] = uVar9;
          unaff_r7[9] = uVar20 + 1;
          if (uVar20 + 1 == 8) goto code_r0x0c52f600;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52f562;
      pbVar3 = pbVar7 + 0xb;
      pbVar7 = pbVar7 + 0xc;
      if ((byte *)unaff_r7[5] == pbVar3) break;
    } while( true );
  }
  goto LAB_0c52dcec;
code_r0x0c52f600:
  unaff_r7[9] = (uint)(unaff_r7[5] == unaff_r7[3] + 0xc);
LAB_0c52d9f6:
  iVar4 = (int)(unaff_r7[8] - (int)unaff_r5) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52da08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar4 * 0x55555556 + 0xc52da0c) * 2 + 0xc52da0c))();
    return;
  }
  goto LAB_0c52e84c;
LAB_0c52d856:
  if (puVar15 < (uint *)unaff_r7[8]) {
    iVar4 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar22 = (uint *)(iVar4 + -1);
        if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar4 + 3);
          iVar14 = *(int *)(iVar4 + 7);
        }
        else {
          uVar6 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar14 = iVar4;
        }
        uVar9 = uVar6;
        if (uVar20 <= uVar6) {
          uVar9 = uVar20;
        }
        iVar14 = FUN_0ca4ed90(unaff_r7[9],iVar14,uVar9);
        if (iVar14 != 0) break;
        if (uVar6 <= uVar20) goto LAB_0c52d88e;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar14 < 0);
LAB_0c52d88e:
    if (puVar15 < puVar22) {
      puVar19 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar6 = puVar15[1];
        uVar9 = puVar15[2];
        *puVar19 = *puVar15;
        puVar19[1] = uVar6;
        puVar19[2] = uVar9;
        uVar6 = puVar22[1];
        uVar9 = puVar22[2];
        *puVar15 = *puVar22;
        puVar15[1] = uVar6;
        puVar15[2] = uVar9;
        uVar6 = puVar19[1];
        uVar9 = puVar19[2];
        *puVar22 = *puVar19;
        puVar22[1] = uVar6;
        puVar22[2] = uVar9;
        do {
          while( true ) {
            puVar16 = puVar15;
            puVar15 = puVar16 + 3;
            bVar1 = (byte)*puVar15;
            pbVar7 = (byte *)((int)puVar16 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar6 = (uint)bVar1;
            if (!bVar23) {
              uVar6 = puVar16[4];
              pbVar7 = (byte *)puVar16[5];
            }
            uVar9 = uVar6;
            if (uVar20 <= uVar6) {
              uVar9 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar7,uVar9);
            if (iVar4 != 0) break;
            if (uVar20 < uVar6) goto LAB_0c52edac;
          }
        } while (-1 < iVar4);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar19;
        pbVar7 = (byte *)((int)puVar22 + -0xb);
        do {
          while( true ) {
            puVar22 = (uint *)(pbVar7 + -1);
            if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar7 + 3);
              pbVar3 = *(byte **)(pbVar7 + 7);
            }
            else {
              uVar6 = (uint)(pbVar7[-1] >> 1);
              pbVar3 = pbVar7;
            }
            uVar9 = uVar6;
            if (uVar20 <= uVar6) {
              uVar9 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar9);
            if (iVar4 != 0) break;
            if (uVar6 <= uVar20) goto LAB_0c52ede8;
            pbVar7 = pbVar7 + -0xc;
          }
          pbVar7 = pbVar7 + -0xc;
        } while (iVar4 < 0);
LAB_0c52ede8:
        puVar19 = (uint *)unaff_r7[5];
      } while (puVar15 < puVar22);
      puVar22 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar16 = puVar15 + -3;
  puVar22 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar16;
  if (puVar22 == puVar16) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar15[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar15[-1],puVar15[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar22[2],*puVar22 & 0xfffffffe);
    }
    uVar6 = puVar16[1];
    uVar9 = puVar16[2];
    *puVar22 = *puVar16;
    puVar22[1] = uVar6;
    puVar22[2] = uVar9;
    *(byte *)((int)puVar15 + -0xb) = 0;
    *(byte *)(puVar15 + -3) = 0;
  }
  puVar22 = (uint *)unaff_r7[3];
  pbVar7 = (byte *)puVar22[1];
  uVar6 = puVar22[2];
  *unaff_r11 = *puVar22;
  unaff_r11[1] = (uint)pbVar7;
  unaff_r11[2] = uVar6;
  unaff_r11 = puVar15;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar6 = unaff_r7[9];
    iVar4 = (int)((int)puVar15 - uVar6) >> 2;
    if ((int)(unaff_r7[6] + iVar4 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar4 * -0x55555555)) {
      iVar14 = iVar4 * 0x55555556 + 1;
      iVar4 = iVar4 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar6 + iVar14 * 0xc);
      puVar22 = (uint *)(uVar6 + iVar14 * 0xc);
      uVar6 = bVar1 & 1;
      if (iVar4 < (int)unaff_r7[7]) {
        bVar18 = (byte)puVar22[3];
        if ((bVar18 & 1) == 0) {
          uVar9 = (uint)(bVar18 >> 1);
          pbVar7 = (byte *)((int)puVar22 + 0xd);
        }
        else {
          uVar9 = puVar22[4];
          pbVar7 = (byte *)puVar22[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar3 = (byte *)((int)puVar22 + 1);
          uVar20 = (uint)(byte)((byte)*puVar22 >> 1);
        }
        else {
          uVar20 = puVar22[1];
          pbVar3 = (byte *)puVar22[2];
        }
        uVar12 = uVar9;
        if (uVar20 <= uVar9) {
          uVar12 = uVar20;
        }
        unaff_r7[5] = bVar18 & 1;
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar7,uVar12);
        if (iVar2 == 0) {
          if (uVar20 < uVar9) {
LAB_0c52d426:
            puVar22 = puVar22 + 3;
            iVar14 = iVar4;
            uVar6 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        uVar9 = puVar15[1];
        pbVar7 = (byte *)puVar15[2];
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
        pbVar7 = (byte *)((int)puVar15 + 1);
      }
      if (uVar6 == 0) {
        pbVar3 = (byte *)((int)puVar22 + 1);
        uVar6 = (uint)(byte)((byte)*puVar22 >> 1);
      }
      else {
        uVar6 = puVar22[1];
        pbVar3 = (byte *)puVar22[2];
      }
      uVar20 = uVar9;
      if (uVar6 <= uVar9) {
        uVar20 = uVar6;
      }
      iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
      if (iVar4 == 0) {
        if (uVar9 <= uVar6) {
LAB_0c52cc32:
          uVar6 = puVar15[1];
          uVar9 = puVar15[2];
          unaff_r7[0xd] = *puVar15;
          unaff_r7[0xe] = uVar6;
          unaff_r7[0xf] = uVar9;
          uVar6 = unaff_r7[4];
          uVar9 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *puVar15 = uVar6;
          puVar15[1] = uVar6;
          puVar15[2] = uVar6;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar6 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar6 = uVar9;
          }
          unaff_r7[5] = uVar6;
          uVar6 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar6 = uVar20;
          }
          unaff_r7[2] = uVar6;
          puVar19 = puVar15;
LAB_0c52cc6a:
          do {
            puVar16 = puVar22;
            uVar20 = unaff_r7[4];
            uVar6 = puVar16[1];
            uVar9 = puVar16[2];
            *puVar19 = *puVar16;
            puVar19[1] = uVar6;
            puVar19[2] = uVar9;
            *(short *)puVar16 = (short)uVar20;
            if ((int)unaff_r7[6] < iVar14) break;
            iVar4 = iVar14 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar4 * 0xc);
            puVar22 = (uint *)(unaff_r7[9] + iVar4 * 0xc);
            iVar14 = iVar14 * 2 + 2;
            if (iVar14 < (int)unaff_r7[7]) {
              bVar18 = (byte)puVar22[3];
              unaff_r7[3] = bVar18 & 1;
              if ((bVar18 & 1) == 0) {
                uVar6 = (uint)(bVar18 >> 1);
                pbVar7 = (byte *)((int)puVar22 + 0xd);
              }
              else {
                uVar6 = puVar22[4];
                pbVar7 = (byte *)puVar22[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar3 = (byte *)((int)puVar22 + 1);
                uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
              }
              else {
                uVar9 = puVar22[1];
                pbVar3 = (byte *)puVar22[2];
              }
              uVar20 = uVar6;
              if (uVar9 <= uVar6) {
                uVar20 = uVar9;
              }
              *unaff_r7 = uVar9;
              iVar2 = FUN_0ca4ed90(pbVar3,pbVar7,uVar20);
              if (iVar2 == 0) {
                if (uVar6 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar22 = puVar22 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar7 = (byte *)((int)puVar22 + 1);
              uVar6 = (uint)(byte)((byte)*puVar22 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar14 = iVar4;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar6 = puVar22[1];
              pbVar7 = (byte *)puVar22[2];
            }
            uVar9 = unaff_r7[5];
            if (uVar6 <= unaff_r7[5]) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[2],uVar9);
            puVar19 = puVar16;
            if (iVar4 != 0) {
              if (iVar4 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar6);
          uVar6 = unaff_r7[0xe];
          uVar9 = unaff_r7[0xf];
          *puVar16 = unaff_r7[0xd];
          puVar16[1] = uVar6;
          puVar16[2] = uVar9;
        }
      }
      else if (-1 < iVar4) goto LAB_0c52cc32;
    }
    bVar23 = puVar15 != (uint *)unaff_r7[9];
    puVar15 = puVar15 + -3;
  } while (bVar23);
  uVar9 = unaff_r7[1];
  puVar15 = (uint *)unaff_r7[8];
  puVar22 = unaff_r7 + 10;
  uVar6 = unaff_r7[7];
  do {
    puVar19 = (uint *)unaff_r7[9];
    iVar4 = 0;
    unaff_r7[8] = (int)uVar9 >> 1;
    uVar9 = puVar19[1];
    uVar20 = puVar19[2];
    *puVar22 = *puVar19;
    puVar22[1] = uVar9;
    puVar22[2] = uVar20;
    *puVar19 = 0;
    puVar19[1] = 0;
    unaff_r7[6] = (uint)puVar22;
    unaff_r7[7] = (uint)puVar15;
    puVar19[2] = 0;
    do {
      iVar14 = iVar4 * 2 + 2;
      puVar16 = puVar19 + (iVar4 + 1) * 3;
      iVar4 = iVar4 * 2 + 1;
      if (iVar14 < (int)uVar6) {
        if (((byte)puVar16[3] & 1) == 0) {
          uVar9 = (uint)(byte)((byte)puVar16[3] >> 1);
          pbVar7 = (byte *)((int)puVar16 + 0xd);
        }
        else {
          uVar9 = puVar16[4];
          pbVar7 = (byte *)puVar16[5];
        }
        if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
          uVar20 = puVar16[1];
          pbVar3 = (byte *)puVar16[2];
        }
        else {
          uVar20 = (uint)(byte)((byte)*puVar16 >> 1);
          pbVar3 = (byte *)((int)puVar16 + 1);
        }
        uVar12 = uVar9;
        if (uVar20 <= uVar9) {
          uVar12 = uVar20;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar7,uVar12);
        if (iVar2 == 0) {
          if (uVar20 < uVar9) {
LAB_0c52d432:
            puVar16 = puVar16 + 3;
            iVar4 = iVar14;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar9 = puVar16[1];
      uVar20 = puVar16[2];
      *puVar19 = *puVar16;
      puVar19[1] = uVar9;
      puVar19[2] = uVar20;
      uVar9 = unaff_r7[8];
      *(undefined2 *)puVar16 = 0;
      puVar19 = puVar16;
    } while (iVar4 <= (int)uVar9);
    puVar22 = (uint *)unaff_r7[6];
    uVar9 = unaff_r7[7];
    puVar15 = (uint *)(uVar9 - 0xc);
    if (puVar16 == puVar15) {
      uVar20 = puVar22[1];
      uVar12 = puVar22[2];
      *puVar15 = *puVar22;
      *(uint *)(uVar9 - 8) = uVar20;
      *(uint *)(uVar9 - 4) = uVar12;
    }
    else {
      pbVar7 = (byte *)((int)puVar16 + (0xc - unaff_r7[9]));
      uVar20 = *(uint *)(uVar9 - 8);
      uVar12 = *(uint *)(uVar9 - 4);
      *puVar16 = *puVar15;
      puVar16[1] = uVar20;
      puVar16[2] = uVar12;
      uVar20 = puVar22[1];
      uVar12 = puVar22[2];
      *puVar15 = *puVar22;
      *(uint *)(uVar9 - 8) = uVar20;
      *(uint *)(uVar9 - 4) = uVar12;
      if (0xc < (int)pbVar7) {
        uVar20 = ((int)pbVar7 >> 2) * -0x55555555 - 2;
        uVar9 = (int)uVar20 >> 1;
        bVar1 = (byte)*puVar16;
        puVar19 = (uint *)(unaff_r7[9] + ((uVar20 & 0xfffffffe) + uVar9) * 4);
        bVar18 = (byte)*puVar19;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar9;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar9 = (uint)bVar1;
        if (bVar23) {
          pbVar7 = (byte *)((int)puVar16 + 1);
        }
        else {
          uVar9 = puVar16[1];
          pbVar7 = (byte *)puVar16[2];
        }
        bVar23 = (bVar18 & 1) == 0;
        if (bVar23) {
          bVar18 = bVar18 >> 1;
        }
        uVar20 = (uint)bVar18;
        if (bVar23) {
          pbVar3 = (byte *)((int)puVar19 + 1);
        }
        else {
          uVar20 = puVar19[1];
          pbVar3 = (byte *)puVar19[2];
        }
        uVar12 = uVar9;
        if (uVar20 <= uVar9) {
          uVar12 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar7,uVar12);
        if (iVar4 == 0) {
          if (uVar20 < uVar9) {
LAB_0c52d4e2:
            uVar20 = puVar16[1];
            uVar12 = puVar16[2];
            unaff_r7[0xd] = *puVar16;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar12;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar9 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar20 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar9 = unaff_r7[0xe];
              uVar20 = unaff_r7[0xf];
            }
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = 0;
            unaff_r7[7] = uVar20;
            do {
              while( true ) {
                puVar11 = puVar19;
                iVar4 = unaff_r7[8] - 1;
                iVar14 = (iVar4 - (iVar4 >> 0x1f) & 0xfffffffeU) + iVar4 / 2;
                puVar19 = (uint *)(unaff_r7[9] + iVar14 * 4);
                uVar20 = puVar11[1];
                uVar12 = puVar11[2];
                *puVar16 = *puVar11;
                puVar16[1] = uVar20;
                puVar16[2] = uVar12;
                uVar20 = unaff_r7[8];
                *(undefined2 *)puVar11 = 0;
                if (uVar20 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar14 * 4);
                unaff_r7[8] = iVar4 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar20 = puVar19[1];
                  pbVar7 = (byte *)puVar19[2];
                }
                else {
                  uVar20 = (uint)(bVar1 >> 1);
                  pbVar7 = (byte *)((int)puVar19 + 1);
                }
                uVar12 = uVar9;
                if (uVar20 <= uVar9) {
                  uVar12 = uVar20;
                }
                iVar4 = FUN_0ca4ed90(pbVar7,unaff_r7[7],uVar12);
                puVar16 = puVar11;
                if (iVar4 != 0) break;
                if (uVar9 <= uVar20) goto LAB_0c52d572;
              }
            } while (iVar4 < 0);
LAB_0c52d572:
            uVar9 = unaff_r7[0xe];
            uVar20 = unaff_r7[0xf];
            *puVar11 = unaff_r7[0xd];
            puVar11[1] = uVar9;
            puVar11[2] = uVar20;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar6 - 1 == 1) {
      return;
    }
    uVar9 = uVar6 - 3;
    uVar6 = uVar6 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar7[-0xd] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar7 + -5);
    uVar6 = *(uint *)(pbVar7 + -9);
  }
  else {
    pbVar3 = (byte *)((int)puVar22 + -0xb);
    uVar6 = (uint)(byte)((byte)puVar22[-3] >> 1);
  }
  if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
    uVar9 = *(uint *)(pbVar7 + 3);
    pbVar13 = *(byte **)(pbVar7 + 7);
  }
  else {
    uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
    pbVar13 = pbVar7;
  }
  uVar20 = uVar6;
  if (uVar9 <= uVar6) {
    uVar20 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(pbVar13,pbVar3,uVar20);
  if (iVar4 == 0) {
    if (uVar9 < uVar6) {
LAB_0c52f45e:
      uVar6 = *(uint *)(pbVar7 + 3);
      uVar9 = *(uint *)(pbVar7 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar7 + -1);
      unaff_r7[0xe] = uVar6;
      unaff_r7[0xf] = uVar9;
      uVar9 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar6 = unaff_r7[0xe];
      if (bVar23) {
        uVar6 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar3 = (byte *)((int)puVar22 + -0x17);
      *puVar22 = 0;
      unaff_r7[7] = (uint)pbVar7;
      puVar22[1] = 0;
      puVar22[2] = 0;
      puVar15 = puVar22;
      if (bVar23) {
        uVar9 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar16 = puVar15 + -3;
        puVar19 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar3 + 0x17) = *(undefined4 *)(pbVar3 + 0xb);
        *(undefined4 *)(pbVar3 + 0x1b) = *(undefined4 *)(pbVar3 + 0xf);
        *(undefined4 *)(pbVar3 + 0x1f) = *(undefined4 *)(pbVar3 + 0x13);
        *(byte *)puVar16 = 0;
        pbVar3[0xc] = 0;
        if (puVar19 == puVar16) break;
        if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
          uVar20 = *(uint *)(pbVar3 + 3);
          pbVar7 = *(byte **)(pbVar3 + 7);
        }
        else {
          uVar20 = (uint)(byte)((byte)puVar15[-6] >> 1);
          pbVar7 = pbVar3;
        }
        uVar12 = uVar20;
        if (uVar6 <= uVar20) {
          uVar12 = uVar6;
        }
        iVar4 = FUN_0ca4ed90(uVar9,pbVar7,uVar12);
        if (iVar4 == 0) {
          if (uVar20 <= uVar6) break;
        }
        else if (-1 < iVar4) break;
        pbVar3 = pbVar3 + -0xc;
        puVar15 = puVar16;
      }
      uVar6 = unaff_r7[0xe];
      uVar9 = unaff_r7[0xf];
      pbVar7 = (byte *)unaff_r7[7];
      *puVar16 = unaff_r7[0xd];
      puVar15[-2] = uVar6;
      puVar15[-1] = uVar9;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f45e;
  puVar22 = puVar22 + 3;
  pbVar7 = pbVar7 + 0xc;
  if ((uint *)unaff_r7[8] == puVar22) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar7[0xb] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar7 + 0x13);
    uVar6 = *(uint *)(pbVar7 + 0xf);
  }
  else {
    pbVar3 = (byte *)((int)puVar19 + -0xb);
    uVar6 = (uint)(byte)((byte)puVar19[-3] >> 1);
  }
  if ((int)((uint)pbVar7[0x17] << 0x1f) < 0) {
    uVar9 = *(uint *)(pbVar7 + 0x1b);
    pbVar13 = *(byte **)(pbVar7 + 0x1f);
  }
  else {
    pbVar13 = (byte *)((int)puVar19 + 1);
    uVar9 = (uint)(byte)((byte)*puVar19 >> 1);
  }
  uVar20 = uVar6;
  if (uVar9 <= uVar6) {
    uVar20 = uVar9;
  }
  iVar4 = FUN_0ca4ed90(pbVar13,pbVar3,uVar20);
  if (iVar4 == 0) {
    if (uVar9 < uVar6) {
LAB_0c52d92a:
      uVar6 = *(uint *)(pbVar7 + 0x1b);
      uVar9 = *(uint *)(pbVar7 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar7 + 0x17);
      unaff_r7[0xe] = uVar6;
      unaff_r7[0xf] = uVar9;
      uVar6 = unaff_r7[0xd];
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      if (((byte)uVar6 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar7;
        uVar6 = (uint)(byte)((byte)uVar6 >> 1);
        puVar15 = puVar19 + -3;
        do {
          while( true ) {
            puVar22 = puVar15;
            *(undefined4 *)(pbVar7 + 0x17) = *(undefined4 *)(pbVar7 + 0xb);
            *(undefined4 *)(pbVar7 + 0x1b) = *(undefined4 *)(pbVar7 + 0xf);
            *(undefined4 *)(pbVar7 + 0x1f) = *(undefined4 *)(pbVar7 + 0x13);
            *(byte *)puVar22 = 0;
            pbVar7[0xc] = 0;
            if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar7 + 3);
              pbVar3 = *(byte **)(pbVar7 + 7);
            }
            else {
              uVar9 = (uint)(byte)((byte)puVar22[-3] >> 1);
              pbVar3 = pbVar7;
            }
            uVar20 = uVar6;
            if (uVar9 <= uVar6) {
              uVar20 = uVar9;
            }
            iVar4 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar3,uVar20);
            puVar15 = puVar22 + -3;
            if (iVar4 != 0) break;
            if (uVar9 <= uVar6) goto LAB_0c52d9aa;
            pbVar7 = pbVar7 + -0xc;
          }
          pbVar7 = pbVar7 + -0xc;
        } while (iVar4 < 0);
LAB_0c52d9aa:
        pbVar7 = (byte *)unaff_r7[9];
      }
      else {
        uVar6 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar7;
        unaff_r7[7] = unaff_r7[0xf];
        puVar15 = puVar19 + -3;
        do {
          while( true ) {
            puVar22 = puVar15;
            *(undefined4 *)(pbVar7 + 0x17) = *(undefined4 *)(pbVar7 + 0xb);
            *(undefined4 *)(pbVar7 + 0x1b) = *(undefined4 *)(pbVar7 + 0xf);
            *(undefined4 *)(pbVar7 + 0x1f) = *(undefined4 *)(pbVar7 + 0x13);
            *(byte *)puVar22 = 0;
            pbVar7[0xc] = 0;
            if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar7 + 3);
              pbVar3 = *(byte **)(pbVar7 + 7);
            }
            else {
              uVar9 = (uint)(byte)((byte)puVar22[-3] >> 1);
              pbVar3 = pbVar7;
            }
            uVar20 = uVar9;
            if (uVar6 <= uVar9) {
              uVar20 = uVar6;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[7],pbVar3,uVar20);
            puVar15 = puVar22 + -3;
            if (iVar4 != 0) break;
            if (uVar9 <= uVar6) goto LAB_0c52efec;
            pbVar7 = pbVar7 + -0xc;
          }
          pbVar7 = pbVar7 + -0xc;
        } while (iVar4 < 0);
LAB_0c52efec:
        pbVar7 = (byte *)unaff_r7[9];
      }
      uVar6 = unaff_r7[0xe];
      uVar9 = unaff_r7[0xf];
      *puVar22 = unaff_r7[0xd];
      puVar22[1] = uVar6;
      puVar22[2] = uVar9;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52d92a;
  puVar19 = puVar19 + 3;
  pbVar7 = pbVar7 + 0xc;
  if ((uint *)unaff_r7[8] == puVar19) {
    return;
  }
  goto LAB_0c52cb10;
}


