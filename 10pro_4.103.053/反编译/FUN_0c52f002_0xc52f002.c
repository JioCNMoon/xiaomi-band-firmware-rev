// FUN_0c52f002 @ 0xc52f002  (thumb)

void FUN_0c52f002(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r5;
  uint *puVar15;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar16;
  byte bVar17;
  uint *puVar18;
  uint uVar19;
  byte bVar20;
  uint *puVar21;
  uint uVar22;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  bVar1 = (byte)*unaff_r11;
  if ((bVar1 & 1) == 0) {
    uVar19 = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar19 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar13 = unaff_r11[4];
    uVar22 = unaff_r11[5];
  }
  else {
    uVar22 = unaff_r7[9];
    uVar13 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar10 = uVar19;
  if (uVar13 <= uVar19) {
    uVar10 = uVar13;
  }
  unaff_r7[4] = bVar1 & 1;
  iVar4 = FUN_0ca4ed90(uVar22,pbVar6,uVar10);
  if (iVar4 == 0) {
    if (uVar13 < uVar19) {
LAB_0c52f0dc:
      if ((int)((uint)(byte)unaff_r5[-6] << 0x1f) < 0) {
        uVar10 = unaff_r5[-5];
        pbVar6 = (byte *)unaff_r5[-4];
      }
      else {
        uVar10 = (uint)(byte)((byte)unaff_r5[-6] >> 1);
        pbVar6 = (byte *)((int)unaff_r5 + -0x17);
      }
      uVar8 = uVar13;
      if (uVar10 <= uVar13) {
        uVar8 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(pbVar6,uVar22,uVar8);
      if (iVar4 == 0) {
        if (uVar10 < uVar13) {
LAB_0c52ee78:
          uVar19 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          unaff_r7[0xd] = *unaff_r11;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          uVar19 = unaff_r5[-5];
          uVar13 = unaff_r5[-4];
          *unaff_r11 = unaff_r5[-6];
          unaff_r11[1] = uVar19;
          unaff_r11[2] = uVar13;
          uVar19 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          unaff_r5[-6] = unaff_r7[0xd];
          unaff_r5[-5] = uVar19;
          unaff_r5[-4] = uVar13;
          goto LAB_0c52dcec;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52ee78;
      uVar13 = unaff_r11[1];
      uVar22 = unaff_r11[2];
      puVar12 = unaff_r7 + 0xd;
      *puVar12 = *unaff_r11;
      unaff_r7[0xe] = uVar13;
      unaff_r7[0xf] = uVar22;
      uVar10 = unaff_r7[4];
      puVar21 = unaff_r11 + 3;
      *unaff_r11 = *puVar21;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar13 = unaff_r7[0xe];
      uVar22 = unaff_r7[0xf];
      *puVar21 = *puVar12;
      unaff_r11[4] = uVar13;
      unaff_r11[5] = uVar22;
      if (uVar10 != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      bVar1 = (byte)unaff_r5[-6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar13 = (uint)bVar1;
      if (bVar23) {
        pbVar6 = (byte *)((int)unaff_r5 + -0x17);
      }
      else {
        uVar13 = unaff_r5[-5];
        pbVar6 = (byte *)unaff_r5[-4];
      }
      uVar22 = uVar19;
      if (uVar13 <= uVar19) {
        uVar22 = uVar13;
      }
      iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[9],uVar22);
      if (iVar4 == 0) {
        if (uVar19 <= uVar13) goto LAB_0c52dcec;
      }
      else if (-1 < iVar4) goto LAB_0c52dcec;
      uVar19 = unaff_r11[4];
      uVar13 = unaff_r11[5];
      *puVar12 = *puVar21;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar13;
      uVar19 = unaff_r5[-5];
      uVar13 = unaff_r5[-4];
      *puVar21 = unaff_r5[-6];
      unaff_r11[4] = uVar19;
      unaff_r11[5] = uVar13;
      uVar19 = unaff_r7[0xe];
      uVar13 = unaff_r7[0xf];
      unaff_r5[-6] = *puVar12;
      unaff_r5[-5] = uVar19;
      unaff_r5[-4] = uVar13;
      goto LAB_0c52dcec;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f0dc;
  if ((int)((uint)(byte)unaff_r5[-6] << 0x1f) < 0) {
    uVar19 = unaff_r5[-5];
    pbVar6 = (byte *)unaff_r5[-4];
  }
  else {
    uVar19 = (uint)(byte)((byte)unaff_r5[-6] >> 1);
    pbVar6 = (byte *)((int)unaff_r5 + -0x17);
  }
  uVar10 = uVar13;
  if (uVar19 <= uVar13) {
    uVar10 = uVar19;
  }
  iVar4 = FUN_0ca4ed90(pbVar6,uVar22,uVar10);
  if (iVar4 == 0) {
    if (uVar13 <= uVar19) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  puVar21 = unaff_r7 + 0xd;
  puVar18 = unaff_r11 + 3;
  uVar19 = unaff_r11[4];
  uVar13 = unaff_r11[5];
  *puVar21 = *puVar18;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  puVar12 = unaff_r5 + -6;
  uVar19 = unaff_r5[-5];
  uVar13 = unaff_r5[-4];
  *puVar18 = *puVar12;
  unaff_r11[4] = uVar19;
  unaff_r11[5] = uVar13;
  uVar19 = unaff_r7[0xe];
  uVar13 = unaff_r7[0xf];
  *puVar12 = *puVar21;
  unaff_r5[-5] = uVar19;
  unaff_r5[-4] = uVar13;
  bVar1 = (byte)unaff_r11[3];
  if (((byte)*unaff_r11 & 1) == 0) {
    uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar19 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  bVar23 = (bVar1 & 1) == 0;
  if (bVar23) {
    bVar1 = bVar1 >> 1;
  }
  uVar13 = (uint)bVar1;
  if (!bVar23) {
    uVar13 = unaff_r11[4];
    puVar12 = (uint *)unaff_r11[5];
  }
  if (!bVar23) {
    unaff_r7[9] = (uint)puVar12;
  }
  uVar22 = uVar19;
  if (uVar13 <= uVar19) {
    uVar22 = uVar13;
  }
  iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar6,uVar22);
  if (iVar4 == 0) {
    if (uVar19 <= uVar13) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  uVar19 = unaff_r11[1];
  uVar13 = unaff_r11[2];
  *puVar21 = *unaff_r11;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  *unaff_r11 = *puVar18;
  unaff_r11[1] = unaff_r11[4];
  unaff_r11[2] = unaff_r11[5];
  uVar19 = unaff_r7[0xe];
  uVar13 = unaff_r7[0xf];
  *puVar18 = *puVar21;
  unaff_r11[4] = uVar19;
  unaff_r11[5] = uVar13;
LAB_0c52dcec:
  iVar4 = (int)(unaff_r7[8] - (int)unaff_r5) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52dd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc52dd04))();
    return;
  }
  unaff_r7[9] = 1;
  puVar12 = unaff_r11;
LAB_0c52e84c:
  bVar1 = (byte)*unaff_r5;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar19 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r5 + 1);
  }
  else {
    uVar19 = unaff_r5[1];
    unaff_r7[4] = unaff_r5[2];
  }
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
    uVar13 = unaff_r5[4];
    pbVar6 = (byte *)unaff_r5[5];
  }
  else {
    uVar13 = (uint)(byte)((byte)unaff_r5[3] >> 1);
    pbVar6 = (byte *)((int)unaff_r5 + 0xd);
  }
  uVar22 = uVar19;
  if (uVar13 <= uVar19) {
    uVar22 = uVar13;
  }
  iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar22);
  if (iVar4 == 0) {
    if (uVar13 < uVar19) goto LAB_0c52f192;
  }
  else if (iVar4 < 0) {
LAB_0c52f192:
    bVar1 = (byte)unaff_r5[6];
    bVar23 = (bVar1 & 1) == 0;
    if (bVar23) {
      bVar1 = bVar1 >> 1;
    }
    uVar22 = (uint)bVar1;
    if (bVar23) {
      pbVar3 = (byte *)((int)unaff_r5 + 0x19);
    }
    else {
      uVar22 = unaff_r5[7];
      pbVar3 = (byte *)unaff_r5[8];
    }
    uVar10 = uVar13;
    if (uVar22 <= uVar13) {
      uVar10 = uVar22;
    }
    unaff_r7[4] = (uint)pbVar3;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
    uVar10 = unaff_r7[4];
    if (iVar4 == 0) {
      if (uVar22 < uVar13) {
LAB_0c52f28c:
        uVar19 = unaff_r5[1];
        uVar13 = unaff_r5[2];
        unaff_r7[0xd] = *unaff_r5;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar13;
        *unaff_r5 = unaff_r5[6];
        unaff_r5[1] = unaff_r5[7];
        unaff_r5[2] = unaff_r5[8];
        pbVar6 = (byte *)unaff_r7[0xe];
        uVar19 = unaff_r7[0xf];
        unaff_r5[6] = unaff_r7[0xd];
        unaff_r5[7] = (uint)pbVar6;
        unaff_r5[8] = uVar19;
        goto LAB_0c52e8be;
      }
    }
    else if (iVar4 < 0) goto LAB_0c52f28c;
    uVar13 = unaff_r5[1];
    uVar8 = unaff_r5[2];
    puVar21 = unaff_r7 + 0xd;
    *puVar21 = *unaff_r5;
    unaff_r7[0xe] = uVar13;
    unaff_r7[0xf] = uVar8;
    puVar18 = unaff_r5 + 3;
    *unaff_r5 = *puVar18;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    uVar13 = unaff_r7[0xe];
    uVar8 = unaff_r7[0xf];
    *puVar18 = *puVar21;
    unaff_r5[4] = uVar13;
    unaff_r5[5] = uVar8;
    if (unaff_r7[3] == 0) {
      pbVar6 = (byte *)((int)unaff_r5 + 0xd);
    }
    else {
      pbVar6 = (byte *)unaff_r5[5];
    }
    uVar13 = uVar19;
    if (uVar22 <= uVar19) {
      uVar13 = uVar22;
    }
    uVar24 = FUN_0ca4ed90(uVar10,pbVar6,uVar13);
    pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      if (uVar19 <= uVar22) goto LAB_0c52e8be;
    }
    else if (-1 < (int)uVar24) goto LAB_0c52e8be;
    uVar19 = unaff_r5[4];
    uVar13 = unaff_r5[5];
    *puVar21 = *puVar18;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar13;
    *puVar18 = unaff_r5[6];
    unaff_r5[4] = unaff_r5[7];
    unaff_r5[5] = unaff_r5[8];
    pbVar6 = (byte *)unaff_r7[0xe];
    uVar19 = unaff_r7[0xf];
    unaff_r5[6] = *puVar21;
    unaff_r5[7] = (uint)pbVar6;
    unaff_r5[8] = uVar19;
    goto LAB_0c52e8be;
  }
  bVar1 = (byte)unaff_r5[6];
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
    pbVar3 = (byte *)((int)unaff_r5 + 0x19);
  }
  else {
    uVar22 = unaff_r5[7];
    pbVar3 = (byte *)unaff_r5[8];
  }
  uVar10 = uVar13;
  if (uVar22 <= uVar13) {
    uVar10 = uVar22;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
  pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar10 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar13 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar21 = unaff_r7 + 0xd;
  puVar18 = unaff_r5 + 3;
  uVar13 = unaff_r5[4];
  uVar8 = unaff_r5[5];
  *puVar21 = *puVar18;
  unaff_r7[0xe] = uVar13;
  unaff_r7[0xf] = uVar8;
  *puVar18 = unaff_r5[6];
  unaff_r5[4] = unaff_r5[7];
  unaff_r5[5] = unaff_r5[8];
  uVar13 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  unaff_r5[6] = *puVar21;
  unaff_r5[7] = uVar13;
  unaff_r5[8] = uVar8;
  if (uVar10 == 0) {
    pbVar6 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    pbVar6 = (byte *)unaff_r5[5];
  }
  uVar13 = uVar19;
  if (uVar22 <= uVar19) {
    uVar13 = uVar22;
  }
  uVar24 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar13);
  pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar19 <= uVar22) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar19 = unaff_r5[1];
  uVar13 = unaff_r5[2];
  *puVar21 = *unaff_r5;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  *unaff_r5 = *puVar18;
  unaff_r5[1] = unaff_r5[4];
  unaff_r5[2] = unaff_r5[5];
  pbVar6 = (byte *)unaff_r7[0xe];
  uVar19 = unaff_r7[0xf];
  *puVar18 = *puVar21;
  unaff_r5[4] = (uint)pbVar6;
  unaff_r5[5] = uVar19;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != unaff_r5 + 9) {
    unaff_r7[4] = 0;
    pbVar3 = (byte *)((int)unaff_r5 + 0x25);
    do {
      puVar21 = (uint *)(pbVar3 + -1);
      if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
        pbVar6 = *(byte **)(pbVar3 + -5);
        uVar19 = *(uint *)(pbVar3 + -9);
      }
      else {
        pbVar6 = pbVar3 + -0xc;
        uVar19 = (uint)(pbVar3[-0xd] >> 1);
      }
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar3 + 3);
        pbVar11 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar11 = pbVar3;
      }
      uVar22 = uVar19;
      if (uVar13 <= uVar19) {
        uVar22 = uVar13;
      }
      unaff_r7[3] = uVar19;
      uVar24 = FUN_0ca4ed90(pbVar11,pbVar6,uVar22);
      pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar13 < unaff_r7[3]) {
LAB_0c52f500:
          uVar19 = *(uint *)(pbVar3 + 3);
          uVar13 = *(uint *)(pbVar3 + 7);
          unaff_r7[0xd] = *puVar21;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          uVar19 = unaff_r7[0xd];
          *puVar21 = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          bVar23 = ((byte)uVar19 & 1) == 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          uVar13 = unaff_r7[0xe];
          if (bVar23) {
            uVar13 = (uint)(byte)((byte)uVar19 >> 1);
          }
          uVar19 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar19 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar21;
          unaff_r7[3] = uVar19;
          puVar18 = (uint *)(pbVar3 + -0xd);
          while( true ) {
            puVar15 = puVar18;
            uVar19 = puVar15[1];
            uVar22 = puVar15[2];
            *puVar21 = *puVar15;
            puVar21[1] = uVar19;
            puVar21[2] = uVar22;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (puVar15 == unaff_r5) break;
            bVar1 = (byte)puVar15[-3];
            pbVar6 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar15[-2];
              pbVar6 = (byte *)puVar15[-1];
            }
            uVar22 = uVar19;
            if (uVar13 <= uVar19) {
              uVar22 = uVar13;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[3],pbVar6,uVar22);
            if (iVar4 == 0) {
              if (uVar19 <= uVar13) break;
            }
            else if (-1 < iVar4) break;
            puVar18 = puVar15 + -3;
            puVar21 = puVar15;
          }
          uVar13 = unaff_r7[4];
          pbVar6 = (byte *)unaff_r7[0xe];
          uVar19 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = (uint)pbVar6;
          puVar15[2] = uVar19;
          unaff_r7[4] = uVar13 + 1;
          if (uVar13 + 1 == 8) {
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
      pbVar11 = pbVar3 + 0xb;
      pbVar3 = pbVar3 + 0xc;
    } while ((byte *)unaff_r7[8] != pbVar11);
  }
  unaff_r7[8] = unaff_r7[5];
  unaff_r11 = puVar12;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  iVar4 = unaff_r7[8] - (int)unaff_r11;
  uVar19 = unaff_r8 * (iVar4 >> 2);
  switch(uVar19) {
  case 0:
  case 1:
    return;
  case 2:
    uVar19 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar19 << 0x1f) < 0;
    if (!bVar23) {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    uVar13 = unaff_r7[8];
    if (bVar23) {
      uVar19 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar19 = uVar19 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar13 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar13 - 8);
      iVar4 = *(int *)(uVar13 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar13 - 0xc) >> 1);
      iVar4 = uVar13 - 0xb;
    }
    uVar13 = uVar19;
    if (uVar22 <= uVar19) {
      uVar13 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar13);
    if (iVar4 == 0) {
      if (uVar19 <= uVar22) {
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
      uVar19 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar19 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar13 = unaff_r11[4];
      pbVar3 = (byte *)unaff_r11[5];
    }
    else {
      uVar13 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar3 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar22 = uVar19;
    if (uVar13 <= uVar19) {
      uVar22 = uVar13;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
    if (iVar4 != 0) {
      if (-1 < iVar4) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar22 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
        uVar10 = *(uint *)(uVar22 - 8);
        iVar4 = *(int *)(uVar22 - 4);
      }
      else {
        uVar10 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
        iVar4 = uVar22 - 0xb;
      }
      uVar22 = uVar13;
      if (uVar10 <= uVar13) {
        uVar22 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar22);
      if (iVar4 == 0) {
        if (uVar13 <= uVar10) {
LAB_0c52c2f8:
          puVar12 = (uint *)unaff_r7[9];
          uVar13 = puVar12[1];
          uVar22 = puVar12[2];
          unaff_r7[0xd] = *puVar12;
          unaff_r7[0xe] = uVar13;
          unaff_r7[0xf] = uVar22;
          puVar21 = puVar12 + 3;
          *puVar12 = *puVar21;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar13 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar21 = unaff_r7[0xd];
          puVar12[4] = uVar13;
          puVar12[5] = uVar22;
          if ((bVar1 & 1) == 0) {
            uVar13 = (int)puVar12 + 0xd;
          }
          else {
            uVar13 = puVar12[5];
          }
          uVar22 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar22 - 0xc) << 0x1f) < 0) {
            uVar10 = *(uint *)(uVar22 - 8);
            iVar4 = *(int *)(uVar22 - 4);
          }
          else {
            uVar10 = (uint)(*(byte *)(uVar22 - 0xc) >> 1);
            iVar4 = uVar22 - 0xb;
          }
          uVar22 = uVar19;
          if (uVar10 <= uVar19) {
            uVar22 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,uVar13,uVar22);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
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
      puVar21 = (uint *)unaff_r7[9];
LAB_0c52bf66:
      uVar22 = unaff_r7[8];
      uVar19 = puVar21[1];
      uVar13 = puVar21[2];
      unaff_r7[0xd] = *puVar21;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar13;
      uVar19 = *(uint *)(uVar22 - 8);
      uVar13 = *(uint *)(uVar22 - 4);
      *puVar21 = *(uint *)(uVar22 - 0xc);
      puVar21[1] = uVar19;
      puVar21[2] = uVar13;
      uVar19 = unaff_r7[0xe];
      uVar13 = unaff_r7[0xf];
      *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar22 - 8) = uVar19;
      *(uint *)(uVar22 - 4) = uVar13;
      return;
    }
    if (uVar13 < uVar19) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar4 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar4 = uVar19 - 0xb;
    }
    uVar19 = uVar13;
    if (uVar22 <= uVar13) {
      uVar19 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar19);
    if (iVar4 == 0) {
      if (uVar13 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar6 = (byte *)unaff_r7[9];
    puVar12 = (uint *)(pbVar6 + 0xc);
    uVar19 = *(uint *)(pbVar6 + 0x10);
    uVar13 = *(uint *)(pbVar6 + 0x14);
    unaff_r7[0xd] = *puVar12;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar13;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar7 = *(undefined4 *)(uVar22 - 4);
    *puVar12 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(pbVar6 + 0x10) = uVar5;
    *(undefined4 *)(pbVar6 + 0x14) = uVar7;
    uVar19 = unaff_r7[0xe];
    uVar13 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar13;
    if ((*pbVar6 & 1) == 0) {
      pbVar3 = pbVar6 + 1;
      uVar19 = (uint)(*pbVar6 >> 1);
    }
    else {
      uVar19 = *(uint *)(pbVar6 + 4);
      pbVar3 = *(byte **)(pbVar6 + 8);
    }
    if ((int)((uint)pbVar6[0xc] << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar6 + 0x10);
      pbVar6 = *(byte **)(pbVar6 + 0x14);
    }
    else {
      uVar13 = (uint)(pbVar6[0xc] >> 1);
      pbVar6 = pbVar6 + 0xd;
    }
    uVar22 = uVar19;
    if (uVar13 <= uVar19) {
      uVar22 = uVar13;
    }
    iVar4 = FUN_0ca4ed90(pbVar6,pbVar3,uVar22);
    if (iVar4 == 0) {
      if (uVar19 <= uVar13) {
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
    uVar13 = unaff_r7[9];
    bVar17 = *(byte *)(uVar13 + 0xc);
    bVar20 = bVar17 & 1;
    if ((bVar17 & 1) == 0) {
      uVar22 = (uint)(bVar17 >> 1);
      iVar4 = uVar13 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar13 + 0x10);
      iVar4 = *(int *)(uVar13 + 0x14);
    }
    uVar13 = uVar19;
    if (uVar22 <= uVar19) {
      uVar13 = uVar22;
    }
    iVar14 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar13);
    if (iVar14 == 0) {
      if (uVar22 < uVar19) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar13 = unaff_r7[9];
      bVar1 = *(byte *)(uVar13 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar13 + 0x1c);
        iVar14 = *(int *)(uVar13 + 0x20);
      }
      uVar13 = uVar22;
      if (uVar10 <= uVar22) {
        uVar13 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
      bVar16 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar10 < uVar22) {
LAB_0c52c51a:
          uVar8 = unaff_r7[9];
          puVar12 = unaff_r7 + 0xd;
          puVar21 = (uint *)(uVar8 + 0xc);
          uVar13 = *(uint *)(uVar8 + 0x10);
          uVar22 = *(uint *)(uVar8 + 0x14);
          *puVar12 = *puVar21;
          unaff_r7[0xe] = uVar13;
          unaff_r7[0xf] = uVar22;
          *puVar21 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar13 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar12;
          *(uint *)(uVar8 + 0x1c) = uVar13;
          *(uint *)(uVar8 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar13 = uVar19;
          if (uVar10 <= uVar19) {
            uVar13 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar13);
          bVar16 = bVar20;
          if (iVar4 == 0) {
            if (uVar10 < uVar19) {
LAB_0c52c6ce:
              puVar18 = (uint *)unaff_r7[9];
              uVar19 = puVar18[1];
              uVar13 = puVar18[2];
              *puVar12 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = *(uint *)(uVar8 + 0x10);
              uVar13 = *(uint *)(uVar8 + 0x14);
              *puVar18 = *puVar21;
              puVar18[1] = uVar19;
              puVar18[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *puVar21 = *puVar12;
              *(uint *)(uVar8 + 0x10) = uVar19;
              *(uint *)(uVar8 + 0x14) = uVar13;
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
      uVar13 = unaff_r7[9];
      bVar17 = *(byte *)(uVar13 + 0x18);
      bVar16 = bVar17 & 1;
      if ((bVar17 & 1) == 0) {
        uVar10 = (uint)(bVar17 >> 1);
        iVar14 = uVar13 + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar13 + 0x1c);
        iVar14 = *(int *)(uVar13 + 0x20);
      }
      uVar13 = uVar22;
      if (uVar10 <= uVar22) {
        uVar13 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
      if (iVar4 == 0) {
        if (uVar22 <= uVar10) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar12 = (uint *)unaff_r7[9];
        uVar19 = puVar12[1];
        uVar13 = puVar12[2];
        unaff_r7[0xd] = *puVar12;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar13;
        *puVar12 = puVar12[6];
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar19 = unaff_r7[0xe];
        uVar13 = unaff_r7[0xf];
        puVar12[6] = unaff_r7[0xd];
        puVar12[7] = uVar19;
        puVar12[8] = uVar13;
        bVar16 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar12 = (uint *)unaff_r7[9];
        puVar21 = unaff_r7 + 0xd;
        uVar13 = puVar12[1];
        uVar22 = puVar12[2];
        *puVar21 = *puVar12;
        unaff_r7[0xe] = uVar13;
        unaff_r7[0xf] = uVar22;
        puVar18 = puVar12 + 3;
        *puVar12 = *puVar18;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar13 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar18 = *puVar21;
        puVar12[4] = uVar13;
        puVar12[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar13 = (int)puVar12 + 0xd;
        }
        else {
          uVar13 = puVar12[5];
        }
        uVar22 = uVar19;
        if (uVar10 <= uVar19) {
          uVar22 = uVar10;
        }
        iVar4 = FUN_0ca4ed90(iVar14,uVar13,uVar22);
        if (iVar4 == 0) {
          if (uVar10 < uVar19) {
LAB_0c52c470:
            uVar22 = unaff_r7[9];
            uVar19 = puVar12[4];
            uVar13 = puVar12[5];
            *puVar21 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar13;
            uVar19 = *(uint *)(uVar22 + 0x1c);
            uVar13 = *(uint *)(uVar22 + 0x20);
            *puVar18 = *(uint *)(uVar22 + 0x18);
            puVar12[4] = uVar19;
            puVar12[5] = uVar13;
            uVar19 = unaff_r7[0xe];
            uVar13 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar21;
            *(uint *)(uVar22 + 0x1c) = uVar19;
            *(uint *)(uVar22 + 0x20) = uVar13;
            bVar16 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c470;
      }
    }
    uVar19 = unaff_r7[9];
    if (bVar16 == 0) {
      iVar4 = uVar19 + 0x19;
      uVar13 = (uint)(*(byte *)(uVar19 + 0x18) >> 1);
    }
    else {
      uVar13 = *(uint *)(uVar19 + 0x1c);
      iVar4 = *(int *)(uVar19 + 0x20);
    }
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar14 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar14 = uVar19 - 0xb;
    }
    uVar19 = uVar13;
    if (uVar22 <= uVar13) {
      uVar19 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar19);
    if (iVar4 == 0) {
      if (uVar13 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar10 = unaff_r7[9];
    puVar18 = (uint *)(uVar10 + 0x18);
    uVar19 = *(uint *)(uVar10 + 0x1c);
    uVar13 = *(uint *)(uVar10 + 0x20);
    unaff_r7[0xd] = *puVar18;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar13;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar7 = *(undefined4 *)(uVar22 - 4);
    *puVar18 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar10 + 0x1c) = uVar5;
    *(undefined4 *)(uVar10 + 0x20) = uVar7;
    uVar19 = unaff_r7[0xe];
    uVar13 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar13;
    uVar19 = (uint)*(byte *)(uVar10 + 0xc);
    uVar13 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar19 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0xd;
    }
    else {
      uVar19 = *(uint *)(uVar10 + 0x10);
      iVar4 = *(int *)(uVar10 + 0x14);
    }
    bVar1 = *(byte *)(uVar13 + 0x18);
    if (bVar23) {
      uVar19 = uVar19 >> 1;
    }
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar14 = unaff_r7[9] + 0x19;
    }
    else {
      uVar22 = *(uint *)(uVar13 + 0x1c);
      iVar14 = *(int *)(uVar13 + 0x20);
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
    uVar13 = unaff_r7[9];
    bVar17 = *(byte *)(uVar13 + 0xc);
    bVar20 = bVar17 & 1;
    if ((bVar17 & 1) == 0) {
      uVar22 = (uint)(bVar17 >> 1);
      iVar4 = uVar13 + 0xd;
    }
    else {
      uVar22 = *(uint *)(uVar13 + 0x10);
      iVar4 = *(int *)(uVar13 + 0x14);
    }
    uVar13 = uVar19;
    if (uVar22 <= uVar19) {
      uVar13 = uVar22;
    }
    iVar14 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar13);
    if (iVar14 == 0) {
      if (uVar22 < uVar19) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar13 = unaff_r7[9];
      bVar1 = *(byte *)(uVar13 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar14 = unaff_r7[9] + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar13 + 0x1c);
        iVar14 = *(int *)(uVar13 + 0x20);
      }
      uVar13 = uVar22;
      if (uVar10 <= uVar22) {
        uVar13 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
      bVar16 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar10 < uVar22) {
LAB_0c52c56c:
          uVar8 = unaff_r7[9];
          puVar12 = unaff_r7 + 0xd;
          puVar21 = (uint *)(uVar8 + 0xc);
          uVar13 = *(uint *)(uVar8 + 0x10);
          uVar22 = *(uint *)(uVar8 + 0x14);
          *puVar12 = *puVar21;
          unaff_r7[0xe] = uVar13;
          unaff_r7[0xf] = uVar22;
          *puVar21 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar13 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar12;
          *(uint *)(uVar8 + 0x1c) = uVar13;
          *(uint *)(uVar8 + 0x20) = uVar22;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar13 = uVar19;
          if (uVar10 <= uVar19) {
            uVar13 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar13);
          bVar16 = bVar20;
          if (iVar4 == 0) {
            if (uVar10 < uVar19) {
LAB_0c52c6f0:
              puVar18 = (uint *)unaff_r7[9];
              uVar19 = puVar18[1];
              uVar13 = puVar18[2];
              *puVar12 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = *(uint *)(uVar8 + 0x10);
              uVar13 = *(uint *)(uVar8 + 0x14);
              *puVar18 = *puVar21;
              puVar18[1] = uVar19;
              puVar18[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *puVar21 = *puVar12;
              *(uint *)(uVar8 + 0x10) = uVar19;
              *(uint *)(uVar8 + 0x14) = uVar13;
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
      uVar13 = unaff_r7[9];
      bVar17 = *(byte *)(uVar13 + 0x18);
      bVar16 = bVar17 & 1;
      if ((bVar17 & 1) == 0) {
        uVar10 = (uint)(bVar17 >> 1);
        iVar14 = uVar13 + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar13 + 0x1c);
        iVar14 = *(int *)(uVar13 + 0x20);
      }
      uVar13 = uVar22;
      if (uVar10 <= uVar22) {
        uVar13 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
      if (iVar4 == 0) {
        if (uVar22 <= uVar10) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar12 = (uint *)unaff_r7[9];
        uVar19 = puVar12[1];
        uVar13 = puVar12[2];
        unaff_r7[0xd] = *puVar12;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar13;
        *puVar12 = puVar12[6];
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar19 = unaff_r7[0xe];
        uVar13 = unaff_r7[0xf];
        puVar12[6] = unaff_r7[0xd];
        puVar12[7] = uVar19;
        puVar12[8] = uVar13;
        bVar16 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar12 = (uint *)unaff_r7[9];
        puVar21 = unaff_r7 + 0xd;
        uVar13 = puVar12[1];
        uVar22 = puVar12[2];
        *puVar21 = *puVar12;
        unaff_r7[0xe] = uVar13;
        unaff_r7[0xf] = uVar22;
        puVar18 = puVar12 + 3;
        *puVar12 = *puVar18;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar13 = unaff_r7[0xe];
        uVar22 = unaff_r7[0xf];
        *puVar18 = *puVar21;
        puVar12[4] = uVar13;
        puVar12[5] = uVar22;
        if ((bVar1 & 1) == 0) {
          uVar13 = (int)puVar12 + 0xd;
        }
        else {
          uVar13 = puVar12[5];
        }
        uVar22 = uVar19;
        if (uVar10 <= uVar19) {
          uVar22 = uVar10;
        }
        iVar4 = FUN_0ca4ed90(iVar14,uVar13,uVar22);
        if (iVar4 == 0) {
          if (uVar10 < uVar19) {
LAB_0c52c3d2:
            uVar22 = unaff_r7[9];
            uVar19 = puVar12[4];
            uVar13 = puVar12[5];
            *puVar21 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar13;
            uVar19 = *(uint *)(uVar22 + 0x1c);
            uVar13 = *(uint *)(uVar22 + 0x20);
            *puVar18 = *(uint *)(uVar22 + 0x18);
            puVar12[4] = uVar19;
            puVar12[5] = uVar13;
            uVar19 = unaff_r7[0xe];
            uVar13 = unaff_r7[0xf];
            *(uint *)(uVar22 + 0x18) = *puVar21;
            *(uint *)(uVar22 + 0x1c) = uVar19;
            *(uint *)(uVar22 + 0x20) = uVar13;
            bVar16 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar19 = unaff_r7[9];
    if (bVar16 == 0) {
      iVar4 = uVar19 + 0x19;
      uVar13 = (uint)(*(byte *)(uVar19 + 0x18) >> 1);
    }
    else {
      uVar13 = *(uint *)(uVar19 + 0x1c);
      iVar4 = *(int *)(uVar19 + 0x20);
    }
    bVar1 = *(byte *)(uVar19 + 0x24);
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar14 = uVar19 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar19 + 0x28);
      iVar14 = *(int *)(uVar19 + 0x2c);
    }
    uVar19 = uVar13;
    if (uVar22 <= uVar13) {
      uVar19 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar19);
    if (iVar4 == 0) {
      if (uVar22 < uVar13) {
LAB_0c52c494:
        uVar10 = unaff_r7[9];
        puVar12 = unaff_r7 + 0xd;
        puVar21 = (uint *)(uVar10 + 0x18);
        uVar19 = *(uint *)(uVar10 + 0x1c);
        uVar13 = *(uint *)(uVar10 + 0x20);
        *puVar12 = *puVar21;
        unaff_r7[0xe] = uVar19;
        unaff_r7[0xf] = uVar13;
        *puVar21 = *(uint *)(uVar10 + 0x24);
        *(undefined4 *)(uVar10 + 0x1c) = *(undefined4 *)(uVar10 + 0x28);
        *(undefined4 *)(uVar10 + 0x20) = *(undefined4 *)(uVar10 + 0x2c);
        uVar19 = unaff_r7[0xe];
        uVar13 = unaff_r7[0xf];
        *(uint *)(uVar10 + 0x24) = *puVar12;
        *(uint *)(uVar10 + 0x28) = uVar19;
        *(uint *)(uVar10 + 0x2c) = uVar13;
        if ((int)((uint)*(byte *)(uVar10 + 0xc) << 0x1f) < 0) {
          uVar19 = *(uint *)(uVar10 + 0x10);
          iVar4 = *(int *)(uVar10 + 0x14);
        }
        else {
          iVar4 = unaff_r7[9] + 0xd;
          uVar19 = (uint)(*(byte *)(uVar10 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar14 = unaff_r7[9] + 0x19;
        }
        else {
          iVar14 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar13 = uVar19;
        if (uVar22 <= uVar19) {
          uVar13 = uVar22;
        }
        iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
        bVar17 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar4 == 0) {
          if (uVar22 < uVar19) {
LAB_0c52c5c8:
            pbVar6 = (byte *)unaff_r7[9];
            puVar18 = (uint *)(pbVar6 + 0xc);
            uVar19 = *(uint *)(pbVar6 + 0x10);
            uVar13 = *(uint *)(pbVar6 + 0x14);
            *puVar12 = *puVar18;
            unaff_r7[0xe] = uVar19;
            unaff_r7[0xf] = uVar13;
            uVar5 = *(undefined4 *)(uVar10 + 0x1c);
            uVar7 = *(undefined4 *)(uVar10 + 0x20);
            *puVar18 = *puVar21;
            *(undefined4 *)(pbVar6 + 0x10) = uVar5;
            *(undefined4 *)(pbVar6 + 0x14) = uVar7;
            uVar19 = unaff_r7[0xe];
            uVar13 = unaff_r7[0xf];
            *puVar21 = *puVar12;
            *(uint *)(uVar10 + 0x1c) = uVar19;
            *(uint *)(uVar10 + 0x20) = uVar13;
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              uVar19 = *(uint *)(pbVar6 + 4);
              pbVar3 = *(byte **)(pbVar6 + 8);
            }
            else {
              pbVar3 = pbVar6 + 1;
              uVar19 = (uint)(*pbVar6 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar4 = unaff_r7[9] + 0xd;
            }
            else {
              iVar4 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar13 = uVar19;
            if (uVar22 <= uVar19) {
              uVar13 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar13);
            if (iVar4 == 0) {
              if (uVar22 < uVar19) {
LAB_0c52c618:
                puVar21 = (uint *)unaff_r7[9];
                uVar19 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar12 = *puVar21;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar19 = *(uint *)(pbVar6 + 0x10);
                uVar13 = *(uint *)(pbVar6 + 0x14);
                *puVar21 = *puVar18;
                puVar21[1] = uVar19;
                puVar21[2] = uVar13;
                uVar19 = unaff_r7[0xe];
                uVar13 = unaff_r7[0xf];
                *puVar18 = *puVar12;
                *(uint *)(pbVar6 + 0x10) = uVar19;
                *(uint *)(pbVar6 + 0x14) = uVar13;
              }
            }
            else if (iVar4 < 0) goto LAB_0c52c618;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c5c8;
        bVar17 = bVar17 & 1;
      }
    }
    else if (iVar4 < 0) goto LAB_0c52c494;
    uVar19 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar4 = uVar19 + 0x25;
      uVar13 = (uint)(*(byte *)(uVar19 + 0x24) >> 1);
    }
    else {
      uVar13 = *(uint *)(uVar19 + 0x28);
      iVar4 = *(int *)(uVar19 + 0x2c);
    }
    uVar19 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
      uVar22 = *(uint *)(uVar19 - 8);
      iVar14 = *(int *)(uVar19 - 4);
    }
    else {
      uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
      iVar14 = uVar19 - 0xb;
    }
    uVar19 = uVar13;
    if (uVar22 <= uVar13) {
      uVar19 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar19);
    if (iVar4 == 0) {
      if (uVar13 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar10 = unaff_r7[9];
    puVar12 = unaff_r7 + 0xd;
    puVar21 = (uint *)(uVar10 + 0x24);
    uVar19 = *(uint *)(uVar10 + 0x28);
    uVar13 = *(uint *)(uVar10 + 0x2c);
    *puVar12 = *puVar21;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar13;
    uVar22 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar22 - 8);
    uVar7 = *(undefined4 *)(uVar22 - 4);
    *puVar21 = *(uint *)(uVar22 - 0xc);
    *(undefined4 *)(uVar10 + 0x28) = uVar5;
    *(undefined4 *)(uVar10 + 0x2c) = uVar7;
    uVar19 = unaff_r7[0xe];
    uVar13 = unaff_r7[0xf];
    *(uint *)(uVar22 - 0xc) = *puVar12;
    *(uint *)(uVar22 - 8) = uVar19;
    *(uint *)(uVar22 - 4) = uVar13;
    uVar19 = (uint)*(byte *)(uVar10 + 0x18);
    bVar23 = -1 < (int)(uVar19 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0x19;
    }
    else {
      uVar19 = *(uint *)(uVar10 + 0x1c);
      iVar4 = *(int *)(uVar10 + 0x20);
    }
    uVar13 = unaff_r7[9];
    if (bVar23) {
      uVar19 = uVar19 >> 1;
    }
    bVar1 = *(byte *)(uVar13 + 0x24);
    bVar17 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar22 = (uint)(bVar1 >> 1);
      iVar14 = uVar13 + 0x25;
    }
    else {
      uVar22 = *(uint *)(uVar13 + 0x28);
      iVar14 = *(int *)(uVar13 + 0x2c);
    }
    uVar13 = uVar19;
    if (uVar22 <= uVar19) {
      uVar13 = uVar22;
    }
    iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
    if (iVar4 == 0) {
      if (uVar19 <= uVar22) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar8 = unaff_r7[9];
    puVar18 = (uint *)(uVar8 + 0x18);
    uVar19 = *(uint *)(uVar8 + 0x1c);
    uVar13 = *(uint *)(uVar8 + 0x20);
    *puVar12 = *puVar18;
    unaff_r7[0xe] = uVar19;
    unaff_r7[0xf] = uVar13;
    uVar5 = *(undefined4 *)(uVar10 + 0x28);
    uVar7 = *(undefined4 *)(uVar10 + 0x2c);
    *puVar18 = *puVar21;
    *(undefined4 *)(uVar8 + 0x1c) = uVar5;
    *(undefined4 *)(uVar8 + 0x20) = uVar7;
    uVar19 = unaff_r7[0xe];
    uVar13 = unaff_r7[0xf];
    *puVar21 = *puVar12;
    *(uint *)(uVar10 + 0x28) = uVar19;
    *(uint *)(uVar10 + 0x2c) = uVar13;
    if ((int)((uint)*(byte *)(uVar8 + 0xc) << 0x1f) < 0) {
      uVar19 = *(uint *)(uVar8 + 0x10);
      iVar4 = *(int *)(uVar8 + 0x14);
    }
    else {
      iVar4 = uVar8 + 0xd;
      uVar19 = (uint)(*(byte *)(uVar8 + 0xc) >> 1);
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
        iVar14 = (uVar19 & 0xfffffffe) + ((int)uVar19 >> 1);
        bVar17 = (byte)unaff_r11[iVar14];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar14 * 4;
        puVar12 = unaff_r11 + iVar14;
        if (iVar4 < 0x601) {
          if ((bVar17 & 1) == 0) {
            uVar19 = (uint)(bVar17 >> 1);
            pbVar6 = (byte *)((int)puVar12 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar3 = (byte *)((int)unaff_r11 + 1);
            uVar13 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar19 = puVar12[1];
            pbVar6 = (byte *)puVar12[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar13 = unaff_r11[1];
            pbVar3 = (byte *)unaff_r11[2];
          }
          uVar22 = uVar19;
          if (uVar13 <= uVar19) {
            uVar22 = uVar13;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
          if (iVar4 == 0) {
            if (uVar13 < uVar19) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar19 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar19 - 8);
              iVar4 = *(int *)(uVar19 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar19 = uVar13;
            if (uVar22 <= uVar13) {
              uVar19 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar19);
            if (iVar4 == 0) {
              if (uVar22 < uVar13) {
LAB_0c52cd70:
                puVar21 = unaff_r7 + 0xd;
                uVar19 = unaff_r11[1];
                uVar13 = unaff_r11[2];
                *puVar21 = *unaff_r11;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 8);
                uVar13 = *(uint *)(uVar22 - 4);
                *unaff_r11 = *(uint *)(uVar22 - 0xc);
                unaff_r11[1] = uVar19;
                unaff_r11[2] = uVar13;
                uVar19 = unaff_r7[0xe];
                uVar13 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar21;
                *(uint *)(uVar22 - 8) = uVar19;
                *(uint *)(uVar22 - 4) = uVar13;
                if (((byte)*puVar12 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*puVar12 >> 1);
                  pbVar6 = (byte *)((int)puVar12 + 1);
                }
                else {
                  uVar19 = puVar12[1];
                  pbVar6 = (byte *)puVar12[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar13 = unaff_r11[1];
                  pbVar3 = (byte *)unaff_r11[2];
                }
                else {
                  uVar13 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar3 = (byte *)((int)unaff_r11 + 1);
                }
                uVar22 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar22 = uVar13;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
                if (iVar4 == 0) {
                  if (uVar13 < uVar19) {
LAB_0c52cdce:
                    uVar19 = puVar12[1];
                    uVar13 = puVar12[2];
                    *puVar21 = *puVar12;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar13;
                    uVar19 = unaff_r11[1];
                    uVar13 = unaff_r11[2];
                    *puVar12 = *unaff_r11;
                    puVar12[1] = uVar19;
                    puVar12[2] = uVar13;
                    uVar19 = unaff_r7[0xe];
                    uVar13 = unaff_r7[0xf];
                    *unaff_r11 = *puVar21;
                    unaff_r11[1] = uVar19;
                    unaff_r11[2] = uVar13;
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
            uVar22 = unaff_r7[8];
            bVar1 = *(byte *)(uVar22 - 0xc);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar22 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar10 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar22 - 0xb;
            }
            else {
              uVar10 = *(uint *)(uVar22 - 8);
              iVar4 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar13;
            if (uVar10 <= uVar13) {
              uVar22 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar22);
            if (iVar4 == 0) {
              if (uVar13 <= uVar10) goto LAB_0c52d708;
LAB_0c52d786:
              uVar19 = puVar12[1];
              uVar13 = puVar12[2];
              unaff_r7[0xd] = *puVar12;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 8);
              uVar13 = *(uint *)(uVar22 - 4);
              *puVar12 = *(uint *)(uVar22 - 0xc);
              puVar12[1] = uVar19;
              puVar12[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar19;
              *(uint *)(uVar22 - 4) = uVar13;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar13 = puVar12[1];
              uVar22 = puVar12[2];
              puVar21 = unaff_r7 + 0xd;
              *puVar21 = *puVar12;
              unaff_r7[0xe] = uVar13;
              unaff_r7[0xf] = uVar22;
              uVar13 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              *puVar12 = *unaff_r11;
              puVar12[1] = uVar13;
              puVar12[2] = uVar22;
              uVar13 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar21;
              unaff_r11[1] = uVar13;
              unaff_r11[2] = (uint)pbVar6;
              if ((bVar17 & 1) == 0) {
                pbVar6 = (byte *)((int)unaff_r11 + 1);
              }
              uVar13 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar13 - 0xc) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar13 - 8);
                iVar4 = *(int *)(uVar13 - 4);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar13 - 0xc) >> 1);
                iVar4 = unaff_r7[8] - 0xb;
              }
              uVar13 = uVar19;
              if (uVar22 <= uVar19) {
                uVar13 = uVar22;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar13);
              if (iVar4 == 0) {
                if (uVar22 < uVar19) {
LAB_0c52d758:
                  uVar19 = unaff_r11[1];
                  uVar13 = unaff_r11[2];
                  *puVar21 = *unaff_r11;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar13;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 8);
                  uVar13 = *(uint *)(uVar22 - 4);
                  *unaff_r11 = *(uint *)(uVar22 - 0xc);
                  unaff_r11[1] = uVar19;
                  unaff_r11[2] = uVar13;
                  uVar19 = unaff_r7[0xe];
                  uVar13 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar21;
                  *(uint *)(uVar22 - 8) = uVar19;
                  *(uint *)(uVar22 - 4) = uVar13;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 1);
            if ((bVar17 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar3 = (byte *)((int)puVar12 + 1);
            uVar13 = (uint)(byte)((byte)*puVar12 >> 1);
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar6 = (byte *)unaff_r11[2];
            if ((bVar17 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar13 = puVar12[1];
            pbVar3 = (byte *)puVar12[2];
          }
          uVar22 = uVar19;
          if (uVar13 <= uVar19) {
            uVar22 = uVar13;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
          if (iVar4 == 0) {
            if (uVar13 < uVar19) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar19 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar19 - 0xc) << 0x1f) < 0) {
              uVar22 = *(uint *)(uVar19 - 8);
              iVar4 = *(int *)(uVar19 - 4);
            }
            else {
              uVar22 = (uint)(*(byte *)(uVar19 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar19 = uVar13;
            if (uVar22 <= uVar13) {
              uVar19 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar19);
            if (iVar4 == 0) {
              if (uVar22 < uVar13) {
LAB_0c52cee6:
                uVar19 = puVar12[1];
                uVar13 = puVar12[2];
                puVar21 = unaff_r7 + 0xd;
                *puVar21 = *puVar12;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 8);
                uVar13 = *(uint *)(uVar22 - 4);
                *puVar12 = *(uint *)(uVar22 - 0xc);
                puVar12[1] = uVar19;
                puVar12[2] = uVar13;
                uVar19 = unaff_r7[0xe];
                uVar13 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0xc) = *puVar21;
                *(uint *)(uVar22 - 8) = uVar19;
                *(uint *)(uVar22 - 4) = uVar13;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar6 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar19 = unaff_r11[1];
                  pbVar6 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
                  uVar13 = puVar12[1];
                  pbVar3 = (byte *)puVar12[2];
                }
                else {
                  uVar13 = (uint)(byte)((byte)*puVar12 >> 1);
                  pbVar3 = (byte *)((int)puVar12 + 1);
                }
                uVar22 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar22 = uVar13;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
                if (iVar4 == 0) {
                  if (uVar13 < uVar19) {
LAB_0c52cf40:
                    uVar19 = unaff_r11[1];
                    uVar13 = unaff_r11[2];
                    *puVar21 = *unaff_r11;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar13;
                    uVar19 = puVar12[1];
                    uVar13 = puVar12[2];
                    *unaff_r11 = *puVar12;
                    unaff_r11[1] = uVar19;
                    unaff_r11[2] = uVar13;
                    uVar19 = unaff_r7[0xe];
                    uVar13 = unaff_r7[0xf];
                    *puVar12 = *puVar21;
                    puVar12[1] = uVar19;
                    puVar12[2] = uVar13;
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
            uVar22 = unaff_r7[8];
            bVar17 = *(byte *)(uVar22 - 0xc);
            bVar23 = (bVar17 & 1) == 0;
            if (bVar23) {
              uVar22 = unaff_r7[8];
              bVar17 = bVar17 >> 1;
            }
            uVar10 = (uint)bVar17;
            if (bVar23) {
              iVar4 = uVar22 - 0xb;
            }
            else {
              uVar10 = *(uint *)(uVar22 - 8);
              iVar4 = *(int *)(uVar22 - 4);
            }
            uVar22 = uVar13;
            if (uVar10 <= uVar13) {
              uVar22 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar22);
            if (iVar4 == 0) {
              if (uVar13 <= uVar10) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar19 = unaff_r11[1];
              uVar13 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 8);
              uVar13 = *(uint *)(uVar22 - 4);
              *unaff_r11 = *(uint *)(uVar22 - 0xc);
              unaff_r11[1] = uVar19;
              unaff_r11[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar22 - 8) = uVar19;
              *(uint *)(uVar22 - 4) = uVar13;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar13 = unaff_r11[1];
              uVar22 = unaff_r11[2];
              puVar21 = unaff_r7 + 0xd;
              *puVar21 = *unaff_r11;
              unaff_r7[0xe] = uVar13;
              unaff_r7[0xf] = uVar22;
              uVar13 = puVar12[1];
              uVar22 = puVar12[2];
              *unaff_r11 = *puVar12;
              unaff_r11[1] = uVar13;
              unaff_r11[2] = uVar22;
              uVar13 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *puVar12 = *puVar21;
              puVar12[1] = uVar13;
              puVar12[2] = (uint)pbVar6;
              if ((bVar1 & 1) == 0) {
                pbVar6 = (byte *)((int)puVar12 + 1);
              }
              uVar13 = unaff_r7[8];
              bVar1 = *(byte *)(uVar13 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar13 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar22 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar13 - 0xb;
              }
              else {
                uVar22 = *(uint *)(uVar13 - 8);
                iVar4 = *(int *)(uVar13 - 4);
              }
              uVar13 = uVar19;
              if (uVar22 <= uVar19) {
                uVar13 = uVar22;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar13);
              if (iVar4 == 0) {
                if (uVar22 < uVar19) {
LAB_0c52cec4:
                  uVar19 = puVar12[1];
                  uVar13 = puVar12[2];
                  *puVar21 = *puVar12;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar13;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 8);
                  uVar13 = *(uint *)(uVar22 - 4);
                  *puVar12 = *(uint *)(uVar22 - 0xc);
                  puVar12[1] = uVar19;
                  puVar12[2] = uVar13;
                  uVar19 = unaff_r7[0xe];
                  uVar13 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0xc) = *puVar21;
                  *(uint *)(uVar22 - 8) = uVar19;
                  *(uint *)(uVar22 - 4) = uVar13;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52cec4;
            }
          }
          puVar21 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar18 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar19 = (uint)(byte)*puVar18;
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar13 = unaff_r11[4];
            pbVar6 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar19 << 0x1f);
          if (bVar23) {
            uVar19 = (uint)(byte)((byte)*puVar18 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar18 + 1);
          }
          else {
            uVar19 = puVar18[1];
            pbVar3 = (byte *)puVar18[2];
          }
          uVar22 = uVar13;
          if (uVar19 <= uVar13) {
            uVar22 = uVar19;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
          uVar22 = unaff_r7[9];
          if (iVar4 == 0) {
            if (uVar19 < uVar13) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar13 = unaff_r7[8];
            bVar1 = *(byte *)(uVar13 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar13 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar10 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar13 - 0x17;
            }
            else {
              uVar10 = *(uint *)(uVar13 - 0x14);
              iVar4 = *(int *)(uVar13 - 0x10);
            }
            uVar13 = uVar19;
            if (uVar10 <= uVar19) {
              uVar13 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar22,uVar13);
            if (iVar4 == 0) {
              if (uVar10 < uVar19) {
LAB_0c52d00c:
                uVar19 = puVar18[1];
                uVar13 = puVar18[2];
                *puVar21 = *puVar18;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 0x14);
                uVar13 = *(uint *)(uVar22 - 0x10);
                *puVar18 = *(uint *)(uVar22 - 0x18);
                puVar18[1] = uVar19;
                puVar18[2] = uVar13;
                uVar19 = unaff_r7[0xe];
                uVar13 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x18) = *puVar21;
                *(uint *)(uVar22 - 0x14) = uVar19;
                *(uint *)(uVar22 - 0x10) = uVar13;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar6 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar19 = unaff_r11[4];
                  pbVar6 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                  uVar13 = puVar18[1];
                  pbVar3 = (byte *)puVar18[2];
                }
                else {
                  uVar13 = (uint)(byte)((byte)*puVar18 >> 1);
                  pbVar3 = (byte *)((int)puVar18 + 1);
                }
                uVar22 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar22 = uVar13;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
                if (iVar4 == 0) {
                  if (uVar13 < uVar19) {
LAB_0c52d066:
                    uVar19 = unaff_r11[4];
                    uVar13 = unaff_r11[5];
                    *puVar21 = unaff_r11[3];
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar13;
                    uVar19 = puVar18[1];
                    uVar13 = puVar18[2];
                    unaff_r11[3] = *puVar18;
                    unaff_r11[4] = uVar19;
                    unaff_r11[5] = uVar13;
                    uVar19 = unaff_r7[0xe];
                    uVar13 = unaff_r7[0xf];
                    *puVar18 = *puVar21;
                    puVar18[1] = uVar19;
                    puVar18[2] = uVar13;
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
            uVar10 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar10 - 0x18) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar10 - 0x10);
              unaff_r7[9] = *(uint *)(uVar10 - 0x14);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar10 - 0x18) >> 1);
              iVar4 = unaff_r7[8] - 0x17;
            }
            uVar10 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar10 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar22,uVar10);
            if (iVar4 == 0) {
              if (uVar19 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar19 = unaff_r11[4];
              uVar13 = unaff_r11[5];
              *puVar21 = unaff_r11[3];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar22 = unaff_r7[8];
              uVar19 = *(uint *)(uVar22 - 0x14);
              uVar13 = *(uint *)(uVar22 - 0x10);
              unaff_r11[3] = *(uint *)(uVar22 - 0x18);
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *(uint *)(uVar22 - 0x18) = *puVar21;
              *(uint *)(uVar22 - 0x14) = uVar19;
              *(uint *)(uVar22 - 0x10) = uVar13;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar19 = unaff_r11[4];
              uVar22 = unaff_r11[5];
              *puVar21 = unaff_r11[3];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar22;
              uVar19 = puVar18[1];
              uVar22 = puVar18[2];
              unaff_r11[3] = *puVar18;
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar22;
              uVar19 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              uVar22 = unaff_r7[4];
              *puVar18 = *puVar21;
              puVar18[1] = uVar19;
              puVar18[2] = (uint)pbVar6;
              if (uVar22 == 0) {
                pbVar6 = (byte *)((int)puVar18 + 1);
              }
              uVar19 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar19 - 0x18) << 0x1f) < 0) {
                uVar22 = *(uint *)(uVar19 - 0x14);
                iVar4 = *(int *)(uVar19 - 0x10);
              }
              else {
                uVar22 = (uint)(*(byte *)(uVar19 - 0x18) >> 1);
                iVar4 = unaff_r7[8] - 0x17;
              }
              uVar19 = uVar13;
              if (uVar22 <= uVar13) {
                uVar19 = uVar22;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar19);
              if (iVar4 == 0) {
                if (uVar22 < uVar13) {
LAB_0c52cfea:
                  uVar19 = puVar18[1];
                  uVar13 = puVar18[2];
                  *puVar21 = *puVar18;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar13;
                  uVar22 = unaff_r7[8];
                  uVar19 = *(uint *)(uVar22 - 0x14);
                  uVar13 = *(uint *)(uVar22 - 0x10);
                  *puVar18 = *(uint *)(uVar22 - 0x18);
                  puVar18[1] = uVar19;
                  puVar18[2] = uVar13;
                  uVar19 = unaff_r7[0xe];
                  uVar13 = unaff_r7[0xf];
                  *(uint *)(uVar22 - 0x18) = *puVar21;
                  *(uint *)(uVar22 - 0x14) = uVar19;
                  *(uint *)(uVar22 - 0x10) = uVar13;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52cfea;
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar15 = (uint *)(unaff_r7[5] + 0xc + (int)unaff_r11);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar6 = (byte *)unaff_r11[8];
            unaff_r7[5] = unaff_r11[7];
          }
          bVar1 = (byte)*puVar15;
          uVar19 = (uint)bVar1;
          uVar13 = uVar19 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar13;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar15 + 1);
          }
          else {
            uVar19 = puVar15[1];
            pbVar3 = (byte *)puVar15[2];
          }
          uVar13 = unaff_r7[5];
          if (uVar19 <= unaff_r7[5]) {
            uVar13 = uVar19;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar13);
          if (iVar4 == 0) {
            if (uVar19 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar13 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar13 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar13 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar13 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar13 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar13 = unaff_r7[5];
            if (uVar19 <= unaff_r7[5]) {
              uVar13 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar13);
            if (iVar4 == 0) {
              if (unaff_r7[5] < uVar19) {
LAB_0c52d188:
                uVar19 = puVar15[1];
                uVar13 = puVar15[2];
                *puVar21 = *puVar15;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar22 = unaff_r7[8];
                uVar19 = *(uint *)(uVar22 - 0x20);
                uVar13 = *(uint *)(uVar22 - 0x1c);
                *puVar15 = *(uint *)(uVar22 - 0x24);
                puVar15[1] = uVar19;
                puVar15[2] = uVar13;
                pbVar6 = (byte *)unaff_r7[0xe];
                uVar19 = unaff_r7[0xf];
                *(uint *)(uVar22 - 0x24) = *puVar21;
                *(byte **)(uVar22 - 0x20) = pbVar6;
                *(uint *)(uVar22 - 0x1c) = uVar19;
                bVar1 = (byte)unaff_r11[6];
                bVar17 = (byte)*puVar15;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar19 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar19 = unaff_r11[7];
                  pbVar6 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar6 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar17 & 1) == 0) {
                  uVar13 = (uint)(bVar17 >> 1);
                  pbVar3 = (byte *)((int)puVar15 + 1);
                }
                else {
                  uVar13 = puVar15[1];
                  pbVar3 = (byte *)puVar15[2];
                }
                unaff_r7[9] = bVar17 & 1;
                uVar22 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar22 = uVar13;
                }
                unaff_r7[4] = uVar19;
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
                if (iVar4 == 0) {
                  if (uVar13 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar19 = unaff_r11[7];
                    uVar13 = unaff_r11[8];
                    *puVar21 = unaff_r11[6];
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar13;
                    uVar19 = puVar15[1];
                    uVar13 = puVar15[2];
                    unaff_r11[6] = *puVar15;
                    unaff_r11[7] = uVar19;
                    unaff_r11[8] = uVar13;
                    uVar19 = unaff_r7[0xe];
                    uVar13 = unaff_r7[0xf];
                    *puVar15 = *puVar21;
                    puVar15[1] = uVar19;
                    puVar15[2] = uVar13;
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
            uVar13 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar13 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar13 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar13 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar13 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar13 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar13 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar13);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar19) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar19 = unaff_r11[7];
              uVar13 = unaff_r11[8];
              *puVar21 = unaff_r11[6];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = puVar15[1];
              uVar13 = puVar15[2];
              unaff_r11[6] = *puVar15;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar13;
              uVar19 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              uVar13 = unaff_r7[4];
              *puVar15 = *puVar21;
              puVar15[1] = uVar19;
              puVar15[2] = (uint)pbVar6;
              if (uVar13 == 0) {
                pbVar6 = (byte *)((int)puVar15 + 1);
              }
              uVar19 = unaff_r7[8];
              bVar1 = *(byte *)(uVar19 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar19 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar13 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar19 - 0x23;
              }
              else {
                uVar13 = *(uint *)(uVar19 - 0x20);
                iVar4 = *(int *)(uVar19 - 0x1c);
              }
              uVar19 = unaff_r7[5];
              if (uVar13 <= unaff_r7[5]) {
                uVar19 = uVar13;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar19);
              if (iVar4 != 0) {
                if (iVar4 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar13) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar19 = puVar15[1];
              uVar13 = puVar15[2];
              uVar22 = unaff_r7[8];
              *puVar21 = *puVar15;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              puVar9 = (uint *)(uVar22 - 0x24);
              uVar19 = *(uint *)(uVar22 - 0x20);
              uVar13 = *(uint *)(uVar22 - 0x1c);
              *puVar15 = *puVar9;
              puVar15[1] = uVar19;
              puVar15[2] = uVar13;
            }
            else {
              if (-1 < iVar4) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar22 = unaff_r7[8];
              puVar9 = (uint *)(uVar22 - 0x24);
              uVar19 = unaff_r11[7];
              uVar13 = unaff_r11[8];
              *puVar21 = unaff_r11[6];
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = *(uint *)(uVar22 - 0x20);
              uVar13 = *(uint *)(uVar22 - 0x1c);
              unaff_r11[6] = *puVar9;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar13;
            }
            uVar19 = unaff_r7[0xe];
            uVar13 = unaff_r7[0xf];
            *puVar9 = *puVar21;
            puVar9[1] = uVar19;
            puVar9[2] = uVar13;
            unaff_r7[9] = (byte)*puVar15 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar18;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)puVar18 + 1);
          }
          else {
            pbVar6 = (byte *)puVar18[2];
            unaff_r7[5] = puVar18[1];
          }
          bVar1 = (byte)*puVar12;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar19 = (uint)bVar1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar12 + 1);
          }
          else {
            uVar19 = puVar12[1];
            pbVar3 = (byte *)puVar12[2];
          }
          uVar13 = unaff_r7[5];
          if (uVar19 <= unaff_r7[5]) {
            uVar13 = uVar19;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar13);
          if (iVar4 == 0) {
            if (uVar19 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar6 = (byte *)((int)puVar15 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              pbVar6 = (byte *)puVar15[2];
              unaff_r7[9] = puVar15[1];
            }
            uVar13 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar13 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[3],uVar13);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar19) {
LAB_0c52d2d8:
                uVar19 = puVar12[1];
                uVar13 = puVar12[2];
                *puVar21 = *puVar12;
                unaff_r7[0xe] = uVar19;
                unaff_r7[0xf] = uVar13;
                uVar19 = puVar15[1];
                uVar13 = puVar15[2];
                *puVar12 = *puVar15;
                puVar12[1] = uVar19;
                puVar12[2] = uVar13;
                uVar19 = unaff_r7[0xe];
                uVar13 = unaff_r7[0xf];
                *puVar15 = *puVar21;
                puVar15[1] = uVar19;
                puVar15[2] = uVar13;
                if (((byte)*puVar18 & 1) == 0) {
                  uVar19 = (uint)(byte)((byte)*puVar18 >> 1);
                  pbVar6 = (byte *)((int)puVar18 + 1);
                }
                else {
                  uVar19 = puVar18[1];
                  pbVar6 = (byte *)puVar18[2];
                }
                if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
                  uVar13 = puVar12[1];
                  pbVar3 = (byte *)puVar12[2];
                }
                else {
                  uVar13 = (uint)(byte)((byte)*puVar12 >> 1);
                  pbVar3 = (byte *)((int)puVar12 + 1);
                }
                uVar22 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar22 = uVar13;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
                if (iVar4 == 0) {
                  if (uVar13 < uVar19) {
LAB_0c52d32a:
                    uVar19 = puVar18[1];
                    uVar13 = puVar18[2];
                    *puVar21 = *puVar18;
                    unaff_r7[0xe] = uVar19;
                    unaff_r7[0xf] = uVar13;
                    uVar19 = puVar12[1];
                    uVar13 = puVar12[2];
                    *puVar18 = *puVar12;
                    puVar18[1] = uVar19;
                    puVar18[2] = uVar13;
                    uVar19 = unaff_r7[0xe];
                    uVar13 = unaff_r7[0xf];
                    *puVar12 = *puVar21;
                    puVar12[1] = uVar19;
                    puVar12[2] = uVar13;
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
              pbVar6 = (byte *)((int)puVar15 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              pbVar6 = (byte *)puVar15[2];
              unaff_r7[9] = puVar15[1];
            }
            uVar13 = unaff_r7[9];
            if (uVar19 <= unaff_r7[9]) {
              uVar13 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[3],uVar13);
            if (iVar4 == 0) {
              if (uVar19 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar19 = puVar18[1];
              uVar13 = puVar18[2];
              *puVar21 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = puVar15[1];
              uVar13 = puVar15[2];
              *puVar18 = *puVar15;
              puVar18[1] = uVar19;
              puVar18[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              uVar13 = unaff_r7[0xf];
              *puVar15 = *puVar21;
              puVar15[1] = uVar19;
              puVar15[2] = uVar13;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar19 = puVar18[1];
              uVar13 = puVar18[2];
              *puVar21 = *puVar18;
              unaff_r7[0xe] = uVar19;
              unaff_r7[0xf] = uVar13;
              uVar19 = puVar12[1];
              uVar13 = puVar12[2];
              uVar22 = unaff_r7[4];
              *puVar18 = *puVar12;
              puVar18[1] = uVar19;
              puVar18[2] = uVar13;
              uVar19 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *puVar12 = *puVar21;
              puVar12[1] = uVar19;
              puVar12[2] = (uint)pbVar6;
              if (uVar22 == 0) {
                pbVar6 = (byte *)((int)puVar12 + 1);
              }
              bVar1 = (byte)*puVar15;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar19 = (uint)bVar1;
              if (bVar23) {
                pbVar3 = (byte *)((int)puVar15 + 1);
              }
              else {
                uVar19 = puVar15[1];
                pbVar3 = (byte *)puVar15[2];
              }
              uVar13 = unaff_r7[5];
              if (uVar19 <= unaff_r7[5]) {
                uVar13 = uVar19;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar13);
              if (iVar4 == 0) {
                if (uVar19 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar19 = puVar12[1];
                  uVar13 = puVar12[2];
                  *puVar21 = *puVar12;
                  unaff_r7[0xe] = uVar19;
                  unaff_r7[0xf] = uVar13;
                  uVar19 = puVar15[1];
                  uVar13 = puVar15[2];
                  *puVar12 = *puVar15;
                  puVar12[1] = uVar19;
                  puVar12[2] = uVar13;
                  uVar19 = unaff_r7[0xe];
                  uVar13 = unaff_r7[0xf];
                  *puVar15 = *puVar21;
                  puVar15[1] = uVar19;
                  puVar15[2] = uVar13;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d29e;
            }
          }
          uVar19 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          *puVar21 = *unaff_r11;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          uVar19 = puVar12[1];
          uVar13 = puVar12[2];
          *unaff_r11 = *puVar12;
          unaff_r11[1] = uVar19;
          unaff_r11[2] = uVar13;
          uVar19 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *puVar12 = *puVar21;
          puVar12[1] = uVar19;
          puVar12[2] = uVar13;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar19 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar19;
          unaff_r7[0xc] = uVar13;
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
          uVar19 = unaff_r7[0xb];
          uVar13 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar6;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar13 = (int)unaff_r7 + 0x29;
            uVar19 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar13;
          unaff_r5 = unaff_r11;
          do {
            while( true ) {
              puVar21 = unaff_r5;
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar13 = (uint)(byte)((byte)puVar21[3] >> 1);
                pbVar3 = pbVar6;
              }
              uVar22 = uVar19;
              if (uVar13 <= uVar19) {
                uVar22 = uVar13;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar22);
              unaff_r5 = puVar21 + 3;
              if (iVar4 != 0) break;
              if (uVar19 <= uVar13) goto LAB_0c52d67e;
              pbVar6 = pbVar6 + 0xc;
            }
            pbVar6 = pbVar6 + 0xc;
          } while (iVar4 < 0);
LAB_0c52d67e:
          puVar18 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar21;
          puVar15 = unaff_r5;
          puVar12 = unaff_r11;
          if (unaff_r11 != puVar21) {
            pbVar6 = (byte *)((int)puVar18 + -0xb);
            do {
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar13 = (uint)(pbVar6[-1] >> 1);
                pbVar3 = pbVar6;
              }
              uVar22 = uVar19;
              if (uVar13 <= uVar19) {
                uVar22 = uVar13;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar22);
              puVar18 = (uint *)(pbVar6 + -1);
              if (iVar4 == 0) {
                if (uVar13 < uVar19) goto LAB_0c52e9fe;
              }
              else if (iVar4 < 0) goto LAB_0c52e9fe;
              pbVar6 = pbVar6 + -0xc;
            } while( true );
          }
          if (unaff_r5 < puVar18) {
            puVar21 = (uint *)unaff_r7[8];
            do {
              puVar18 = puVar21 + -3;
              if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                uVar13 = puVar21[-2];
                pbVar6 = (byte *)puVar21[-1];
              }
              else {
                uVar13 = (uint)(byte)((byte)puVar21[-3] >> 1);
                pbVar6 = (byte *)((int)puVar21 + -0xb);
              }
              uVar22 = uVar19;
              if (uVar13 <= uVar19) {
                uVar22 = uVar13;
              }
              iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar22);
              if (iVar4 == 0) {
                if (uVar13 < uVar19) {
LAB_0c52db3c:
                  if (unaff_r5 < puVar18) goto LAB_0c52db48;
                  goto LAB_0c52d9ca;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52db3c;
              puVar21 = puVar18;
            } while (unaff_r5 < puVar18);
            goto LAB_0c52da52;
          }
          goto LAB_0c52d9ca;
        }
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar19 = unaff_r11[1];
          pbVar6 = (byte *)unaff_r11[2];
        }
        else {
          uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar13 = unaff_r11[-2];
          pbVar3 = (byte *)unaff_r11[-1];
        }
        else {
          uVar13 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar3 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar22 = uVar19;
        if (uVar13 <= uVar19) {
          uVar22 = uVar13;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
        if (iVar4 == 0) {
          if (uVar13 < uVar19) goto LAB_0c52d608;
        }
        else if (iVar4 < 0) goto LAB_0c52d608;
        uVar19 = *unaff_r11;
        uVar13 = unaff_r11[1];
        uVar22 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar19;
        unaff_r7[0xb] = uVar13;
        unaff_r7[0xc] = uVar22;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7[8] - 8);
          iVar4 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar19 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar4 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar22 = unaff_r7[0xb];
          uVar13 = unaff_r7[0xc];
        }
        else {
          uVar13 = (int)unaff_r7 + 0x29;
          uVar22 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar13;
        uVar13 = uVar19;
        if (uVar22 <= uVar19) {
          uVar13 = uVar22;
        }
        iVar4 = FUN_0ca4ed90(unaff_r7[9],iVar4,uVar13);
        if (iVar4 == 0) {
          if (uVar22 < uVar19) {
LAB_0c52d7f6:
            pbVar6 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar12 = (uint *)(pbVar6 + -1);
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar19 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar19 = (uint)(pbVar6[-1] >> 1);
                pbVar3 = pbVar6;
              }
              uVar13 = uVar19;
              if (uVar22 <= uVar19) {
                uVar13 = uVar22;
              }
              iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar13);
              if (iVar4 == 0) {
                if (uVar22 < uVar19) goto LAB_0c52d856;
              }
              else if (iVar4 < 0) goto LAB_0c52d856;
              pbVar6 = pbVar6 + 0xc;
            } while( true );
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d7f6;
        puVar12 = unaff_r11 + 3;
        if (puVar12 < (uint *)unaff_r7[8]) {
          do {
            pbVar6 = (byte *)((int)puVar12 + 1);
            if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
              uVar19 = puVar12[1];
              pbVar6 = (byte *)puVar12[2];
            }
            else {
              uVar19 = (uint)(byte)((byte)*puVar12 >> 1);
            }
            uVar13 = uVar19;
            if (uVar22 <= uVar19) {
              uVar13 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar6,uVar13);
            if (iVar4 == 0) {
              if (uVar22 < uVar19) goto LAB_0c52d856;
            }
            else if (iVar4 < 0) goto LAB_0c52d856;
            puVar12 = puVar12 + 3;
          } while (puVar12 < (uint *)unaff_r7[8]);
          goto LAB_0c52ca3a;
        }
        goto LAB_0c52d828;
      }
      unaff_r7[9] = (uint)unaff_r11;
      if ((uint *)unaff_r7[8] == unaff_r11) {
        return;
      }
      uVar13 = uVar19 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar13 >> 1;
      unaff_r7[1] = uVar13;
      unaff_r7[7] = uVar19;
      puVar12 = unaff_r11 + (uVar13 & 0xfffffffe) + ((int)uVar13 >> 1);
      goto LAB_0c52cb90;
    }
    puVar12 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar21 = (uint *)unaff_r7[9];
      if (puVar12 == puVar21) {
        return;
      }
      puVar18 = puVar21 + 3;
      if (puVar12 == puVar18) {
        return;
      }
      pbVar6 = (byte *)((int)puVar21 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar12 == unaff_r11) {
      return;
    }
    puVar21 = unaff_r11 + 3;
    if (puVar12 == puVar21) {
      return;
    }
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar13 = uVar19;
  if (uVar22 <= uVar19) {
    uVar13 = uVar22;
  }
  iVar4 = FUN_0ca4ed90(iVar14,iVar4,uVar13);
  if (iVar4 == 0) {
    if (uVar19 <= uVar22) {
      return;
    }
  }
  else if (-1 < iVar4) {
    return;
  }
  pbVar6 = (byte *)unaff_r7[9];
  puVar12 = (uint *)(pbVar6 + 0xc);
  uVar19 = *(uint *)(pbVar6 + 0x10);
  uVar13 = *(uint *)(pbVar6 + 0x14);
  unaff_r7[0xd] = *puVar12;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  uVar19 = puVar18[1];
  uVar13 = puVar18[2];
  *puVar12 = *puVar18;
  *(uint *)(pbVar6 + 0x10) = uVar19;
  *(uint *)(pbVar6 + 0x14) = uVar13;
  uVar19 = unaff_r7[0xe];
  uVar13 = unaff_r7[0xf];
  *puVar18 = unaff_r7[0xd];
  puVar18[1] = uVar19;
  puVar18[2] = uVar13;
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar6 + 4);
    pbVar3 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar3 = pbVar6 + 1;
    uVar19 = (uint)(*pbVar6 >> 1);
  }
  if (bVar17 == 0) {
    iVar4 = unaff_r7[9] + 0xd;
  }
  else {
    iVar4 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar13 = uVar19;
  if (uVar22 <= uVar19) {
    uVar13 = uVar22;
  }
  iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar13);
  if (iVar4 == 0) {
    if (uVar19 <= uVar22) {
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
  puVar21 = (uint *)unaff_r7[9];
  uVar19 = puVar21[1];
  uVar13 = puVar21[2];
  unaff_r7[0xd] = *puVar21;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  uVar19 = puVar12[1];
  uVar13 = puVar12[2];
  *puVar21 = *puVar12;
  puVar21[1] = uVar19;
  puVar21[2] = uVar13;
  uVar19 = unaff_r7[0xe];
  uVar13 = unaff_r7[0xf];
  *puVar12 = unaff_r7[0xd];
  puVar12[1] = uVar19;
  puVar12[2] = uVar13;
  return;
LAB_0c52e9fe:
  if (unaff_r5 < puVar18) {
LAB_0c52db48:
    puVar21 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)unaff_r5;
    unaff_r7[1] = (uint)puVar18;
LAB_0c52db5e:
    uVar13 = unaff_r5[1];
    uVar22 = unaff_r5[2];
    *puVar21 = *unaff_r5;
    puVar21[1] = uVar13;
    puVar21[2] = uVar22;
    uVar13 = puVar18[1];
    uVar22 = puVar18[2];
    *unaff_r5 = *puVar18;
    unaff_r5[1] = uVar13;
    unaff_r5[2] = uVar22;
    uVar13 = puVar21[1];
    uVar22 = puVar21[2];
    *puVar18 = *puVar21;
    puVar18[1] = uVar13;
    puVar18[2] = uVar22;
    unaff_r7[5] = (uint)unaff_r5;
    puVar15 = unaff_r5;
    do {
      unaff_r5 = puVar15 + 3;
      uVar13 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
        uVar22 = puVar15[4];
        uVar13 = puVar15[5];
      }
      else {
        uVar22 = (uint)(byte)((byte)*unaff_r5 >> 1);
      }
      uVar10 = uVar19;
      if (uVar22 <= uVar19) {
        uVar10 = uVar22;
      }
      iVar4 = FUN_0ca4ed90(uVar13,unaff_r7[4],uVar10);
      if (iVar4 == 0) {
        if (uVar19 <= uVar22) goto LAB_0c52dba2;
      }
      else if (-1 < iVar4) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)unaff_r5;
      puVar15 = unaff_r5;
    } while( true );
  }
  goto LAB_0c52da58;
LAB_0c52dba2:
  *unaff_r7 = (uint)puVar21;
  pbVar6 = (byte *)((int)puVar18 + -0xb);
  do {
    if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar6 + 3);
      pbVar3 = *(byte **)(pbVar6 + 7);
    }
    else {
      uVar13 = (uint)(pbVar6[-1] >> 1);
      pbVar3 = pbVar6;
    }
    uVar22 = uVar19;
    if (uVar13 <= uVar19) {
      uVar22 = uVar13;
    }
    iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar22);
    puVar18 = (uint *)(pbVar6 + -1);
    if (iVar4 == 0) {
      if (uVar13 < uVar19) break;
    }
    else if (iVar4 < 0) break;
    pbVar6 = pbVar6 + -0xc;
  } while( true );
  puVar21 = (uint *)*unaff_r7;
  if (puVar18 <= unaff_r5) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar18 = (uint *)unaff_r7[1];
  puVar15 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 == (uint *)unaff_r7[5]) {
LAB_0c52d9ca:
    if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
    }
    puVar21 = (uint *)unaff_r7[3];
    uVar19 = *puVar21;
    uVar13 = puVar21[1];
    unaff_r5[-1] = puVar21[2];
    unaff_r5[-2] = uVar13;
    unaff_r5[-3] = uVar19;
    if (puVar18 <= puVar15) {
      unaff_r7[9] = 1;
      goto LAB_0c52d9f6;
    }
    goto LAB_0c52db24;
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar19 = unaff_r5[-2];
  uVar13 = unaff_r5[-1];
  *unaff_r11 = unaff_r5[-3];
  unaff_r11[1] = uVar19;
  unaff_r11[2] = uVar13;
  puVar21 = (uint *)unaff_r7[3];
  uVar19 = puVar21[1];
  uVar13 = puVar21[2];
  unaff_r5[-3] = *puVar21;
  unaff_r5[-2] = uVar19;
  unaff_r5[-1] = uVar13;
  if (puVar18 <= puVar15) goto code_r0x0c52da7a;
LAB_0c52db24:
  FUN_0c52bdec(puVar12,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
  unaff_r7[6] = 0;
  pbVar6 = extraout_r1;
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
    uVar19 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar19 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar13 = unaff_r11[4];
    uVar22 = unaff_r11[5];
  }
  else {
    uVar22 = unaff_r7[9];
    uVar13 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar10 = uVar19;
  if (uVar13 <= uVar19) {
    uVar10 = uVar13;
  }
  iVar4 = FUN_0ca4ed90(uVar22,unaff_r7[4],uVar10);
  if (iVar4 == 0) {
    if (uVar13 < uVar19) {
LAB_0c52f316:
      bVar1 = (byte)unaff_r11[6];
      bVar23 = (bVar1 & 1) == 0;
      if (bVar23) {
        bVar1 = bVar1 >> 1;
      }
      uVar10 = (uint)bVar1;
      if (bVar23) {
        pbVar6 = (byte *)((int)unaff_r11 + 0x19);
      }
      else {
        uVar10 = unaff_r11[7];
        pbVar6 = (byte *)unaff_r11[8];
      }
      uVar8 = uVar13;
      if (uVar10 <= uVar13) {
        uVar8 = uVar10;
      }
      unaff_r7[4] = (uint)pbVar6;
      iVar4 = FUN_0ca4ed90(pbVar6,uVar22,uVar8);
      uVar22 = unaff_r7[4];
      if (iVar4 == 0) {
        if (uVar10 < uVar13) {
LAB_0c52f428:
          uVar19 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          unaff_r7[0xd] = *unaff_r11;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          *unaff_r11 = unaff_r11[6];
          unaff_r11[1] = unaff_r11[7];
          unaff_r11[2] = unaff_r11[8];
          uVar19 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          unaff_r11[6] = unaff_r7[0xd];
          unaff_r11[7] = uVar19;
          unaff_r11[8] = uVar13;
          goto LAB_0c52ef12;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52f428;
      uVar13 = unaff_r11[1];
      uVar8 = unaff_r11[2];
      puVar21 = unaff_r7 + 0xd;
      *puVar21 = *unaff_r11;
      unaff_r7[0xe] = uVar13;
      unaff_r7[0xf] = uVar8;
      puVar18 = unaff_r11 + 3;
      *unaff_r11 = *puVar18;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar13 = unaff_r7[0xe];
      uVar8 = unaff_r7[0xf];
      *puVar18 = *puVar21;
      unaff_r11[4] = uVar13;
      unaff_r11[5] = uVar8;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar13 = uVar19;
      if (uVar10 <= uVar19) {
        uVar13 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(uVar22,unaff_r7[9],uVar13);
      if (iVar4 == 0) {
        if (uVar19 <= uVar10) goto LAB_0c52ef12;
      }
      else if (-1 < iVar4) goto LAB_0c52ef12;
      uVar19 = unaff_r11[4];
      uVar13 = unaff_r11[5];
      *puVar21 = *puVar18;
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar13;
      *puVar18 = unaff_r11[6];
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar19 = unaff_r7[0xe];
      uVar13 = unaff_r7[0xf];
      unaff_r11[6] = *puVar21;
      unaff_r11[7] = uVar19;
      unaff_r11[8] = uVar13;
      goto LAB_0c52ef12;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f316;
  bVar1 = (byte)unaff_r11[6];
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    uVar10 = unaff_r11[7];
    pbVar6 = (byte *)unaff_r11[8];
  }
  uVar8 = uVar13;
  if (uVar10 <= uVar13) {
    uVar8 = uVar10;
  }
  unaff_r7[3] = bVar1 & 1;
  iVar4 = FUN_0ca4ed90(pbVar6,uVar22,uVar8);
  uVar22 = unaff_r7[3];
  if (iVar4 == 0) {
    if (uVar13 <= uVar10) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  puVar21 = unaff_r7 + 0xd;
  puVar18 = unaff_r11 + 3;
  uVar13 = unaff_r11[4];
  uVar8 = unaff_r11[5];
  *puVar21 = *puVar18;
  unaff_r7[0xe] = uVar13;
  unaff_r7[0xf] = uVar8;
  *puVar18 = unaff_r11[6];
  unaff_r11[4] = unaff_r11[7];
  unaff_r11[5] = unaff_r11[8];
  uVar13 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  unaff_r11[6] = *puVar21;
  unaff_r11[7] = uVar13;
  unaff_r11[8] = uVar8;
  if (uVar22 != 0) {
    unaff_r7[9] = unaff_r11[5];
  }
  uVar13 = uVar19;
  if (uVar10 <= uVar19) {
    uVar13 = uVar10;
  }
  iVar4 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar13);
  if (iVar4 == 0) {
    if (uVar19 <= uVar10) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  uVar19 = unaff_r11[1];
  uVar13 = unaff_r11[2];
  *puVar21 = *unaff_r11;
  unaff_r7[0xe] = uVar19;
  unaff_r7[0xf] = uVar13;
  *unaff_r11 = *puVar18;
  unaff_r11[1] = unaff_r11[4];
  unaff_r11[2] = unaff_r11[5];
  uVar19 = unaff_r7[0xe];
  uVar13 = unaff_r7[0xf];
  *puVar18 = *puVar21;
  unaff_r11[4] = uVar19;
  unaff_r11[5] = uVar13;
LAB_0c52ef12:
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar6 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar21 = (uint *)(pbVar6 + -1);
      if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
        pbVar3 = *(byte **)(pbVar6 + -5);
        uVar19 = *(uint *)(pbVar6 + -9);
      }
      else {
        pbVar3 = pbVar6 + -0xc;
        uVar19 = (uint)(pbVar6[-0xd] >> 1);
      }
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar6 + 3);
        pbVar11 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar11 = pbVar6;
      }
      uVar22 = uVar19;
      if (uVar13 <= uVar19) {
        uVar22 = uVar13;
      }
      unaff_r7[4] = uVar19;
      iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar22);
      if (iVar4 == 0) {
        if (uVar13 < unaff_r7[4]) {
LAB_0c52f562:
          uVar19 = *(uint *)(pbVar6 + 3);
          uVar13 = *(uint *)(pbVar6 + 7);
          unaff_r7[0xd] = *puVar21;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          uVar19 = unaff_r7[0xd];
          *puVar21 = 0;
          pbVar6[3] = 0;
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          bVar23 = ((byte)uVar19 & 1) == 0;
          pbVar6[7] = 0;
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          uVar13 = unaff_r7[0xe];
          if (bVar23) {
            uVar13 = (uint)(byte)((byte)uVar19 >> 1);
          }
          uVar19 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar19 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar21;
          unaff_r7[4] = uVar19;
          puVar18 = (uint *)(pbVar6 + -0xd);
          while( true ) {
            puVar15 = puVar18;
            uVar19 = puVar15[1];
            uVar22 = puVar15[2];
            *puVar21 = *puVar15;
            puVar21[1] = uVar19;
            puVar21[2] = uVar22;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (unaff_r11 == puVar15) break;
            bVar1 = (byte)puVar15[-3];
            pbVar3 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar15[-2];
              pbVar3 = (byte *)puVar15[-1];
            }
            uVar22 = uVar19;
            if (uVar13 <= uVar19) {
              uVar22 = uVar13;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[4],pbVar3,uVar22);
            if (iVar4 == 0) {
              if (uVar19 <= uVar13) break;
            }
            else if (-1 < iVar4) break;
            puVar18 = puVar15 + -3;
            puVar21 = puVar15;
          }
          uVar22 = unaff_r7[9];
          uVar19 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar19;
          puVar15[2] = uVar13;
          unaff_r7[9] = uVar22 + 1;
          if (uVar22 + 1 == 8) goto code_r0x0c52f600;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52f562;
      pbVar3 = pbVar6 + 0xb;
      pbVar6 = pbVar6 + 0xc;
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
  if (puVar12 < (uint *)unaff_r7[8]) {
    iVar4 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar21 = (uint *)(iVar4 + -1);
        if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
          uVar19 = *(uint *)(iVar4 + 3);
          iVar14 = *(int *)(iVar4 + 7);
        }
        else {
          uVar19 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar14 = iVar4;
        }
        uVar13 = uVar19;
        if (uVar22 <= uVar19) {
          uVar13 = uVar22;
        }
        iVar14 = FUN_0ca4ed90(unaff_r7[9],iVar14,uVar13);
        if (iVar14 != 0) break;
        if (uVar19 <= uVar22) goto LAB_0c52d88e;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar14 < 0);
LAB_0c52d88e:
    if (puVar12 < puVar21) {
      puVar18 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar19 = puVar12[1];
        uVar13 = puVar12[2];
        *puVar18 = *puVar12;
        puVar18[1] = uVar19;
        puVar18[2] = uVar13;
        uVar19 = puVar21[1];
        uVar13 = puVar21[2];
        *puVar12 = *puVar21;
        puVar12[1] = uVar19;
        puVar12[2] = uVar13;
        uVar19 = puVar18[1];
        uVar13 = puVar18[2];
        *puVar21 = *puVar18;
        puVar21[1] = uVar19;
        puVar21[2] = uVar13;
        do {
          while( true ) {
            puVar15 = puVar12;
            puVar12 = puVar15 + 3;
            bVar1 = (byte)*puVar12;
            pbVar6 = (byte *)((int)puVar15 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (!bVar23) {
              uVar19 = puVar15[4];
              pbVar6 = (byte *)puVar15[5];
            }
            uVar13 = uVar19;
            if (uVar22 <= uVar19) {
              uVar13 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar6,uVar13);
            if (iVar4 != 0) break;
            if (uVar22 < uVar19) goto LAB_0c52edac;
          }
        } while (-1 < iVar4);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar18;
        pbVar6 = (byte *)((int)puVar21 + -0xb);
        do {
          while( true ) {
            puVar21 = (uint *)(pbVar6 + -1);
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar19 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar19 = (uint)(pbVar6[-1] >> 1);
              pbVar3 = pbVar6;
            }
            uVar13 = uVar19;
            if (uVar22 <= uVar19) {
              uVar13 = uVar22;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar13);
            if (iVar4 != 0) break;
            if (uVar19 <= uVar22) goto LAB_0c52ede8;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52ede8:
        puVar18 = (uint *)unaff_r7[5];
      } while (puVar12 < puVar21);
      puVar21 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar15 = puVar12 + -3;
  puVar21 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar15;
  if (puVar21 == puVar15) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar12[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar12[-1],puVar12[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar21[2],*puVar21 & 0xfffffffe);
    }
    uVar19 = puVar15[1];
    uVar13 = puVar15[2];
    *puVar21 = *puVar15;
    puVar21[1] = uVar19;
    puVar21[2] = uVar13;
    *(byte *)((int)puVar12 + -0xb) = 0;
    *(byte *)(puVar12 + -3) = 0;
  }
  puVar21 = (uint *)unaff_r7[3];
  pbVar6 = (byte *)puVar21[1];
  uVar19 = puVar21[2];
  *unaff_r11 = *puVar21;
  unaff_r11[1] = (uint)pbVar6;
  unaff_r11[2] = uVar19;
  unaff_r11 = puVar12;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar19 = unaff_r7[9];
    iVar4 = (int)((int)puVar12 - uVar19) >> 2;
    if ((int)(unaff_r7[6] + iVar4 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar4 * -0x55555555)) {
      iVar14 = iVar4 * 0x55555556 + 1;
      iVar4 = iVar4 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar19 + iVar14 * 0xc);
      puVar21 = (uint *)(uVar19 + iVar14 * 0xc);
      uVar19 = bVar1 & 1;
      if (iVar4 < (int)unaff_r7[7]) {
        bVar17 = (byte)puVar21[3];
        if ((bVar17 & 1) == 0) {
          uVar13 = (uint)(bVar17 >> 1);
          pbVar6 = (byte *)((int)puVar21 + 0xd);
        }
        else {
          uVar13 = puVar21[4];
          pbVar6 = (byte *)puVar21[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar3 = (byte *)((int)puVar21 + 1);
          uVar22 = (uint)(byte)((byte)*puVar21 >> 1);
        }
        else {
          uVar22 = puVar21[1];
          pbVar3 = (byte *)puVar21[2];
        }
        uVar10 = uVar13;
        if (uVar22 <= uVar13) {
          uVar10 = uVar22;
        }
        unaff_r7[5] = bVar17 & 1;
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar2 == 0) {
          if (uVar22 < uVar13) {
LAB_0c52d426:
            puVar21 = puVar21 + 3;
            iVar14 = iVar4;
            uVar19 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
        uVar13 = puVar12[1];
        pbVar6 = (byte *)puVar12[2];
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar12 >> 1);
        pbVar6 = (byte *)((int)puVar12 + 1);
      }
      if (uVar19 == 0) {
        pbVar3 = (byte *)((int)puVar21 + 1);
        uVar19 = (uint)(byte)((byte)*puVar21 >> 1);
      }
      else {
        uVar19 = puVar21[1];
        pbVar3 = (byte *)puVar21[2];
      }
      uVar22 = uVar13;
      if (uVar19 <= uVar13) {
        uVar22 = uVar19;
      }
      iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
      if (iVar4 == 0) {
        if (uVar13 <= uVar19) {
LAB_0c52cc32:
          uVar19 = puVar12[1];
          uVar13 = puVar12[2];
          unaff_r7[0xd] = *puVar12;
          unaff_r7[0xe] = uVar19;
          unaff_r7[0xf] = uVar13;
          uVar19 = unaff_r7[4];
          uVar13 = unaff_r7[0xe];
          uVar22 = unaff_r7[0xf];
          *puVar12 = uVar19;
          puVar12[1] = uVar19;
          puVar12[2] = uVar19;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar19 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar19 = uVar13;
          }
          unaff_r7[5] = uVar19;
          uVar19 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar19 = uVar22;
          }
          unaff_r7[2] = uVar19;
          puVar18 = puVar12;
LAB_0c52cc6a:
          do {
            puVar15 = puVar21;
            uVar22 = unaff_r7[4];
            uVar19 = puVar15[1];
            uVar13 = puVar15[2];
            *puVar18 = *puVar15;
            puVar18[1] = uVar19;
            puVar18[2] = uVar13;
            *(short *)puVar15 = (short)uVar22;
            if ((int)unaff_r7[6] < iVar14) break;
            iVar4 = iVar14 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar4 * 0xc);
            puVar21 = (uint *)(unaff_r7[9] + iVar4 * 0xc);
            iVar14 = iVar14 * 2 + 2;
            if (iVar14 < (int)unaff_r7[7]) {
              bVar17 = (byte)puVar21[3];
              unaff_r7[3] = bVar17 & 1;
              if ((bVar17 & 1) == 0) {
                uVar19 = (uint)(bVar17 >> 1);
                pbVar6 = (byte *)((int)puVar21 + 0xd);
              }
              else {
                uVar19 = puVar21[4];
                pbVar6 = (byte *)puVar21[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar3 = (byte *)((int)puVar21 + 1);
                uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
              }
              else {
                uVar13 = puVar21[1];
                pbVar3 = (byte *)puVar21[2];
              }
              uVar22 = uVar19;
              if (uVar13 <= uVar19) {
                uVar22 = uVar13;
              }
              *unaff_r7 = uVar13;
              iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar22);
              if (iVar2 == 0) {
                if (uVar19 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar21 = puVar21 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar6 = (byte *)((int)puVar21 + 1);
              uVar19 = (uint)(byte)((byte)*puVar21 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar14 = iVar4;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar19 = puVar21[1];
              pbVar6 = (byte *)puVar21[2];
            }
            uVar13 = unaff_r7[5];
            if (uVar19 <= unaff_r7[5]) {
              uVar13 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[2],uVar13);
            puVar18 = puVar15;
            if (iVar4 != 0) {
              if (iVar4 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar19);
          uVar19 = unaff_r7[0xe];
          uVar13 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar19;
          puVar15[2] = uVar13;
        }
      }
      else if (-1 < iVar4) goto LAB_0c52cc32;
    }
    bVar23 = puVar12 != (uint *)unaff_r7[9];
    puVar12 = puVar12 + -3;
  } while (bVar23);
  uVar13 = unaff_r7[1];
  puVar12 = (uint *)unaff_r7[8];
  puVar21 = unaff_r7 + 10;
  uVar19 = unaff_r7[7];
  do {
    puVar18 = (uint *)unaff_r7[9];
    iVar4 = 0;
    unaff_r7[8] = (int)uVar13 >> 1;
    uVar13 = puVar18[1];
    uVar22 = puVar18[2];
    *puVar21 = *puVar18;
    puVar21[1] = uVar13;
    puVar21[2] = uVar22;
    *puVar18 = 0;
    puVar18[1] = 0;
    unaff_r7[6] = (uint)puVar21;
    unaff_r7[7] = (uint)puVar12;
    puVar18[2] = 0;
    do {
      iVar14 = iVar4 * 2 + 2;
      puVar15 = puVar18 + (iVar4 + 1) * 3;
      iVar4 = iVar4 * 2 + 1;
      if (iVar14 < (int)uVar19) {
        if (((byte)puVar15[3] & 1) == 0) {
          uVar13 = (uint)(byte)((byte)puVar15[3] >> 1);
          pbVar6 = (byte *)((int)puVar15 + 0xd);
        }
        else {
          uVar13 = puVar15[4];
          pbVar6 = (byte *)puVar15[5];
        }
        if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
          uVar22 = puVar15[1];
          pbVar3 = (byte *)puVar15[2];
        }
        else {
          uVar22 = (uint)(byte)((byte)*puVar15 >> 1);
          pbVar3 = (byte *)((int)puVar15 + 1);
        }
        uVar10 = uVar13;
        if (uVar22 <= uVar13) {
          uVar10 = uVar22;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar2 == 0) {
          if (uVar22 < uVar13) {
LAB_0c52d432:
            puVar15 = puVar15 + 3;
            iVar4 = iVar14;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar13 = puVar15[1];
      uVar22 = puVar15[2];
      *puVar18 = *puVar15;
      puVar18[1] = uVar13;
      puVar18[2] = uVar22;
      uVar13 = unaff_r7[8];
      *(undefined2 *)puVar15 = 0;
      puVar18 = puVar15;
    } while (iVar4 <= (int)uVar13);
    puVar21 = (uint *)unaff_r7[6];
    uVar13 = unaff_r7[7];
    puVar12 = (uint *)(uVar13 - 0xc);
    if (puVar15 == puVar12) {
      uVar22 = puVar21[1];
      uVar10 = puVar21[2];
      *puVar12 = *puVar21;
      *(uint *)(uVar13 - 8) = uVar22;
      *(uint *)(uVar13 - 4) = uVar10;
    }
    else {
      pbVar6 = (byte *)((int)puVar15 + (0xc - unaff_r7[9]));
      uVar22 = *(uint *)(uVar13 - 8);
      uVar10 = *(uint *)(uVar13 - 4);
      *puVar15 = *puVar12;
      puVar15[1] = uVar22;
      puVar15[2] = uVar10;
      uVar22 = puVar21[1];
      uVar10 = puVar21[2];
      *puVar12 = *puVar21;
      *(uint *)(uVar13 - 8) = uVar22;
      *(uint *)(uVar13 - 4) = uVar10;
      if (0xc < (int)pbVar6) {
        uVar22 = ((int)pbVar6 >> 2) * -0x55555555 - 2;
        uVar13 = (int)uVar22 >> 1;
        bVar1 = (byte)*puVar15;
        puVar18 = (uint *)(unaff_r7[9] + ((uVar22 & 0xfffffffe) + uVar13) * 4);
        bVar17 = (byte)*puVar18;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar13;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        if (bVar23) {
          pbVar6 = (byte *)((int)puVar15 + 1);
        }
        else {
          uVar13 = puVar15[1];
          pbVar6 = (byte *)puVar15[2];
        }
        bVar23 = (bVar17 & 1) == 0;
        if (bVar23) {
          bVar17 = bVar17 >> 1;
        }
        uVar22 = (uint)bVar17;
        if (bVar23) {
          pbVar3 = (byte *)((int)puVar18 + 1);
        }
        else {
          uVar22 = puVar18[1];
          pbVar3 = (byte *)puVar18[2];
        }
        uVar10 = uVar13;
        if (uVar22 <= uVar13) {
          uVar10 = uVar22;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar4 == 0) {
          if (uVar22 < uVar13) {
LAB_0c52d4e2:
            uVar22 = puVar15[1];
            uVar10 = puVar15[2];
            unaff_r7[0xd] = *puVar15;
            unaff_r7[0xe] = uVar22;
            unaff_r7[0xf] = uVar10;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar13 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar22 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar13 = unaff_r7[0xe];
              uVar22 = unaff_r7[0xf];
            }
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            unaff_r7[7] = uVar22;
            do {
              while( true ) {
                puVar9 = puVar18;
                iVar4 = unaff_r7[8] - 1;
                iVar14 = (iVar4 - (iVar4 >> 0x1f) & 0xfffffffeU) + iVar4 / 2;
                puVar18 = (uint *)(unaff_r7[9] + iVar14 * 4);
                uVar22 = puVar9[1];
                uVar10 = puVar9[2];
                *puVar15 = *puVar9;
                puVar15[1] = uVar22;
                puVar15[2] = uVar10;
                uVar22 = unaff_r7[8];
                *(undefined2 *)puVar9 = 0;
                if (uVar22 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar14 * 4);
                unaff_r7[8] = iVar4 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar22 = puVar18[1];
                  pbVar6 = (byte *)puVar18[2];
                }
                else {
                  uVar22 = (uint)(bVar1 >> 1);
                  pbVar6 = (byte *)((int)puVar18 + 1);
                }
                uVar10 = uVar13;
                if (uVar22 <= uVar13) {
                  uVar10 = uVar22;
                }
                iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[7],uVar10);
                puVar15 = puVar9;
                if (iVar4 != 0) break;
                if (uVar13 <= uVar22) goto LAB_0c52d572;
              }
            } while (iVar4 < 0);
LAB_0c52d572:
            uVar13 = unaff_r7[0xe];
            uVar22 = unaff_r7[0xf];
            *puVar9 = unaff_r7[0xd];
            puVar9[1] = uVar13;
            puVar9[2] = uVar22;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar19 - 1 == 1) {
      return;
    }
    uVar13 = uVar19 - 3;
    uVar19 = uVar19 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar6 + -5);
    uVar19 = *(uint *)(pbVar6 + -9);
  }
  else {
    pbVar3 = (byte *)((int)puVar21 + -0xb);
    uVar19 = (uint)(byte)((byte)puVar21[-3] >> 1);
  }
  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
    uVar13 = *(uint *)(pbVar6 + 3);
    pbVar11 = *(byte **)(pbVar6 + 7);
  }
  else {
    uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
    pbVar11 = pbVar6;
  }
  uVar22 = uVar19;
  if (uVar13 <= uVar19) {
    uVar22 = uVar13;
  }
  iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar22);
  if (iVar4 == 0) {
    if (uVar13 < uVar19) {
LAB_0c52f45e:
      uVar19 = *(uint *)(pbVar6 + 3);
      uVar13 = *(uint *)(pbVar6 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar6 + -1);
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar13;
      uVar13 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar19 = unaff_r7[0xe];
      if (bVar23) {
        uVar19 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar3 = (byte *)((int)puVar21 + -0x17);
      *puVar21 = 0;
      unaff_r7[7] = (uint)pbVar6;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar12 = puVar21;
      if (bVar23) {
        uVar13 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar15 = puVar12 + -3;
        puVar18 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar3 + 0x17) = *(undefined4 *)(pbVar3 + 0xb);
        *(undefined4 *)(pbVar3 + 0x1b) = *(undefined4 *)(pbVar3 + 0xf);
        *(undefined4 *)(pbVar3 + 0x1f) = *(undefined4 *)(pbVar3 + 0x13);
        *(byte *)puVar15 = 0;
        pbVar3[0xc] = 0;
        if (puVar18 == puVar15) break;
        if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
          uVar22 = *(uint *)(pbVar3 + 3);
          pbVar6 = *(byte **)(pbVar3 + 7);
        }
        else {
          uVar22 = (uint)(byte)((byte)puVar12[-6] >> 1);
          pbVar6 = pbVar3;
        }
        uVar10 = uVar22;
        if (uVar19 <= uVar22) {
          uVar10 = uVar19;
        }
        iVar4 = FUN_0ca4ed90(uVar13,pbVar6,uVar10);
        if (iVar4 == 0) {
          if (uVar22 <= uVar19) break;
        }
        else if (-1 < iVar4) break;
        pbVar3 = pbVar3 + -0xc;
        puVar12 = puVar15;
      }
      uVar19 = unaff_r7[0xe];
      uVar13 = unaff_r7[0xf];
      pbVar6 = (byte *)unaff_r7[7];
      *puVar15 = unaff_r7[0xd];
      puVar12[-2] = uVar19;
      puVar12[-1] = uVar13;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f45e;
  puVar21 = puVar21 + 3;
  pbVar6 = pbVar6 + 0xc;
  if ((uint *)unaff_r7[8] == puVar21) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar6[0xb] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar6 + 0x13);
    uVar19 = *(uint *)(pbVar6 + 0xf);
  }
  else {
    pbVar3 = (byte *)((int)puVar18 + -0xb);
    uVar19 = (uint)(byte)((byte)puVar18[-3] >> 1);
  }
  if ((int)((uint)pbVar6[0x17] << 0x1f) < 0) {
    uVar13 = *(uint *)(pbVar6 + 0x1b);
    pbVar11 = *(byte **)(pbVar6 + 0x1f);
  }
  else {
    pbVar11 = (byte *)((int)puVar18 + 1);
    uVar13 = (uint)(byte)((byte)*puVar18 >> 1);
  }
  uVar22 = uVar19;
  if (uVar13 <= uVar19) {
    uVar22 = uVar13;
  }
  iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar22);
  if (iVar4 == 0) {
    if (uVar13 < uVar19) {
LAB_0c52d92a:
      uVar19 = *(uint *)(pbVar6 + 0x1b);
      uVar13 = *(uint *)(pbVar6 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar6 + 0x17);
      unaff_r7[0xe] = uVar19;
      unaff_r7[0xf] = uVar13;
      uVar19 = unaff_r7[0xd];
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      if (((byte)uVar19 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar6;
        uVar19 = (uint)(byte)((byte)uVar19 >> 1);
        puVar12 = puVar18 + -3;
        do {
          while( true ) {
            puVar21 = puVar12;
            *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
            *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
            *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
            *(byte *)puVar21 = 0;
            pbVar6[0xc] = 0;
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar13 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar13 = (uint)(byte)((byte)puVar21[-3] >> 1);
              pbVar3 = pbVar6;
            }
            uVar22 = uVar19;
            if (uVar13 <= uVar19) {
              uVar22 = uVar13;
            }
            iVar4 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar3,uVar22);
            puVar12 = puVar21 + -3;
            if (iVar4 != 0) break;
            if (uVar13 <= uVar19) goto LAB_0c52d9aa;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52d9aa:
        pbVar6 = (byte *)unaff_r7[9];
      }
      else {
        uVar19 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar6;
        unaff_r7[7] = unaff_r7[0xf];
        puVar12 = puVar18 + -3;
        do {
          while( true ) {
            puVar21 = puVar12;
            *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
            *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
            *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
            *(byte *)puVar21 = 0;
            pbVar6[0xc] = 0;
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar13 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar13 = (uint)(byte)((byte)puVar21[-3] >> 1);
              pbVar3 = pbVar6;
            }
            uVar22 = uVar13;
            if (uVar19 <= uVar13) {
              uVar22 = uVar19;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[7],pbVar3,uVar22);
            puVar12 = puVar21 + -3;
            if (iVar4 != 0) break;
            if (uVar13 <= uVar19) goto LAB_0c52efec;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52efec:
        pbVar6 = (byte *)unaff_r7[9];
      }
      uVar19 = unaff_r7[0xe];
      uVar13 = unaff_r7[0xf];
      *puVar21 = unaff_r7[0xd];
      puVar21[1] = uVar19;
      puVar21[2] = uVar13;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52d92a;
  puVar18 = puVar18 + 3;
  pbVar6 = pbVar6 + 0xc;
  if ((uint *)unaff_r7[8] == puVar18) {
    return;
  }
  goto LAB_0c52cb10;
}


