// FUN_0c52ee3c @ 0xc52ee3c  (thumb)

void FUN_0c52ee3c(void)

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
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r5;
  uint *puVar15;
  uint uVar16;
  uint *unaff_r7;
  int unaff_r8;
  byte bVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  byte bVar21;
  uint *puVar22;
  uint *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar16 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  else {
    uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  if ((int)((uint)(byte)unaff_r5[-6] << 0x1f) < 0) {
    uVar12 = unaff_r5[-5];
    pbVar3 = (byte *)unaff_r5[-4];
  }
  else {
    uVar12 = (uint)(byte)((byte)unaff_r5[-6] >> 1);
    pbVar3 = (byte *)((int)unaff_r5 + -0x17);
  }
  uVar20 = uVar16;
  if (uVar12 <= uVar16) {
    uVar20 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
  if (iVar4 == 0) {
    if (uVar16 <= uVar12) goto LAB_0c52dcec;
  }
  else if (-1 < iVar4) goto LAB_0c52dcec;
  uVar16 = unaff_r11[1];
  uVar12 = unaff_r11[2];
  unaff_r7[0xd] = *unaff_r11;
  unaff_r7[0xe] = uVar16;
  unaff_r7[0xf] = uVar12;
  uVar16 = unaff_r5[-5];
  uVar12 = unaff_r5[-4];
  *unaff_r11 = unaff_r5[-6];
  unaff_r11[1] = uVar16;
  unaff_r11[2] = uVar12;
  uVar16 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  unaff_r5[-6] = unaff_r7[0xd];
  unaff_r5[-5] = uVar16;
  unaff_r5[-4] = uVar12;
LAB_0c52dcec:
  iVar4 = (int)(unaff_r7[8] - (int)unaff_r5) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c52dd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc52dd04))();
    return;
  }
  unaff_r7[9] = 1;
  puVar14 = unaff_r11;
LAB_0c52e84c:
  bVar1 = (byte)*unaff_r5;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar16 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r5 + 1);
  }
  else {
    uVar16 = unaff_r5[1];
    unaff_r7[4] = unaff_r5[2];
  }
  if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) {
    uVar12 = unaff_r5[4];
    pbVar6 = (byte *)unaff_r5[5];
  }
  else {
    uVar12 = (uint)(byte)((byte)unaff_r5[3] >> 1);
    pbVar6 = (byte *)((int)unaff_r5 + 0xd);
  }
  uVar20 = uVar16;
  if (uVar12 <= uVar16) {
    uVar20 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar20);
  if (iVar4 == 0) {
    if (uVar12 < uVar16) goto LAB_0c52f192;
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
    uVar10 = uVar12;
    if (uVar20 <= uVar12) {
      uVar10 = uVar20;
    }
    unaff_r7[4] = (uint)pbVar3;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
    uVar10 = unaff_r7[4];
    if (iVar4 == 0) {
      if (uVar20 < uVar12) {
LAB_0c52f28c:
        uVar16 = unaff_r5[1];
        uVar12 = unaff_r5[2];
        unaff_r7[0xd] = *unaff_r5;
        unaff_r7[0xe] = uVar16;
        unaff_r7[0xf] = uVar12;
        *unaff_r5 = unaff_r5[6];
        unaff_r5[1] = unaff_r5[7];
        unaff_r5[2] = unaff_r5[8];
        pbVar6 = (byte *)unaff_r7[0xe];
        uVar16 = unaff_r7[0xf];
        unaff_r5[6] = unaff_r7[0xd];
        unaff_r5[7] = (uint)pbVar6;
        unaff_r5[8] = uVar16;
        goto LAB_0c52e8be;
      }
    }
    else if (iVar4 < 0) goto LAB_0c52f28c;
    uVar12 = unaff_r5[1];
    uVar8 = unaff_r5[2];
    puVar22 = unaff_r7 + 0xd;
    *puVar22 = *unaff_r5;
    unaff_r7[0xe] = uVar12;
    unaff_r7[0xf] = uVar8;
    puVar19 = unaff_r5 + 3;
    *unaff_r5 = *puVar19;
    unaff_r5[1] = unaff_r5[4];
    unaff_r5[2] = unaff_r5[5];
    uVar12 = unaff_r7[0xe];
    uVar8 = unaff_r7[0xf];
    *puVar19 = *puVar22;
    unaff_r5[4] = uVar12;
    unaff_r5[5] = uVar8;
    if (unaff_r7[3] == 0) {
      pbVar6 = (byte *)((int)unaff_r5 + 0xd);
    }
    else {
      pbVar6 = (byte *)unaff_r5[5];
    }
    uVar12 = uVar16;
    if (uVar20 <= uVar16) {
      uVar12 = uVar20;
    }
    uVar24 = FUN_0ca4ed90(uVar10,pbVar6,uVar12);
    pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      if (uVar16 <= uVar20) goto LAB_0c52e8be;
    }
    else if (-1 < (int)uVar24) goto LAB_0c52e8be;
    uVar16 = unaff_r5[4];
    uVar12 = unaff_r5[5];
    *puVar22 = *puVar19;
    unaff_r7[0xe] = uVar16;
    unaff_r7[0xf] = uVar12;
    *puVar19 = unaff_r5[6];
    unaff_r5[4] = unaff_r5[7];
    unaff_r5[5] = unaff_r5[8];
    pbVar6 = (byte *)unaff_r7[0xe];
    uVar16 = unaff_r7[0xf];
    unaff_r5[6] = *puVar22;
    unaff_r5[7] = (uint)pbVar6;
    unaff_r5[8] = uVar16;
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
  uVar10 = uVar12;
  if (uVar20 <= uVar12) {
    uVar10 = uVar20;
  }
  unaff_r7[3] = bVar1 & 1;
  uVar24 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
  pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
  uVar10 = unaff_r7[3];
  if ((int)uVar24 == 0) {
    if (uVar12 <= uVar20) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  puVar22 = unaff_r7 + 0xd;
  puVar19 = unaff_r5 + 3;
  uVar12 = unaff_r5[4];
  uVar8 = unaff_r5[5];
  *puVar22 = *puVar19;
  unaff_r7[0xe] = uVar12;
  unaff_r7[0xf] = uVar8;
  *puVar19 = unaff_r5[6];
  unaff_r5[4] = unaff_r5[7];
  unaff_r5[5] = unaff_r5[8];
  uVar12 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  unaff_r5[6] = *puVar22;
  unaff_r5[7] = uVar12;
  unaff_r5[8] = uVar8;
  if (uVar10 == 0) {
    pbVar6 = (byte *)((int)unaff_r5 + 0xd);
  }
  else {
    pbVar6 = (byte *)unaff_r5[5];
  }
  uVar12 = uVar16;
  if (uVar20 <= uVar16) {
    uVar12 = uVar20;
  }
  uVar24 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar12);
  pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) {
    if (uVar16 <= uVar20) goto LAB_0c52e8be;
  }
  else if (-1 < (int)uVar24) goto LAB_0c52e8be;
  uVar16 = unaff_r5[1];
  uVar12 = unaff_r5[2];
  *puVar22 = *unaff_r5;
  unaff_r7[0xe] = uVar16;
  unaff_r7[0xf] = uVar12;
  *unaff_r5 = *puVar19;
  unaff_r5[1] = unaff_r5[4];
  unaff_r5[2] = unaff_r5[5];
  pbVar6 = (byte *)unaff_r7[0xe];
  uVar16 = unaff_r7[0xf];
  *puVar19 = *puVar22;
  unaff_r5[4] = (uint)pbVar6;
  unaff_r5[5] = uVar16;
LAB_0c52e8be:
  if ((uint *)unaff_r7[8] != unaff_r5 + 9) {
    unaff_r7[4] = 0;
    pbVar3 = (byte *)((int)unaff_r5 + 0x25);
    do {
      puVar22 = (uint *)(pbVar3 + -1);
      if ((int)((uint)pbVar3[-0xd] << 0x1f) < 0) {
        pbVar6 = *(byte **)(pbVar3 + -5);
        uVar16 = *(uint *)(pbVar3 + -9);
      }
      else {
        pbVar6 = pbVar3 + -0xc;
        uVar16 = (uint)(pbVar3[-0xd] >> 1);
      }
      if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar3 + 3);
        pbVar11 = *(byte **)(pbVar3 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar11 = pbVar3;
      }
      uVar20 = uVar16;
      if (uVar12 <= uVar16) {
        uVar20 = uVar12;
      }
      unaff_r7[3] = uVar16;
      uVar24 = FUN_0ca4ed90(pbVar11,pbVar6,uVar20);
      pbVar6 = (byte *)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        if (uVar12 < unaff_r7[3]) {
LAB_0c52f500:
          uVar16 = *(uint *)(pbVar3 + 3);
          uVar12 = *(uint *)(pbVar3 + 7);
          unaff_r7[0xd] = *puVar22;
          unaff_r7[0xe] = uVar16;
          unaff_r7[0xf] = uVar12;
          uVar16 = unaff_r7[0xd];
          *puVar22 = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          bVar23 = ((byte)uVar16 & 1) == 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          uVar12 = unaff_r7[0xe];
          if (bVar23) {
            uVar12 = (uint)(byte)((byte)uVar16 >> 1);
          }
          uVar16 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar16 = unaff_r7[0xf];
          }
          unaff_r7[2] = (uint)puVar22;
          unaff_r7[3] = uVar16;
          puVar19 = (uint *)(pbVar3 + -0xd);
          while( true ) {
            puVar15 = puVar19;
            uVar16 = puVar15[1];
            uVar20 = puVar15[2];
            *puVar22 = *puVar15;
            puVar22[1] = uVar16;
            puVar22[2] = uVar20;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (puVar15 == unaff_r5) break;
            bVar1 = (byte)puVar15[-3];
            pbVar6 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar16 = (uint)bVar1;
            if (!bVar23) {
              uVar16 = puVar15[-2];
              pbVar6 = (byte *)puVar15[-1];
            }
            uVar20 = uVar16;
            if (uVar12 <= uVar16) {
              uVar20 = uVar12;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[3],pbVar6,uVar20);
            if (iVar4 == 0) {
              if (uVar16 <= uVar12) break;
            }
            else if (-1 < iVar4) break;
            puVar19 = puVar15 + -3;
            puVar22 = puVar15;
          }
          uVar12 = unaff_r7[4];
          pbVar6 = (byte *)unaff_r7[0xe];
          uVar16 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = (uint)pbVar6;
          puVar15[2] = uVar16;
          unaff_r7[4] = uVar12 + 1;
          if (uVar12 + 1 == 8) {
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
  unaff_r11 = puVar14;
  if (unaff_r7[9] != 0) {
    return;
  }
LAB_0c52be02:
  iVar4 = unaff_r7[8] - (int)unaff_r11;
  uVar16 = unaff_r8 * (iVar4 >> 2);
  switch(uVar16) {
  case 0:
  case 1:
    return;
  case 2:
    uVar16 = (uint)(byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    bVar23 = (int)(uVar16 << 0x1f) < 0;
    if (!bVar23) {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    uVar12 = unaff_r7[8];
    if (bVar23) {
      uVar16 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (!bVar23) {
      uVar16 = uVar16 >> 1;
    }
    if ((int)((uint)*(byte *)(uVar12 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar12 - 8);
      iVar4 = *(int *)(uVar12 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar12 - 0xc) >> 1);
      iVar4 = uVar12 - 0xb;
    }
    uVar12 = uVar16;
    if (uVar20 <= uVar16) {
      uVar12 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar12);
    if (iVar4 == 0) {
      if (uVar16 <= uVar20) {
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
      uVar16 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar16 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar12 = unaff_r11[4];
      pbVar3 = (byte *)unaff_r11[5];
    }
    else {
      uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar3 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar20 = uVar16;
    if (uVar12 <= uVar16) {
      uVar20 = uVar12;
    }
    unaff_r7[9] = (uint)unaff_r11;
    iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
    if (iVar4 != 0) {
      if (-1 < iVar4) goto LAB_0c52bfd0;
LAB_0c52c2ca:
      uVar20 = unaff_r7[8];
      if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
        uVar10 = *(uint *)(uVar20 - 8);
        iVar4 = *(int *)(uVar20 - 4);
      }
      else {
        uVar10 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
        iVar4 = uVar20 - 0xb;
      }
      uVar20 = uVar12;
      if (uVar10 <= uVar12) {
        uVar20 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar20);
      if (iVar4 == 0) {
        if (uVar12 <= uVar10) {
LAB_0c52c2f8:
          puVar14 = (uint *)unaff_r7[9];
          uVar12 = puVar14[1];
          uVar20 = puVar14[2];
          unaff_r7[0xd] = *puVar14;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar20;
          puVar22 = puVar14 + 3;
          *puVar14 = *puVar22;
          puVar14[1] = puVar14[4];
          puVar14[2] = puVar14[5];
          uVar12 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *puVar22 = unaff_r7[0xd];
          puVar14[4] = uVar12;
          puVar14[5] = uVar20;
          if ((bVar1 & 1) == 0) {
            uVar12 = (int)puVar14 + 0xd;
          }
          else {
            uVar12 = puVar14[5];
          }
          uVar20 = unaff_r7[8];
          if ((int)((uint)*(byte *)(uVar20 - 0xc) << 0x1f) < 0) {
            uVar10 = *(uint *)(uVar20 - 8);
            iVar4 = *(int *)(uVar20 - 4);
          }
          else {
            uVar10 = (uint)(*(byte *)(uVar20 - 0xc) >> 1);
            iVar4 = uVar20 - 0xb;
          }
          uVar20 = uVar16;
          if (uVar10 <= uVar16) {
            uVar20 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,uVar12,uVar20);
          if (iVar4 == 0) {
            if (uVar16 <= uVar10) {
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
      uVar16 = puVar22[1];
      uVar12 = puVar22[2];
      unaff_r7[0xd] = *puVar22;
      unaff_r7[0xe] = uVar16;
      unaff_r7[0xf] = uVar12;
      uVar16 = *(uint *)(uVar20 - 8);
      uVar12 = *(uint *)(uVar20 - 4);
      *puVar22 = *(uint *)(uVar20 - 0xc);
      puVar22[1] = uVar16;
      puVar22[2] = uVar12;
      uVar16 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
      *(uint *)(uVar20 - 8) = uVar16;
      *(uint *)(uVar20 - 4) = uVar12;
      return;
    }
    if (uVar12 < uVar16) goto LAB_0c52c2ca;
LAB_0c52bfd0:
    uVar16 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar16 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar16 - 8);
      iVar4 = *(int *)(uVar16 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar16 - 0xc) >> 1);
      iVar4 = uVar16 - 0xb;
    }
    uVar16 = uVar12;
    if (uVar20 <= uVar12) {
      uVar16 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar16);
    if (iVar4 == 0) {
      if (uVar12 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar6 = (byte *)unaff_r7[9];
    puVar14 = (uint *)(pbVar6 + 0xc);
    uVar16 = *(uint *)(pbVar6 + 0x10);
    uVar12 = *(uint *)(pbVar6 + 0x14);
    unaff_r7[0xd] = *puVar14;
    unaff_r7[0xe] = uVar16;
    unaff_r7[0xf] = uVar12;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar7 = *(undefined4 *)(uVar20 - 4);
    *puVar14 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(pbVar6 + 0x10) = uVar5;
    *(undefined4 *)(pbVar6 + 0x14) = uVar7;
    uVar16 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar20 - 8) = uVar16;
    *(uint *)(uVar20 - 4) = uVar12;
    if ((*pbVar6 & 1) == 0) {
      pbVar3 = pbVar6 + 1;
      uVar16 = (uint)(*pbVar6 >> 1);
    }
    else {
      uVar16 = *(uint *)(pbVar6 + 4);
      pbVar3 = *(byte **)(pbVar6 + 8);
    }
    if ((int)((uint)pbVar6[0xc] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar6 + 0x10);
      pbVar6 = *(byte **)(pbVar6 + 0x14);
    }
    else {
      uVar12 = (uint)(pbVar6[0xc] >> 1);
      pbVar6 = pbVar6 + 0xd;
    }
    uVar20 = uVar16;
    if (uVar12 <= uVar16) {
      uVar20 = uVar12;
    }
    iVar4 = FUN_0ca4ed90(pbVar6,pbVar3,uVar20);
    if (iVar4 == 0) {
      if (uVar16 <= uVar12) {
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
      uVar16 = (uint)(bVar1 >> 1);
    }
    else {
      uVar16 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar12 = unaff_r7[9];
    bVar18 = *(byte *)(uVar12 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar20 = (uint)(bVar18 >> 1);
      iVar4 = uVar12 + 0xd;
    }
    else {
      uVar20 = *(uint *)(uVar12 + 0x10);
      iVar4 = *(int *)(uVar12 + 0x14);
    }
    uVar12 = uVar16;
    if (uVar20 <= uVar16) {
      uVar12 = uVar20;
    }
    iVar13 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar12);
    if (iVar13 == 0) {
      if (uVar20 < uVar16) goto LAB_0c52c3f6;
LAB_0c52c0c0:
      uVar12 = unaff_r7[9];
      bVar1 = *(byte *)(uVar12 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar13 = unaff_r7[9] + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar20;
      if (uVar10 <= uVar20) {
        uVar12 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
      bVar17 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar10 < uVar20) {
LAB_0c52c51a:
          uVar8 = unaff_r7[9];
          puVar14 = unaff_r7 + 0xd;
          puVar22 = (uint *)(uVar8 + 0xc);
          uVar12 = *(uint *)(uVar8 + 0x10);
          uVar20 = *(uint *)(uVar8 + 0x14);
          *puVar14 = *puVar22;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar20;
          *puVar22 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar12 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar14;
          *(uint *)(uVar8 + 0x1c) = uVar12;
          *(uint *)(uVar8 + 0x20) = uVar20;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar12 = uVar16;
          if (uVar10 <= uVar16) {
            uVar12 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar12);
          bVar17 = bVar21;
          if (iVar4 == 0) {
            if (uVar10 < uVar16) {
LAB_0c52c6ce:
              puVar19 = (uint *)unaff_r7[9];
              uVar16 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar14 = *puVar19;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = *(uint *)(uVar8 + 0x10);
              uVar12 = *(uint *)(uVar8 + 0x14);
              *puVar19 = *puVar22;
              puVar19[1] = uVar16;
              puVar19[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar22 = *puVar14;
              *(uint *)(uVar8 + 0x10) = uVar16;
              *(uint *)(uVar8 + 0x14) = uVar12;
            }
          }
          else if (iVar4 < 0) goto LAB_0c52c6ce;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52c51a;
    }
    else {
      if (-1 < iVar13) goto LAB_0c52c0c0;
LAB_0c52c3f6:
      uVar12 = unaff_r7[9];
      bVar18 = *(byte *)(uVar12 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar10 = (uint)(bVar18 >> 1);
        iVar13 = uVar12 + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar20;
      if (uVar10 <= uVar20) {
        uVar12 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
      if (iVar4 == 0) {
        if (uVar20 <= uVar10) goto LAB_0c52c42a;
LAB_0c52c66e:
        puVar14 = (uint *)unaff_r7[9];
        uVar16 = puVar14[1];
        uVar12 = puVar14[2];
        unaff_r7[0xd] = *puVar14;
        unaff_r7[0xe] = uVar16;
        unaff_r7[0xf] = uVar12;
        *puVar14 = puVar14[6];
        puVar14[1] = puVar14[7];
        puVar14[2] = puVar14[8];
        uVar16 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        puVar14[6] = unaff_r7[0xd];
        puVar14[7] = uVar16;
        puVar14[8] = uVar12;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c66e;
LAB_0c52c42a:
        puVar14 = (uint *)unaff_r7[9];
        puVar22 = unaff_r7 + 0xd;
        uVar12 = puVar14[1];
        uVar20 = puVar14[2];
        *puVar22 = *puVar14;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar20;
        puVar19 = puVar14 + 3;
        *puVar14 = *puVar19;
        puVar14[1] = puVar14[4];
        puVar14[2] = puVar14[5];
        uVar12 = unaff_r7[0xe];
        uVar20 = unaff_r7[0xf];
        *puVar19 = *puVar22;
        puVar14[4] = uVar12;
        puVar14[5] = uVar20;
        if ((bVar1 & 1) == 0) {
          uVar12 = (int)puVar14 + 0xd;
        }
        else {
          uVar12 = puVar14[5];
        }
        uVar20 = uVar16;
        if (uVar10 <= uVar16) {
          uVar20 = uVar10;
        }
        iVar4 = FUN_0ca4ed90(iVar13,uVar12,uVar20);
        if (iVar4 == 0) {
          if (uVar10 < uVar16) {
LAB_0c52c470:
            uVar20 = unaff_r7[9];
            uVar16 = puVar14[4];
            uVar12 = puVar14[5];
            *puVar22 = *puVar19;
            unaff_r7[0xe] = uVar16;
            unaff_r7[0xf] = uVar12;
            uVar16 = *(uint *)(uVar20 + 0x1c);
            uVar12 = *(uint *)(uVar20 + 0x20);
            *puVar19 = *(uint *)(uVar20 + 0x18);
            puVar14[4] = uVar16;
            puVar14[5] = uVar12;
            uVar16 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *(uint *)(uVar20 + 0x18) = *puVar22;
            *(uint *)(uVar20 + 0x1c) = uVar16;
            *(uint *)(uVar20 + 0x20) = uVar12;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c470;
      }
    }
    uVar16 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar4 = uVar16 + 0x19;
      uVar12 = (uint)(*(byte *)(uVar16 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar16 + 0x1c);
      iVar4 = *(int *)(uVar16 + 0x20);
    }
    uVar16 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar16 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar16 - 8);
      iVar13 = *(int *)(uVar16 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar16 - 0xc) >> 1);
      iVar13 = uVar16 - 0xb;
    }
    uVar16 = uVar12;
    if (uVar20 <= uVar12) {
      uVar16 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar16);
    if (iVar4 == 0) {
      if (uVar12 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar10 = unaff_r7[9];
    puVar19 = (uint *)(uVar10 + 0x18);
    uVar16 = *(uint *)(uVar10 + 0x1c);
    uVar12 = *(uint *)(uVar10 + 0x20);
    unaff_r7[0xd] = *puVar19;
    unaff_r7[0xe] = uVar16;
    unaff_r7[0xf] = uVar12;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar7 = *(undefined4 *)(uVar20 - 4);
    *puVar19 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(uVar10 + 0x1c) = uVar5;
    *(undefined4 *)(uVar10 + 0x20) = uVar7;
    uVar16 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
    *(uint *)(uVar20 - 8) = uVar16;
    *(uint *)(uVar20 - 4) = uVar12;
    uVar16 = (uint)*(byte *)(uVar10 + 0xc);
    uVar12 = unaff_r7[9];
    bVar23 = -1 < (int)(uVar16 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0xd;
    }
    else {
      uVar16 = *(uint *)(uVar10 + 0x10);
      iVar4 = *(int *)(uVar10 + 0x14);
    }
    bVar1 = *(byte *)(uVar12 + 0x18);
    if (bVar23) {
      uVar16 = uVar16 >> 1;
    }
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar13 = unaff_r7[9] + 0x19;
    }
    else {
      uVar20 = *(uint *)(uVar12 + 0x1c);
      iVar13 = *(int *)(uVar12 + 0x20);
    }
    break;
  case 5:
    bVar1 = (byte)*unaff_r11;
    unaff_r7[9] = (uint)unaff_r11;
    if ((bVar1 & 1) == 0) {
      unaff_r7[7] = (uint)((int)unaff_r11 + 1);
      uVar16 = (uint)(bVar1 >> 1);
    }
    else {
      uVar16 = unaff_r11[1];
      unaff_r7[7] = unaff_r11[2];
    }
    uVar12 = unaff_r7[9];
    bVar18 = *(byte *)(uVar12 + 0xc);
    bVar21 = bVar18 & 1;
    if ((bVar18 & 1) == 0) {
      uVar20 = (uint)(bVar18 >> 1);
      iVar4 = uVar12 + 0xd;
    }
    else {
      uVar20 = *(uint *)(uVar12 + 0x10);
      iVar4 = *(int *)(uVar12 + 0x14);
    }
    uVar12 = uVar16;
    if (uVar20 <= uVar16) {
      uVar12 = uVar20;
    }
    iVar13 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar12);
    if (iVar13 == 0) {
      if (uVar20 < uVar16) goto LAB_0c52c356;
LAB_0c52be6c:
      uVar12 = unaff_r7[9];
      bVar1 = *(byte *)(uVar12 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar13 = unaff_r7[9] + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar20;
      if (uVar10 <= uVar20) {
        uVar12 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
      bVar17 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar10 < uVar20) {
LAB_0c52c56c:
          uVar8 = unaff_r7[9];
          puVar14 = unaff_r7 + 0xd;
          puVar22 = (uint *)(uVar8 + 0xc);
          uVar12 = *(uint *)(uVar8 + 0x10);
          uVar20 = *(uint *)(uVar8 + 0x14);
          *puVar14 = *puVar22;
          unaff_r7[0xe] = uVar12;
          unaff_r7[0xf] = uVar20;
          *puVar22 = *(uint *)(uVar8 + 0x18);
          *(undefined4 *)(uVar8 + 0x10) = *(undefined4 *)(uVar8 + 0x1c);
          *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x20);
          uVar12 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *(uint *)(uVar8 + 0x18) = *puVar14;
          *(uint *)(uVar8 + 0x1c) = uVar12;
          *(uint *)(uVar8 + 0x20) = uVar20;
          if ((bVar1 & 1) == 0) {
            iVar4 = unaff_r7[9] + 0xd;
          }
          else {
            iVar4 = *(int *)(unaff_r7[9] + 0x14);
          }
          uVar12 = uVar16;
          if (uVar10 <= uVar16) {
            uVar12 = uVar10;
          }
          iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[7],uVar12);
          bVar17 = bVar21;
          if (iVar4 == 0) {
            if (uVar10 < uVar16) {
LAB_0c52c6f0:
              puVar19 = (uint *)unaff_r7[9];
              uVar16 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar14 = *puVar19;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = *(uint *)(uVar8 + 0x10);
              uVar12 = *(uint *)(uVar8 + 0x14);
              *puVar19 = *puVar22;
              puVar19[1] = uVar16;
              puVar19[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar22 = *puVar14;
              *(uint *)(uVar8 + 0x10) = uVar16;
              *(uint *)(uVar8 + 0x14) = uVar12;
            }
          }
          else if (iVar4 < 0) goto LAB_0c52c6f0;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52c56c;
    }
    else {
      if (-1 < iVar13) goto LAB_0c52be6c;
LAB_0c52c356:
      uVar12 = unaff_r7[9];
      bVar18 = *(byte *)(uVar12 + 0x18);
      bVar17 = bVar18 & 1;
      if ((bVar18 & 1) == 0) {
        uVar10 = (uint)(bVar18 >> 1);
        iVar13 = uVar12 + 0x19;
      }
      else {
        uVar10 = *(uint *)(uVar12 + 0x1c);
        iVar13 = *(int *)(uVar12 + 0x20);
      }
      uVar12 = uVar20;
      if (uVar10 <= uVar20) {
        uVar12 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
      if (iVar4 == 0) {
        if (uVar20 <= uVar10) goto LAB_0c52c38a;
LAB_0c52c644:
        puVar14 = (uint *)unaff_r7[9];
        uVar16 = puVar14[1];
        uVar12 = puVar14[2];
        unaff_r7[0xd] = *puVar14;
        unaff_r7[0xe] = uVar16;
        unaff_r7[0xf] = uVar12;
        *puVar14 = puVar14[6];
        puVar14[1] = puVar14[7];
        puVar14[2] = puVar14[8];
        uVar16 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        puVar14[6] = unaff_r7[0xd];
        puVar14[7] = uVar16;
        puVar14[8] = uVar12;
        bVar17 = bVar1 & 1;
      }
      else {
        if (iVar4 < 0) goto LAB_0c52c644;
LAB_0c52c38a:
        puVar14 = (uint *)unaff_r7[9];
        puVar22 = unaff_r7 + 0xd;
        uVar12 = puVar14[1];
        uVar20 = puVar14[2];
        *puVar22 = *puVar14;
        unaff_r7[0xe] = uVar12;
        unaff_r7[0xf] = uVar20;
        puVar19 = puVar14 + 3;
        *puVar14 = *puVar19;
        puVar14[1] = puVar14[4];
        puVar14[2] = puVar14[5];
        uVar12 = unaff_r7[0xe];
        uVar20 = unaff_r7[0xf];
        *puVar19 = *puVar22;
        puVar14[4] = uVar12;
        puVar14[5] = uVar20;
        if ((bVar1 & 1) == 0) {
          uVar12 = (int)puVar14 + 0xd;
        }
        else {
          uVar12 = puVar14[5];
        }
        uVar20 = uVar16;
        if (uVar10 <= uVar16) {
          uVar20 = uVar10;
        }
        iVar4 = FUN_0ca4ed90(iVar13,uVar12,uVar20);
        if (iVar4 == 0) {
          if (uVar10 < uVar16) {
LAB_0c52c3d2:
            uVar20 = unaff_r7[9];
            uVar16 = puVar14[4];
            uVar12 = puVar14[5];
            *puVar22 = *puVar19;
            unaff_r7[0xe] = uVar16;
            unaff_r7[0xf] = uVar12;
            uVar16 = *(uint *)(uVar20 + 0x1c);
            uVar12 = *(uint *)(uVar20 + 0x20);
            *puVar19 = *(uint *)(uVar20 + 0x18);
            puVar14[4] = uVar16;
            puVar14[5] = uVar12;
            uVar16 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *(uint *)(uVar20 + 0x18) = *puVar22;
            *(uint *)(uVar20 + 0x1c) = uVar16;
            *(uint *)(uVar20 + 0x20) = uVar12;
            bVar17 = bVar1 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52c3d2;
      }
    }
    uVar16 = unaff_r7[9];
    if (bVar17 == 0) {
      iVar4 = uVar16 + 0x19;
      uVar12 = (uint)(*(byte *)(uVar16 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar16 + 0x1c);
      iVar4 = *(int *)(uVar16 + 0x20);
    }
    bVar1 = *(byte *)(uVar16 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar13 = uVar16 + 0x25;
    }
    else {
      uVar20 = *(uint *)(uVar16 + 0x28);
      iVar13 = *(int *)(uVar16 + 0x2c);
    }
    uVar16 = uVar12;
    if (uVar20 <= uVar12) {
      uVar16 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar16);
    if (iVar4 == 0) {
      if (uVar20 < uVar12) {
LAB_0c52c494:
        uVar10 = unaff_r7[9];
        puVar14 = unaff_r7 + 0xd;
        puVar22 = (uint *)(uVar10 + 0x18);
        uVar16 = *(uint *)(uVar10 + 0x1c);
        uVar12 = *(uint *)(uVar10 + 0x20);
        *puVar14 = *puVar22;
        unaff_r7[0xe] = uVar16;
        unaff_r7[0xf] = uVar12;
        *puVar22 = *(uint *)(uVar10 + 0x24);
        *(undefined4 *)(uVar10 + 0x1c) = *(undefined4 *)(uVar10 + 0x28);
        *(undefined4 *)(uVar10 + 0x20) = *(undefined4 *)(uVar10 + 0x2c);
        uVar16 = unaff_r7[0xe];
        uVar12 = unaff_r7[0xf];
        *(uint *)(uVar10 + 0x24) = *puVar14;
        *(uint *)(uVar10 + 0x28) = uVar16;
        *(uint *)(uVar10 + 0x2c) = uVar12;
        if ((int)((uint)*(byte *)(uVar10 + 0xc) << 0x1f) < 0) {
          uVar16 = *(uint *)(uVar10 + 0x10);
          iVar4 = *(int *)(uVar10 + 0x14);
        }
        else {
          iVar4 = unaff_r7[9] + 0xd;
          uVar16 = (uint)(*(byte *)(uVar10 + 0xc) >> 1);
        }
        if ((bVar1 & 1) == 0) {
          iVar13 = unaff_r7[9] + 0x19;
        }
        else {
          iVar13 = *(int *)(unaff_r7[9] + 0x20);
        }
        uVar12 = uVar16;
        if (uVar20 <= uVar16) {
          uVar12 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
        bVar18 = *(byte *)(unaff_r7[9] + 0x24);
        if (iVar4 == 0) {
          if (uVar20 < uVar16) {
LAB_0c52c5c8:
            pbVar6 = (byte *)unaff_r7[9];
            puVar19 = (uint *)(pbVar6 + 0xc);
            uVar16 = *(uint *)(pbVar6 + 0x10);
            uVar12 = *(uint *)(pbVar6 + 0x14);
            *puVar14 = *puVar19;
            unaff_r7[0xe] = uVar16;
            unaff_r7[0xf] = uVar12;
            uVar5 = *(undefined4 *)(uVar10 + 0x1c);
            uVar7 = *(undefined4 *)(uVar10 + 0x20);
            *puVar19 = *puVar22;
            *(undefined4 *)(pbVar6 + 0x10) = uVar5;
            *(undefined4 *)(pbVar6 + 0x14) = uVar7;
            uVar16 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar22 = *puVar14;
            *(uint *)(uVar10 + 0x1c) = uVar16;
            *(uint *)(uVar10 + 0x20) = uVar12;
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              uVar16 = *(uint *)(pbVar6 + 4);
              pbVar3 = *(byte **)(pbVar6 + 8);
            }
            else {
              pbVar3 = pbVar6 + 1;
              uVar16 = (uint)(*pbVar6 >> 1);
            }
            if ((bVar1 & 1) == 0) {
              iVar4 = unaff_r7[9] + 0xd;
            }
            else {
              iVar4 = *(int *)(unaff_r7[9] + 0x14);
            }
            uVar12 = uVar16;
            if (uVar20 <= uVar16) {
              uVar12 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar12);
            if (iVar4 == 0) {
              if (uVar20 < uVar16) {
LAB_0c52c618:
                puVar22 = (uint *)unaff_r7[9];
                uVar16 = puVar22[1];
                uVar12 = puVar22[2];
                *puVar14 = *puVar22;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar16 = *(uint *)(pbVar6 + 0x10);
                uVar12 = *(uint *)(pbVar6 + 0x14);
                *puVar22 = *puVar19;
                puVar22[1] = uVar16;
                puVar22[2] = uVar12;
                uVar16 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *puVar19 = *puVar14;
                *(uint *)(pbVar6 + 0x10) = uVar16;
                *(uint *)(pbVar6 + 0x14) = uVar12;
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
    uVar16 = unaff_r7[9];
    if (bVar18 == 0) {
      iVar4 = uVar16 + 0x25;
      uVar12 = (uint)(*(byte *)(uVar16 + 0x24) >> 1);
    }
    else {
      uVar12 = *(uint *)(uVar16 + 0x28);
      iVar4 = *(int *)(uVar16 + 0x2c);
    }
    uVar16 = unaff_r7[8];
    if ((int)((uint)*(byte *)(uVar16 - 0xc) << 0x1f) < 0) {
      uVar20 = *(uint *)(uVar16 - 8);
      iVar13 = *(int *)(uVar16 - 4);
    }
    else {
      uVar20 = (uint)(*(byte *)(uVar16 - 0xc) >> 1);
      iVar13 = uVar16 - 0xb;
    }
    uVar16 = uVar12;
    if (uVar20 <= uVar12) {
      uVar16 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar16);
    if (iVar4 == 0) {
      if (uVar12 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar10 = unaff_r7[9];
    puVar14 = unaff_r7 + 0xd;
    puVar22 = (uint *)(uVar10 + 0x24);
    uVar16 = *(uint *)(uVar10 + 0x28);
    uVar12 = *(uint *)(uVar10 + 0x2c);
    *puVar14 = *puVar22;
    unaff_r7[0xe] = uVar16;
    unaff_r7[0xf] = uVar12;
    uVar20 = unaff_r7[8];
    uVar5 = *(undefined4 *)(uVar20 - 8);
    uVar7 = *(undefined4 *)(uVar20 - 4);
    *puVar22 = *(uint *)(uVar20 - 0xc);
    *(undefined4 *)(uVar10 + 0x28) = uVar5;
    *(undefined4 *)(uVar10 + 0x2c) = uVar7;
    uVar16 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(uint *)(uVar20 - 0xc) = *puVar14;
    *(uint *)(uVar20 - 8) = uVar16;
    *(uint *)(uVar20 - 4) = uVar12;
    uVar16 = (uint)*(byte *)(uVar10 + 0x18);
    bVar23 = -1 < (int)(uVar16 << 0x1f);
    if (bVar23) {
      iVar4 = unaff_r7[9] + 0x19;
    }
    else {
      uVar16 = *(uint *)(uVar10 + 0x1c);
      iVar4 = *(int *)(uVar10 + 0x20);
    }
    uVar12 = unaff_r7[9];
    if (bVar23) {
      uVar16 = uVar16 >> 1;
    }
    bVar1 = *(byte *)(uVar12 + 0x24);
    bVar18 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar20 = (uint)(bVar1 >> 1);
      iVar13 = uVar12 + 0x25;
    }
    else {
      uVar20 = *(uint *)(uVar12 + 0x28);
      iVar13 = *(int *)(uVar12 + 0x2c);
    }
    uVar12 = uVar16;
    if (uVar20 <= uVar16) {
      uVar12 = uVar20;
    }
    iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
    if (iVar4 == 0) {
      if (uVar16 <= uVar20) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar8 = unaff_r7[9];
    puVar19 = (uint *)(uVar8 + 0x18);
    uVar16 = *(uint *)(uVar8 + 0x1c);
    uVar12 = *(uint *)(uVar8 + 0x20);
    *puVar14 = *puVar19;
    unaff_r7[0xe] = uVar16;
    unaff_r7[0xf] = uVar12;
    uVar5 = *(undefined4 *)(uVar10 + 0x28);
    uVar7 = *(undefined4 *)(uVar10 + 0x2c);
    *puVar19 = *puVar22;
    *(undefined4 *)(uVar8 + 0x1c) = uVar5;
    *(undefined4 *)(uVar8 + 0x20) = uVar7;
    uVar16 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *puVar22 = *puVar14;
    *(uint *)(uVar10 + 0x28) = uVar16;
    *(uint *)(uVar10 + 0x2c) = uVar12;
    if ((int)((uint)*(byte *)(uVar8 + 0xc) << 0x1f) < 0) {
      uVar16 = *(uint *)(uVar8 + 0x10);
      iVar4 = *(int *)(uVar8 + 0x14);
    }
    else {
      iVar4 = uVar8 + 0xd;
      uVar16 = (uint)(*(byte *)(uVar8 + 0xc) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar13 = unaff_r7[9] + 0x19;
    }
    else {
      iVar13 = *(int *)(unaff_r7[9] + 0x20);
    }
    break;
  default:
    if (0x114 < iVar4) {
      if (unaff_r7[7] != 0) {
        iVar13 = (uVar16 & 0xfffffffe) + ((int)uVar16 >> 1);
        bVar18 = (byte)unaff_r11[iVar13];
        bVar1 = (byte)*unaff_r11;
        unaff_r7[7] = unaff_r7[7] - 1;
        unaff_r7[5] = iVar13 * 4;
        puVar14 = unaff_r11 + iVar13;
        if (iVar4 < 0x601) {
          if ((bVar18 & 1) == 0) {
            uVar16 = (uint)(bVar18 >> 1);
            pbVar6 = (byte *)((int)puVar14 + 1);
            if ((bVar1 & 1) != 0) goto LAB_0c52cd1e;
LAB_0c52ce24:
            pbVar3 = (byte *)((int)unaff_r11 + 1);
            uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          else {
            uVar16 = puVar14[1];
            pbVar6 = (byte *)puVar14[2];
            if ((bVar1 & 1) == 0) goto LAB_0c52ce24;
LAB_0c52cd1e:
            uVar12 = unaff_r11[1];
            pbVar3 = (byte *)unaff_r11[2];
          }
          uVar20 = uVar16;
          if (uVar12 <= uVar16) {
            uVar20 = uVar12;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
          if (iVar4 == 0) {
            if (uVar12 < uVar16) goto LAB_0c52d6d8;
LAB_0c52cd40:
            uVar16 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar16 - 0xc) << 0x1f) < 0) {
              uVar20 = *(uint *)(uVar16 - 8);
              iVar4 = *(int *)(uVar16 - 4);
            }
            else {
              uVar20 = (uint)(*(byte *)(uVar16 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar16 = uVar12;
            if (uVar20 <= uVar12) {
              uVar16 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar16);
            if (iVar4 == 0) {
              if (uVar20 < uVar12) {
LAB_0c52cd70:
                puVar22 = unaff_r7 + 0xd;
                uVar16 = unaff_r11[1];
                uVar12 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar20 = unaff_r7[8];
                uVar16 = *(uint *)(uVar20 - 8);
                uVar12 = *(uint *)(uVar20 - 4);
                *unaff_r11 = *(uint *)(uVar20 - 0xc);
                unaff_r11[1] = uVar16;
                unaff_r11[2] = uVar12;
                uVar16 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0xc) = *puVar22;
                *(uint *)(uVar20 - 8) = uVar16;
                *(uint *)(uVar20 - 4) = uVar12;
                if (((byte)*puVar14 & 1) == 0) {
                  uVar16 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar6 = (byte *)((int)puVar14 + 1);
                }
                else {
                  uVar16 = puVar14[1];
                  pbVar6 = (byte *)puVar14[2];
                }
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar12 = unaff_r11[1];
                  pbVar3 = (byte *)unaff_r11[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar3 = (byte *)((int)unaff_r11 + 1);
                }
                uVar20 = uVar16;
                if (uVar12 <= uVar16) {
                  uVar20 = uVar12;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
                if (iVar4 == 0) {
                  if (uVar12 < uVar16) {
LAB_0c52cdce:
                    uVar16 = puVar14[1];
                    uVar12 = puVar14[2];
                    *puVar22 = *puVar14;
                    unaff_r7[0xe] = uVar16;
                    unaff_r7[0xf] = uVar12;
                    uVar16 = unaff_r11[1];
                    uVar12 = unaff_r11[2];
                    *puVar14 = *unaff_r11;
                    puVar14[1] = uVar16;
                    puVar14[2] = uVar12;
                    uVar16 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *unaff_r11 = *puVar22;
                    unaff_r11[1] = uVar16;
                    unaff_r11[2] = uVar12;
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
            uVar10 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar20 - 0xb;
            }
            else {
              uVar10 = *(uint *)(uVar20 - 8);
              iVar4 = *(int *)(uVar20 - 4);
            }
            uVar20 = uVar12;
            if (uVar10 <= uVar12) {
              uVar20 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar20);
            if (iVar4 == 0) {
              if (uVar12 <= uVar10) goto LAB_0c52d708;
LAB_0c52d786:
              uVar16 = puVar14[1];
              uVar12 = puVar14[2];
              unaff_r7[0xd] = *puVar14;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar20 = unaff_r7[8];
              uVar16 = *(uint *)(uVar20 - 8);
              uVar12 = *(uint *)(uVar20 - 4);
              *puVar14 = *(uint *)(uVar20 - 0xc);
              puVar14[1] = uVar16;
              puVar14[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar20 - 8) = uVar16;
              *(uint *)(uVar20 - 4) = uVar12;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d786;
LAB_0c52d708:
              uVar12 = puVar14[1];
              uVar20 = puVar14[2];
              puVar22 = unaff_r7 + 0xd;
              *puVar22 = *puVar14;
              unaff_r7[0xe] = uVar12;
              unaff_r7[0xf] = uVar20;
              uVar12 = unaff_r11[1];
              uVar20 = unaff_r11[2];
              *puVar14 = *unaff_r11;
              puVar14[1] = uVar12;
              puVar14[2] = uVar20;
              uVar12 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *unaff_r11 = *puVar22;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = (uint)pbVar6;
              if ((bVar18 & 1) == 0) {
                pbVar6 = (byte *)((int)unaff_r11 + 1);
              }
              uVar12 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar12 - 0xc) << 0x1f) < 0) {
                uVar20 = *(uint *)(uVar12 - 8);
                iVar4 = *(int *)(uVar12 - 4);
              }
              else {
                uVar20 = (uint)(*(byte *)(uVar12 - 0xc) >> 1);
                iVar4 = unaff_r7[8] - 0xb;
              }
              uVar12 = uVar16;
              if (uVar20 <= uVar16) {
                uVar12 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar12);
              if (iVar4 == 0) {
                if (uVar20 < uVar16) {
LAB_0c52d758:
                  uVar16 = unaff_r11[1];
                  uVar12 = unaff_r11[2];
                  *puVar22 = *unaff_r11;
                  unaff_r7[0xe] = uVar16;
                  unaff_r7[0xf] = uVar12;
                  uVar20 = unaff_r7[8];
                  uVar16 = *(uint *)(uVar20 - 8);
                  uVar12 = *(uint *)(uVar20 - 4);
                  *unaff_r11 = *(uint *)(uVar20 - 0xc);
                  unaff_r11[1] = uVar16;
                  unaff_r11[2] = uVar12;
                  uVar16 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0xc) = *puVar22;
                  *(uint *)(uVar20 - 8) = uVar16;
                  *(uint *)(uVar20 - 4) = uVar12;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d758;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar16 = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 1);
            if ((bVar18 & 1) != 0) goto LAB_0c52c776;
LAB_0c52ce1a:
            pbVar3 = (byte *)((int)puVar14 + 1);
            uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
          }
          else {
            uVar16 = unaff_r11[1];
            pbVar6 = (byte *)unaff_r11[2];
            if ((bVar18 & 1) == 0) goto LAB_0c52ce1a;
LAB_0c52c776:
            uVar12 = puVar14[1];
            pbVar3 = (byte *)puVar14[2];
          }
          uVar20 = uVar16;
          if (uVar12 <= uVar16) {
            uVar20 = uVar12;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
          if (iVar4 == 0) {
            if (uVar12 < uVar16) goto LAB_0c52ce38;
LAB_0c52c798:
            uVar16 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar16 - 0xc) << 0x1f) < 0) {
              uVar20 = *(uint *)(uVar16 - 8);
              iVar4 = *(int *)(uVar16 - 4);
            }
            else {
              uVar20 = (uint)(*(byte *)(uVar16 - 0xc) >> 1);
              iVar4 = unaff_r7[8] - 0xb;
            }
            uVar16 = uVar12;
            if (uVar20 <= uVar12) {
              uVar16 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar16);
            if (iVar4 == 0) {
              if (uVar20 < uVar12) {
LAB_0c52cee6:
                uVar16 = puVar14[1];
                uVar12 = puVar14[2];
                puVar22 = unaff_r7 + 0xd;
                *puVar22 = *puVar14;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar20 = unaff_r7[8];
                uVar16 = *(uint *)(uVar20 - 8);
                uVar12 = *(uint *)(uVar20 - 4);
                *puVar14 = *(uint *)(uVar20 - 0xc);
                puVar14[1] = uVar16;
                puVar14[2] = uVar12;
                uVar16 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0xc) = *puVar22;
                *(uint *)(uVar20 - 8) = uVar16;
                *(uint *)(uVar20 - 4) = uVar12;
                if (((byte)*unaff_r11 & 1) == 0) {
                  uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar6 = (byte *)((int)unaff_r11 + 1);
                }
                else {
                  uVar16 = unaff_r11[1];
                  pbVar6 = (byte *)unaff_r11[2];
                }
                if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  uVar12 = puVar14[1];
                  pbVar3 = (byte *)puVar14[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar3 = (byte *)((int)puVar14 + 1);
                }
                uVar20 = uVar16;
                if (uVar12 <= uVar16) {
                  uVar20 = uVar12;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
                if (iVar4 == 0) {
                  if (uVar12 < uVar16) {
LAB_0c52cf40:
                    uVar16 = unaff_r11[1];
                    uVar12 = unaff_r11[2];
                    *puVar22 = *unaff_r11;
                    unaff_r7[0xe] = uVar16;
                    unaff_r7[0xf] = uVar12;
                    uVar16 = puVar14[1];
                    uVar12 = puVar14[2];
                    *unaff_r11 = *puVar14;
                    unaff_r11[1] = uVar16;
                    unaff_r11[2] = uVar12;
                    uVar16 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar14 = *puVar22;
                    puVar14[1] = uVar16;
                    puVar14[2] = uVar12;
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
            uVar10 = (uint)bVar18;
            if (bVar23) {
              iVar4 = uVar20 - 0xb;
            }
            else {
              uVar10 = *(uint *)(uVar20 - 8);
              iVar4 = *(int *)(uVar20 - 4);
            }
            uVar20 = uVar12;
            if (uVar10 <= uVar12) {
              uVar20 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[9],uVar20);
            if (iVar4 == 0) {
              if (uVar12 <= uVar10) goto LAB_0c52ce6c;
LAB_0c52ee18:
              uVar16 = unaff_r11[1];
              uVar12 = unaff_r11[2];
              unaff_r7[0xd] = *unaff_r11;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar20 = unaff_r7[8];
              uVar16 = *(uint *)(uVar20 - 8);
              uVar12 = *(uint *)(uVar20 - 4);
              *unaff_r11 = *(uint *)(uVar20 - 0xc);
              unaff_r11[1] = uVar16;
              unaff_r11[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0xc) = unaff_r7[0xd];
              *(uint *)(uVar20 - 8) = uVar16;
              *(uint *)(uVar20 - 4) = uVar12;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52ee18;
LAB_0c52ce6c:
              uVar12 = unaff_r11[1];
              uVar20 = unaff_r11[2];
              puVar22 = unaff_r7 + 0xd;
              *puVar22 = *unaff_r11;
              unaff_r7[0xe] = uVar12;
              unaff_r7[0xf] = uVar20;
              uVar12 = puVar14[1];
              uVar20 = puVar14[2];
              *unaff_r11 = *puVar14;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = uVar20;
              uVar12 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *puVar14 = *puVar22;
              puVar14[1] = uVar12;
              puVar14[2] = (uint)pbVar6;
              if ((bVar1 & 1) == 0) {
                pbVar6 = (byte *)((int)puVar14 + 1);
              }
              uVar12 = unaff_r7[8];
              bVar1 = *(byte *)(uVar12 - 0xc);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar12 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar20 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar12 - 0xb;
              }
              else {
                uVar20 = *(uint *)(uVar12 - 8);
                iVar4 = *(int *)(uVar12 - 4);
              }
              uVar12 = uVar16;
              if (uVar20 <= uVar16) {
                uVar12 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar12);
              if (iVar4 == 0) {
                if (uVar20 < uVar16) {
LAB_0c52cec4:
                  uVar16 = puVar14[1];
                  uVar12 = puVar14[2];
                  *puVar22 = *puVar14;
                  unaff_r7[0xe] = uVar16;
                  unaff_r7[0xf] = uVar12;
                  uVar20 = unaff_r7[8];
                  uVar16 = *(uint *)(uVar20 - 8);
                  uVar12 = *(uint *)(uVar20 - 4);
                  *puVar14 = *(uint *)(uVar20 - 0xc);
                  puVar14[1] = uVar16;
                  puVar14[2] = uVar12;
                  uVar16 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0xc) = *puVar22;
                  *(uint *)(uVar20 - 8) = uVar16;
                  *(uint *)(uVar20 - 4) = uVar12;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52cec4;
            }
          }
          puVar22 = unaff_r7 + 0xd;
          bVar1 = (byte)unaff_r11[3];
          puVar19 = (uint *)((unaff_r7[5] - 0xc) + (int)unaff_r11);
          uVar16 = (uint)(byte)*puVar19;
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar12 = unaff_r11[4];
            pbVar6 = (byte *)unaff_r11[5];
          }
          bVar23 = -1 < (int)(uVar16 << 0x1f);
          if (bVar23) {
            uVar16 = (uint)(byte)((byte)*puVar19 >> 1);
          }
          unaff_r7[4] = bVar1 & 1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar19 + 1);
          }
          else {
            uVar16 = puVar19[1];
            pbVar3 = (byte *)puVar19[2];
          }
          uVar20 = uVar12;
          if (uVar16 <= uVar12) {
            uVar20 = uVar16;
          }
          unaff_r7[9] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
          uVar20 = unaff_r7[9];
          if (iVar4 == 0) {
            if (uVar16 < uVar12) goto LAB_0c52cf62;
LAB_0c52c81e:
            uVar12 = unaff_r7[8];
            bVar1 = *(byte *)(uVar12 - 0x18);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              uVar12 = unaff_r7[8];
              bVar1 = bVar1 >> 1;
            }
            uVar10 = (uint)bVar1;
            if (bVar23) {
              iVar4 = uVar12 - 0x17;
            }
            else {
              uVar10 = *(uint *)(uVar12 - 0x14);
              iVar4 = *(int *)(uVar12 - 0x10);
            }
            uVar12 = uVar16;
            if (uVar10 <= uVar16) {
              uVar12 = uVar10;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar20,uVar12);
            if (iVar4 == 0) {
              if (uVar10 < uVar16) {
LAB_0c52d00c:
                uVar16 = puVar19[1];
                uVar12 = puVar19[2];
                *puVar22 = *puVar19;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar20 = unaff_r7[8];
                uVar16 = *(uint *)(uVar20 - 0x14);
                uVar12 = *(uint *)(uVar20 - 0x10);
                *puVar19 = *(uint *)(uVar20 - 0x18);
                puVar19[1] = uVar16;
                puVar19[2] = uVar12;
                uVar16 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0x18) = *puVar22;
                *(uint *)(uVar20 - 0x14) = uVar16;
                *(uint *)(uVar20 - 0x10) = uVar12;
                if (((byte)unaff_r11[3] & 1) == 0) {
                  uVar16 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                  pbVar6 = (byte *)((int)unaff_r11 + 0xd);
                }
                else {
                  uVar16 = unaff_r11[4];
                  pbVar6 = (byte *)unaff_r11[5];
                }
                if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                  uVar12 = puVar19[1];
                  pbVar3 = (byte *)puVar19[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar3 = (byte *)((int)puVar19 + 1);
                }
                uVar20 = uVar16;
                if (uVar12 <= uVar16) {
                  uVar20 = uVar12;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
                if (iVar4 == 0) {
                  if (uVar12 < uVar16) {
LAB_0c52d066:
                    uVar16 = unaff_r11[4];
                    uVar12 = unaff_r11[5];
                    *puVar22 = unaff_r11[3];
                    unaff_r7[0xe] = uVar16;
                    unaff_r7[0xf] = uVar12;
                    uVar16 = puVar19[1];
                    uVar12 = puVar19[2];
                    unaff_r11[3] = *puVar19;
                    unaff_r11[4] = uVar16;
                    unaff_r11[5] = uVar12;
                    uVar16 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar19 = *puVar22;
                    puVar19[1] = uVar16;
                    puVar19[2] = uVar12;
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
            if (uVar16 <= unaff_r7[9]) {
              uVar10 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(iVar4,uVar20,uVar10);
            if (iVar4 == 0) {
              if (uVar16 <= unaff_r7[9]) goto LAB_0c52cf96;
LAB_0c52d14e:
              uVar16 = unaff_r11[4];
              uVar12 = unaff_r11[5];
              *puVar22 = unaff_r11[3];
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar20 = unaff_r7[8];
              uVar16 = *(uint *)(uVar20 - 0x14);
              uVar12 = *(uint *)(uVar20 - 0x10);
              unaff_r11[3] = *(uint *)(uVar20 - 0x18);
              unaff_r11[4] = uVar16;
              unaff_r11[5] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *(uint *)(uVar20 - 0x18) = *puVar22;
              *(uint *)(uVar20 - 0x14) = uVar16;
              *(uint *)(uVar20 - 0x10) = uVar12;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d14e;
LAB_0c52cf96:
              uVar16 = unaff_r11[4];
              uVar20 = unaff_r11[5];
              *puVar22 = unaff_r11[3];
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar20;
              uVar16 = puVar19[1];
              uVar20 = puVar19[2];
              unaff_r11[3] = *puVar19;
              unaff_r11[4] = uVar16;
              unaff_r11[5] = uVar20;
              uVar16 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              uVar20 = unaff_r7[4];
              *puVar19 = *puVar22;
              puVar19[1] = uVar16;
              puVar19[2] = (uint)pbVar6;
              if (uVar20 == 0) {
                pbVar6 = (byte *)((int)puVar19 + 1);
              }
              uVar16 = unaff_r7[8];
              if ((int)((uint)*(byte *)(uVar16 - 0x18) << 0x1f) < 0) {
                uVar20 = *(uint *)(uVar16 - 0x14);
                iVar4 = *(int *)(uVar16 - 0x10);
              }
              else {
                uVar20 = (uint)(*(byte *)(uVar16 - 0x18) >> 1);
                iVar4 = unaff_r7[8] - 0x17;
              }
              uVar16 = uVar12;
              if (uVar20 <= uVar12) {
                uVar16 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar16);
              if (iVar4 == 0) {
                if (uVar20 < uVar12) {
LAB_0c52cfea:
                  uVar16 = puVar19[1];
                  uVar12 = puVar19[2];
                  *puVar22 = *puVar19;
                  unaff_r7[0xe] = uVar16;
                  unaff_r7[0xf] = uVar12;
                  uVar20 = unaff_r7[8];
                  uVar16 = *(uint *)(uVar20 - 0x14);
                  uVar12 = *(uint *)(uVar20 - 0x10);
                  *puVar19 = *(uint *)(uVar20 - 0x18);
                  puVar19[1] = uVar16;
                  puVar19[2] = uVar12;
                  uVar16 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *(uint *)(uVar20 - 0x18) = *puVar22;
                  *(uint *)(uVar20 - 0x14) = uVar16;
                  *(uint *)(uVar20 - 0x10) = uVar12;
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
          uVar16 = (uint)bVar1;
          uVar12 = uVar16 & 1;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          unaff_r7[9] = uVar12;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar15 + 1);
          }
          else {
            uVar16 = puVar15[1];
            pbVar3 = (byte *)puVar15[2];
          }
          uVar12 = unaff_r7[5];
          if (uVar16 <= unaff_r7[5]) {
            uVar12 = uVar16;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar12);
          if (iVar4 == 0) {
            if (uVar16 < unaff_r7[5]) goto LAB_0c52d0a8;
LAB_0c52c8a4:
            uVar12 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar12 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar12 - 0x1c);
              unaff_r7[5] = *(uint *)(uVar12 - 0x20);
            }
            else {
              unaff_r7[5] = (uint)(*(byte *)(uVar12 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar12 = unaff_r7[5];
            if (uVar16 <= unaff_r7[5]) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar12);
            if (iVar4 == 0) {
              if (unaff_r7[5] < uVar16) {
LAB_0c52d188:
                uVar16 = puVar15[1];
                uVar12 = puVar15[2];
                *puVar22 = *puVar15;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar20 = unaff_r7[8];
                uVar16 = *(uint *)(uVar20 - 0x20);
                uVar12 = *(uint *)(uVar20 - 0x1c);
                *puVar15 = *(uint *)(uVar20 - 0x24);
                puVar15[1] = uVar16;
                puVar15[2] = uVar12;
                pbVar6 = (byte *)unaff_r7[0xe];
                uVar16 = unaff_r7[0xf];
                *(uint *)(uVar20 - 0x24) = *puVar22;
                *(byte **)(uVar20 - 0x20) = pbVar6;
                *(uint *)(uVar20 - 0x1c) = uVar16;
                bVar1 = (byte)unaff_r11[6];
                bVar18 = (byte)*puVar15;
                bVar23 = (bVar1 & 1) == 0;
                if (bVar23) {
                  uVar16 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar16 = unaff_r11[7];
                  pbVar6 = (byte *)unaff_r11[8];
                }
                unaff_r7[5] = bVar1 & 1;
                if (bVar23) {
                  pbVar6 = (byte *)((int)unaff_r11 + 0x19);
                }
                if ((bVar18 & 1) == 0) {
                  uVar12 = (uint)(bVar18 >> 1);
                  pbVar3 = (byte *)((int)puVar15 + 1);
                }
                else {
                  uVar12 = puVar15[1];
                  pbVar3 = (byte *)puVar15[2];
                }
                unaff_r7[9] = bVar18 & 1;
                uVar20 = uVar16;
                if (uVar12 <= uVar16) {
                  uVar20 = uVar12;
                }
                unaff_r7[4] = uVar16;
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
                if (iVar4 == 0) {
                  if (uVar12 < unaff_r7[4]) {
LAB_0c52d1ec:
                    unaff_r7[9] = unaff_r7[5];
                    uVar16 = unaff_r11[7];
                    uVar12 = unaff_r11[8];
                    *puVar22 = unaff_r11[6];
                    unaff_r7[0xe] = uVar16;
                    unaff_r7[0xf] = uVar12;
                    uVar16 = puVar15[1];
                    uVar12 = puVar15[2];
                    unaff_r11[6] = *puVar15;
                    unaff_r11[7] = uVar16;
                    unaff_r11[8] = uVar12;
                    uVar16 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar15 = *puVar22;
                    puVar15[1] = uVar16;
                    puVar15[2] = uVar12;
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
            uVar12 = unaff_r7[8];
            if ((int)((uint)*(byte *)(uVar12 - 0x24) << 0x1f) < 0) {
              iVar4 = *(int *)(uVar12 - 0x1c);
              unaff_r7[9] = *(uint *)(uVar12 - 0x20);
            }
            else {
              unaff_r7[9] = (uint)(*(byte *)(uVar12 - 0x24) >> 1);
              iVar4 = unaff_r7[8] - 0x23;
            }
            uVar12 = unaff_r7[9];
            if (uVar16 <= unaff_r7[9]) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(iVar4,unaff_r7[3],uVar12);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar16) goto LAB_0c52d5b0;
LAB_0c52d0da:
              uVar16 = unaff_r11[7];
              uVar12 = unaff_r11[8];
              *puVar22 = unaff_r11[6];
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = puVar15[1];
              uVar12 = puVar15[2];
              unaff_r11[6] = *puVar15;
              unaff_r11[7] = uVar16;
              unaff_r11[8] = uVar12;
              uVar16 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              uVar12 = unaff_r7[4];
              *puVar15 = *puVar22;
              puVar15[1] = uVar16;
              puVar15[2] = (uint)pbVar6;
              if (uVar12 == 0) {
                pbVar6 = (byte *)((int)puVar15 + 1);
              }
              uVar16 = unaff_r7[8];
              bVar1 = *(byte *)(uVar16 - 0x24);
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                uVar16 = unaff_r7[8];
                bVar1 = bVar1 >> 1;
              }
              uVar12 = (uint)bVar1;
              if (bVar23) {
                iVar4 = uVar16 - 0x23;
              }
              else {
                uVar12 = *(uint *)(uVar16 - 0x20);
                iVar4 = *(int *)(uVar16 - 0x1c);
              }
              uVar16 = unaff_r7[5];
              if (uVar12 <= unaff_r7[5]) {
                uVar16 = uVar12;
              }
              iVar4 = FUN_0ca4ed90(iVar4,pbVar6,uVar16);
              if (iVar4 != 0) {
                if (iVar4 < 0) goto LAB_0c52d7c2;
LAB_0c52d134:
                unaff_r7[9] = unaff_r7[4];
                goto LAB_0c52c8d8;
              }
              if (unaff_r7[5] <= uVar12) goto LAB_0c52d134;
LAB_0c52d7c2:
              uVar16 = puVar15[1];
              uVar12 = puVar15[2];
              uVar20 = unaff_r7[8];
              *puVar22 = *puVar15;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              puVar9 = (uint *)(uVar20 - 0x24);
              uVar16 = *(uint *)(uVar20 - 0x20);
              uVar12 = *(uint *)(uVar20 - 0x1c);
              *puVar15 = *puVar9;
              puVar15[1] = uVar16;
              puVar15[2] = uVar12;
            }
            else {
              if (-1 < iVar4) goto LAB_0c52d0da;
LAB_0c52d5b0:
              uVar20 = unaff_r7[8];
              puVar9 = (uint *)(uVar20 - 0x24);
              uVar16 = unaff_r11[7];
              uVar12 = unaff_r11[8];
              *puVar22 = unaff_r11[6];
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = *(uint *)(uVar20 - 0x20);
              uVar12 = *(uint *)(uVar20 - 0x1c);
              unaff_r11[6] = *puVar9;
              unaff_r11[7] = uVar16;
              unaff_r11[8] = uVar12;
            }
            uVar16 = unaff_r7[0xe];
            uVar12 = unaff_r7[0xf];
            *puVar9 = *puVar22;
            puVar9[1] = uVar16;
            puVar9[2] = uVar12;
            unaff_r7[9] = (byte)*puVar15 & 1;
          }
LAB_0c52c8d8:
          bVar1 = (byte)*puVar19;
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            unaff_r7[5] = (uint)(bVar1 >> 1);
            pbVar6 = (byte *)((int)puVar19 + 1);
          }
          else {
            pbVar6 = (byte *)puVar19[2];
            unaff_r7[5] = puVar19[1];
          }
          bVar1 = (byte)*puVar14;
          bVar23 = (bVar1 & 1) == 0;
          if (bVar23) {
            bVar1 = bVar1 >> 1;
          }
          uVar16 = (uint)bVar1;
          if (bVar23) {
            pbVar3 = (byte *)((int)puVar14 + 1);
          }
          else {
            uVar16 = puVar14[1];
            pbVar3 = (byte *)puVar14[2];
          }
          uVar12 = unaff_r7[5];
          if (uVar16 <= unaff_r7[5]) {
            uVar12 = uVar16;
          }
          unaff_r7[3] = (uint)pbVar3;
          iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar12);
          if (iVar4 == 0) {
            if (uVar16 < unaff_r7[5]) goto LAB_0c52d226;
LAB_0c52c920:
            if (unaff_r7[9] == 0) {
              pbVar6 = (byte *)((int)puVar15 + 1);
              unaff_r7[9] = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              pbVar6 = (byte *)puVar15[2];
              unaff_r7[9] = puVar15[1];
            }
            uVar12 = unaff_r7[9];
            if (uVar16 <= unaff_r7[9]) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[3],uVar12);
            if (iVar4 == 0) {
              if (unaff_r7[9] < uVar16) {
LAB_0c52d2d8:
                uVar16 = puVar14[1];
                uVar12 = puVar14[2];
                *puVar22 = *puVar14;
                unaff_r7[0xe] = uVar16;
                unaff_r7[0xf] = uVar12;
                uVar16 = puVar15[1];
                uVar12 = puVar15[2];
                *puVar14 = *puVar15;
                puVar14[1] = uVar16;
                puVar14[2] = uVar12;
                uVar16 = unaff_r7[0xe];
                uVar12 = unaff_r7[0xf];
                *puVar15 = *puVar22;
                puVar15[1] = uVar16;
                puVar15[2] = uVar12;
                if (((byte)*puVar19 & 1) == 0) {
                  uVar16 = (uint)(byte)((byte)*puVar19 >> 1);
                  pbVar6 = (byte *)((int)puVar19 + 1);
                }
                else {
                  uVar16 = puVar19[1];
                  pbVar6 = (byte *)puVar19[2];
                }
                if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
                  uVar12 = puVar14[1];
                  pbVar3 = (byte *)puVar14[2];
                }
                else {
                  uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
                  pbVar3 = (byte *)((int)puVar14 + 1);
                }
                uVar20 = uVar16;
                if (uVar12 <= uVar16) {
                  uVar20 = uVar12;
                }
                iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
                if (iVar4 == 0) {
                  if (uVar12 < uVar16) {
LAB_0c52d32a:
                    uVar16 = puVar19[1];
                    uVar12 = puVar19[2];
                    *puVar22 = *puVar19;
                    unaff_r7[0xe] = uVar16;
                    unaff_r7[0xf] = uVar12;
                    uVar16 = puVar14[1];
                    uVar12 = puVar14[2];
                    *puVar19 = *puVar14;
                    puVar19[1] = uVar16;
                    puVar19[2] = uVar12;
                    uVar16 = unaff_r7[0xe];
                    uVar12 = unaff_r7[0xf];
                    *puVar14 = *puVar22;
                    puVar14[1] = uVar16;
                    puVar14[2] = uVar12;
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
            uVar12 = unaff_r7[9];
            if (uVar16 <= unaff_r7[9]) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[3],uVar12);
            if (iVar4 == 0) {
              if (uVar16 <= unaff_r7[9]) goto LAB_0c52d24e;
LAB_0c52d5e4:
              uVar16 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar22 = *puVar19;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = puVar15[1];
              uVar12 = puVar15[2];
              *puVar19 = *puVar15;
              puVar19[1] = uVar16;
              puVar19[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              uVar12 = unaff_r7[0xf];
              *puVar15 = *puVar22;
              puVar15[1] = uVar16;
              puVar15[2] = uVar12;
            }
            else {
              if (iVar4 < 0) goto LAB_0c52d5e4;
LAB_0c52d24e:
              uVar16 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar22 = *puVar19;
              unaff_r7[0xe] = uVar16;
              unaff_r7[0xf] = uVar12;
              uVar16 = puVar14[1];
              uVar12 = puVar14[2];
              uVar20 = unaff_r7[4];
              *puVar19 = *puVar14;
              puVar19[1] = uVar16;
              puVar19[2] = uVar12;
              uVar16 = unaff_r7[0xe];
              pbVar6 = (byte *)unaff_r7[0xf];
              *puVar14 = *puVar22;
              puVar14[1] = uVar16;
              puVar14[2] = (uint)pbVar6;
              if (uVar20 == 0) {
                pbVar6 = (byte *)((int)puVar14 + 1);
              }
              bVar1 = (byte)*puVar15;
              bVar23 = (bVar1 & 1) == 0;
              if (bVar23) {
                bVar1 = bVar1 >> 1;
              }
              uVar16 = (uint)bVar1;
              if (bVar23) {
                pbVar3 = (byte *)((int)puVar15 + 1);
              }
              else {
                uVar16 = puVar15[1];
                pbVar3 = (byte *)puVar15[2];
              }
              uVar12 = unaff_r7[5];
              if (uVar16 <= unaff_r7[5]) {
                uVar12 = uVar16;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar12);
              if (iVar4 == 0) {
                if (uVar16 < unaff_r7[5]) {
LAB_0c52d29e:
                  uVar16 = puVar14[1];
                  uVar12 = puVar14[2];
                  *puVar22 = *puVar14;
                  unaff_r7[0xe] = uVar16;
                  unaff_r7[0xf] = uVar12;
                  uVar16 = puVar15[1];
                  uVar12 = puVar15[2];
                  *puVar14 = *puVar15;
                  puVar14[1] = uVar16;
                  puVar14[2] = uVar12;
                  uVar16 = unaff_r7[0xe];
                  uVar12 = unaff_r7[0xf];
                  *puVar15 = *puVar22;
                  puVar15[1] = uVar16;
                  puVar15[2] = uVar12;
                }
              }
              else if (iVar4 < 0) goto LAB_0c52d29e;
            }
          }
          uVar16 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          *puVar22 = *unaff_r11;
          unaff_r7[0xe] = uVar16;
          unaff_r7[0xf] = uVar12;
          uVar16 = puVar14[1];
          uVar12 = puVar14[2];
          *unaff_r11 = *puVar14;
          unaff_r11[1] = uVar16;
          unaff_r11[2] = uVar12;
          uVar16 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar14 = *puVar22;
          puVar14[1] = uVar16;
          puVar14[2] = uVar12;
        }
        if (unaff_r7[6] != 0) {
LAB_0c52d608:
          uVar16 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          unaff_r7[10] = *unaff_r11;
          unaff_r7[0xb] = uVar16;
          unaff_r7[0xc] = uVar12;
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
          uVar16 = unaff_r7[0xb];
          uVar12 = unaff_r7[0xc];
          unaff_r7[9] = (uint)pbVar6;
          if (((byte)unaff_r7[10] & 1) == 0) {
            uVar12 = (int)unaff_r7 + 0x29;
            uVar16 = (uint)(byte)((byte)unaff_r7[10] >> 1);
          }
          *unaff_r11 = 0;
          unaff_r11[1] = 0;
          unaff_r7[3] = (uint)(unaff_r7 + 10);
          unaff_r11[2] = 0;
          unaff_r7[4] = uVar12;
          unaff_r5 = unaff_r11;
          do {
            while( true ) {
              puVar22 = unaff_r5;
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar12 = (uint)(byte)((byte)puVar22[3] >> 1);
                pbVar3 = pbVar6;
              }
              uVar20 = uVar16;
              if (uVar12 <= uVar16) {
                uVar20 = uVar12;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
              unaff_r5 = puVar22 + 3;
              if (iVar4 != 0) break;
              if (uVar16 <= uVar12) goto LAB_0c52d67e;
              pbVar6 = pbVar6 + 0xc;
            }
            pbVar6 = pbVar6 + 0xc;
          } while (iVar4 < 0);
LAB_0c52d67e:
          puVar19 = (uint *)unaff_r7[8];
          unaff_r7[5] = (uint)puVar22;
          puVar15 = unaff_r5;
          puVar14 = unaff_r11;
          if (unaff_r11 != puVar22) {
            pbVar6 = (byte *)((int)puVar19 + -0xb);
            do {
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar12 = (uint)(pbVar6[-1] >> 1);
                pbVar3 = pbVar6;
              }
              uVar20 = uVar16;
              if (uVar12 <= uVar16) {
                uVar20 = uVar12;
              }
              iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
              puVar19 = (uint *)(pbVar6 + -1);
              if (iVar4 == 0) {
                if (uVar12 < uVar16) goto LAB_0c52e9fe;
              }
              else if (iVar4 < 0) goto LAB_0c52e9fe;
              pbVar6 = pbVar6 + -0xc;
            } while( true );
          }
          if (unaff_r5 < puVar19) {
            puVar22 = (uint *)unaff_r7[8];
            do {
              puVar19 = puVar22 + -3;
              if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
                uVar12 = puVar22[-2];
                pbVar6 = (byte *)puVar22[-1];
              }
              else {
                uVar12 = (uint)(byte)((byte)puVar22[-3] >> 1);
                pbVar6 = (byte *)((int)puVar22 + -0xb);
              }
              uVar20 = uVar16;
              if (uVar12 <= uVar16) {
                uVar20 = uVar12;
              }
              iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[4],uVar20);
              if (iVar4 == 0) {
                if (uVar12 < uVar16) {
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
          uVar16 = unaff_r11[1];
          pbVar6 = (byte *)unaff_r11[2];
        }
        else {
          uVar16 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 1);
        }
        if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
          uVar12 = unaff_r11[-2];
          pbVar3 = (byte *)unaff_r11[-1];
        }
        else {
          uVar12 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
          pbVar3 = (byte *)((int)unaff_r11 + -0xb);
        }
        uVar20 = uVar16;
        if (uVar12 <= uVar16) {
          uVar20 = uVar12;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
        if (iVar4 == 0) {
          if (uVar12 < uVar16) goto LAB_0c52d608;
        }
        else if (iVar4 < 0) goto LAB_0c52d608;
        uVar16 = *unaff_r11;
        uVar12 = unaff_r11[1];
        uVar20 = unaff_r11[2];
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r7[10] = uVar16;
        unaff_r7[0xb] = uVar12;
        unaff_r7[0xc] = uVar20;
        unaff_r7[3] = (uint)(unaff_r7 + 10);
        if ((int)((uint)*(byte *)(unaff_r7[8] - 0xc) << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7[8] - 8);
          iVar4 = *(int *)(unaff_r7[8] - 4);
        }
        else {
          uVar16 = (uint)(*(byte *)(unaff_r7[8] - 0xc) >> 1);
          iVar4 = unaff_r7[8] - 0xb;
        }
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar20 = unaff_r7[0xb];
          uVar12 = unaff_r7[0xc];
        }
        else {
          uVar12 = (int)unaff_r7 + 0x29;
          uVar20 = (uint)(byte)((byte)unaff_r7[10] >> 1);
        }
        unaff_r7[9] = uVar12;
        uVar12 = uVar16;
        if (uVar20 <= uVar16) {
          uVar12 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(unaff_r7[9],iVar4,uVar12);
        if (iVar4 == 0) {
          if (uVar20 < uVar16) {
LAB_0c52d7f6:
            pbVar6 = (byte *)((int)unaff_r11 + 0xd);
            do {
              puVar14 = (uint *)(pbVar6 + -1);
              if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
                uVar16 = *(uint *)(pbVar6 + 3);
                pbVar3 = *(byte **)(pbVar6 + 7);
              }
              else {
                uVar16 = (uint)(pbVar6[-1] >> 1);
                pbVar3 = pbVar6;
              }
              uVar12 = uVar16;
              if (uVar20 <= uVar16) {
                uVar12 = uVar20;
              }
              iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar12);
              if (iVar4 == 0) {
                if (uVar20 < uVar16) goto LAB_0c52d856;
              }
              else if (iVar4 < 0) goto LAB_0c52d856;
              pbVar6 = pbVar6 + 0xc;
            } while( true );
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d7f6;
        puVar14 = unaff_r11 + 3;
        if (puVar14 < (uint *)unaff_r7[8]) {
          do {
            pbVar6 = (byte *)((int)puVar14 + 1);
            if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
              uVar16 = puVar14[1];
              pbVar6 = (byte *)puVar14[2];
            }
            else {
              uVar16 = (uint)(byte)((byte)*puVar14 >> 1);
            }
            uVar12 = uVar16;
            if (uVar20 <= uVar16) {
              uVar12 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar6,uVar12);
            if (iVar4 == 0) {
              if (uVar20 < uVar16) goto LAB_0c52d856;
            }
            else if (iVar4 < 0) goto LAB_0c52d856;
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
      uVar12 = uVar16 - 2;
      unaff_r7[4] = unaff_r7[7];
      unaff_r7[6] = (int)uVar12 >> 1;
      unaff_r7[1] = uVar12;
      unaff_r7[7] = uVar16;
      puVar14 = unaff_r11 + (uVar12 & 0xfffffffe) + ((int)uVar12 >> 1);
      goto LAB_0c52cb90;
    }
    puVar14 = (uint *)unaff_r7[8];
    unaff_r7[9] = (uint)unaff_r11;
    if (unaff_r7[6] == 0) {
      puVar22 = (uint *)unaff_r7[9];
      if (puVar14 == puVar22) {
        return;
      }
      puVar19 = puVar22 + 3;
      if (puVar14 == puVar19) {
        return;
      }
      pbVar6 = (byte *)((int)puVar22 + -0xb);
      goto LAB_0c52cb10;
    }
    if (puVar14 == unaff_r11) {
      return;
    }
    puVar22 = unaff_r11 + 3;
    if (puVar14 == puVar22) {
      return;
    }
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
    goto LAB_0c52caac;
  }
  uVar12 = uVar16;
  if (uVar20 <= uVar16) {
    uVar12 = uVar20;
  }
  iVar4 = FUN_0ca4ed90(iVar13,iVar4,uVar12);
  if (iVar4 == 0) {
    if (uVar16 <= uVar20) {
      return;
    }
  }
  else if (-1 < iVar4) {
    return;
  }
  pbVar6 = (byte *)unaff_r7[9];
  puVar14 = (uint *)(pbVar6 + 0xc);
  uVar16 = *(uint *)(pbVar6 + 0x10);
  uVar12 = *(uint *)(pbVar6 + 0x14);
  unaff_r7[0xd] = *puVar14;
  unaff_r7[0xe] = uVar16;
  unaff_r7[0xf] = uVar12;
  uVar16 = puVar19[1];
  uVar12 = puVar19[2];
  *puVar14 = *puVar19;
  *(uint *)(pbVar6 + 0x10) = uVar16;
  *(uint *)(pbVar6 + 0x14) = uVar12;
  uVar16 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar19 = unaff_r7[0xd];
  puVar19[1] = uVar16;
  puVar19[2] = uVar12;
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    uVar16 = *(uint *)(pbVar6 + 4);
    pbVar3 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar3 = pbVar6 + 1;
    uVar16 = (uint)(*pbVar6 >> 1);
  }
  if (bVar18 == 0) {
    iVar4 = unaff_r7[9] + 0xd;
  }
  else {
    iVar4 = *(int *)(unaff_r7[9] + 0x14);
  }
  uVar12 = uVar16;
  if (uVar20 <= uVar16) {
    uVar12 = uVar20;
  }
  iVar4 = FUN_0ca4ed90(iVar4,pbVar3,uVar12);
  if (iVar4 == 0) {
    if (uVar16 <= uVar20) {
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
  uVar16 = puVar22[1];
  uVar12 = puVar22[2];
  unaff_r7[0xd] = *puVar22;
  unaff_r7[0xe] = uVar16;
  unaff_r7[0xf] = uVar12;
  uVar16 = puVar14[1];
  uVar12 = puVar14[2];
  *puVar22 = *puVar14;
  puVar22[1] = uVar16;
  puVar22[2] = uVar12;
  uVar16 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar14 = unaff_r7[0xd];
  puVar14[1] = uVar16;
  puVar14[2] = uVar12;
  return;
LAB_0c52e9fe:
  if (unaff_r5 < puVar19) {
LAB_0c52db48:
    puVar22 = unaff_r7 + 0xd;
    unaff_r7[2] = (uint)unaff_r5;
    unaff_r7[1] = (uint)puVar19;
LAB_0c52db5e:
    uVar12 = unaff_r5[1];
    uVar20 = unaff_r5[2];
    *puVar22 = *unaff_r5;
    puVar22[1] = uVar12;
    puVar22[2] = uVar20;
    uVar12 = puVar19[1];
    uVar20 = puVar19[2];
    *unaff_r5 = *puVar19;
    unaff_r5[1] = uVar12;
    unaff_r5[2] = uVar20;
    uVar12 = puVar22[1];
    uVar20 = puVar22[2];
    *puVar19 = *puVar22;
    puVar19[1] = uVar12;
    puVar19[2] = uVar20;
    unaff_r7[5] = (uint)unaff_r5;
    puVar15 = unaff_r5;
    do {
      unaff_r5 = puVar15 + 3;
      uVar12 = unaff_r7[5] + 0xd;
      if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
        uVar20 = puVar15[4];
        uVar12 = puVar15[5];
      }
      else {
        uVar20 = (uint)(byte)((byte)*unaff_r5 >> 1);
      }
      uVar10 = uVar16;
      if (uVar20 <= uVar16) {
        uVar10 = uVar20;
      }
      iVar4 = FUN_0ca4ed90(uVar12,unaff_r7[4],uVar10);
      if (iVar4 == 0) {
        if (uVar16 <= uVar20) goto LAB_0c52dba2;
      }
      else if (-1 < iVar4) goto LAB_0c52dba2;
      unaff_r7[5] = (uint)unaff_r5;
      puVar15 = unaff_r5;
    } while( true );
  }
  goto LAB_0c52da58;
LAB_0c52dba2:
  *unaff_r7 = (uint)puVar22;
  pbVar6 = (byte *)((int)puVar19 + -0xb);
  do {
    if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar6 + 3);
      pbVar3 = *(byte **)(pbVar6 + 7);
    }
    else {
      uVar12 = (uint)(pbVar6[-1] >> 1);
      pbVar3 = pbVar6;
    }
    uVar20 = uVar16;
    if (uVar12 <= uVar16) {
      uVar20 = uVar12;
    }
    iVar4 = FUN_0ca4ed90(pbVar3,unaff_r7[4],uVar20);
    puVar19 = (uint *)(pbVar6 + -1);
    if (iVar4 == 0) {
      if (uVar12 < uVar16) break;
    }
    else if (iVar4 < 0) break;
    pbVar6 = pbVar6 + -0xc;
  } while( true );
  puVar22 = (uint *)*unaff_r7;
  if (puVar19 <= unaff_r5) goto code_r0x0c52dd3a;
  goto LAB_0c52db5e;
code_r0x0c52dd3a:
  puVar19 = (uint *)unaff_r7[1];
  puVar15 = (uint *)unaff_r7[2];
LAB_0c52da52:
  if (unaff_r11 == (uint *)unaff_r7[5]) {
LAB_0c52d9ca:
    if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
    }
    puVar22 = (uint *)unaff_r7[3];
    uVar16 = *puVar22;
    uVar12 = puVar22[1];
    unaff_r5[-1] = puVar22[2];
    unaff_r5[-2] = uVar12;
    unaff_r5[-3] = uVar16;
    if (puVar19 <= puVar15) {
      unaff_r7[9] = 1;
      goto LAB_0c52d9f6;
    }
    goto LAB_0c52db24;
  }
LAB_0c52da58:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar16 = unaff_r5[-2];
  uVar12 = unaff_r5[-1];
  *unaff_r11 = unaff_r5[-3];
  unaff_r11[1] = uVar16;
  unaff_r11[2] = uVar12;
  puVar22 = (uint *)unaff_r7[3];
  uVar16 = puVar22[1];
  uVar12 = puVar22[2];
  unaff_r5[-3] = *puVar22;
  unaff_r5[-2] = uVar16;
  unaff_r5[-1] = uVar12;
  if (puVar19 <= puVar15) goto code_r0x0c52da7a;
LAB_0c52db24:
  FUN_0c52bdec(puVar14,unaff_r7[5],unaff_r7[7],unaff_r7[6]);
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
    uVar16 = (uint)(bVar1 >> 1);
    unaff_r7[4] = (uint)((int)unaff_r11 + 1);
  }
  else {
    uVar16 = unaff_r11[1];
    unaff_r7[4] = unaff_r11[2];
  }
  if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
    uVar12 = unaff_r11[4];
    uVar20 = unaff_r11[5];
  }
  else {
    uVar20 = unaff_r7[9];
    uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
  }
  uVar10 = uVar16;
  if (uVar12 <= uVar16) {
    uVar10 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(uVar20,unaff_r7[4],uVar10);
  if (iVar4 == 0) {
    if (uVar12 < uVar16) {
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
      uVar8 = uVar12;
      if (uVar10 <= uVar12) {
        uVar8 = uVar10;
      }
      unaff_r7[4] = (uint)pbVar6;
      iVar4 = FUN_0ca4ed90(pbVar6,uVar20,uVar8);
      uVar20 = unaff_r7[4];
      if (iVar4 == 0) {
        if (uVar10 < uVar12) {
LAB_0c52f428:
          uVar16 = unaff_r11[1];
          uVar12 = unaff_r11[2];
          unaff_r7[0xd] = *unaff_r11;
          unaff_r7[0xe] = uVar16;
          unaff_r7[0xf] = uVar12;
          *unaff_r11 = unaff_r11[6];
          unaff_r11[1] = unaff_r11[7];
          unaff_r11[2] = unaff_r11[8];
          uVar16 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          unaff_r11[6] = unaff_r7[0xd];
          unaff_r11[7] = uVar16;
          unaff_r11[8] = uVar12;
          goto LAB_0c52ef12;
        }
      }
      else if (iVar4 < 0) goto LAB_0c52f428;
      uVar12 = unaff_r11[1];
      uVar8 = unaff_r11[2];
      puVar22 = unaff_r7 + 0xd;
      *puVar22 = *unaff_r11;
      unaff_r7[0xe] = uVar12;
      unaff_r7[0xf] = uVar8;
      puVar19 = unaff_r11 + 3;
      *unaff_r11 = *puVar19;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar12 = unaff_r7[0xe];
      uVar8 = unaff_r7[0xf];
      *puVar19 = *puVar22;
      unaff_r11[4] = uVar12;
      unaff_r11[5] = uVar8;
      if (unaff_r7[3] != 0) {
        unaff_r7[9] = unaff_r11[5];
      }
      uVar12 = uVar16;
      if (uVar10 <= uVar16) {
        uVar12 = uVar10;
      }
      iVar4 = FUN_0ca4ed90(uVar20,unaff_r7[9],uVar12);
      if (iVar4 == 0) {
        if (uVar16 <= uVar10) goto LAB_0c52ef12;
      }
      else if (-1 < iVar4) goto LAB_0c52ef12;
      uVar16 = unaff_r11[4];
      uVar12 = unaff_r11[5];
      *puVar22 = *puVar19;
      unaff_r7[0xe] = uVar16;
      unaff_r7[0xf] = uVar12;
      *puVar19 = unaff_r11[6];
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar16 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      unaff_r11[6] = *puVar22;
      unaff_r11[7] = uVar16;
      unaff_r11[8] = uVar12;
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
  uVar8 = uVar12;
  if (uVar10 <= uVar12) {
    uVar8 = uVar10;
  }
  unaff_r7[3] = bVar1 & 1;
  iVar4 = FUN_0ca4ed90(pbVar6,uVar20,uVar8);
  uVar20 = unaff_r7[3];
  if (iVar4 == 0) {
    if (uVar12 <= uVar10) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  puVar22 = unaff_r7 + 0xd;
  puVar19 = unaff_r11 + 3;
  uVar12 = unaff_r11[4];
  uVar8 = unaff_r11[5];
  *puVar22 = *puVar19;
  unaff_r7[0xe] = uVar12;
  unaff_r7[0xf] = uVar8;
  *puVar19 = unaff_r11[6];
  unaff_r11[4] = unaff_r11[7];
  unaff_r11[5] = unaff_r11[8];
  uVar12 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  unaff_r11[6] = *puVar22;
  unaff_r11[7] = uVar12;
  unaff_r11[8] = uVar8;
  if (uVar20 != 0) {
    unaff_r7[9] = unaff_r11[5];
  }
  uVar12 = uVar16;
  if (uVar10 <= uVar16) {
    uVar12 = uVar10;
  }
  iVar4 = FUN_0ca4ed90(unaff_r7[9],unaff_r7[4],uVar12);
  if (iVar4 == 0) {
    if (uVar16 <= uVar10) goto LAB_0c52ef12;
  }
  else if (-1 < iVar4) goto LAB_0c52ef12;
  uVar16 = unaff_r11[1];
  uVar12 = unaff_r11[2];
  *puVar22 = *unaff_r11;
  unaff_r7[0xe] = uVar16;
  unaff_r7[0xf] = uVar12;
  *unaff_r11 = *puVar19;
  unaff_r11[1] = unaff_r11[4];
  unaff_r11[2] = unaff_r11[5];
  uVar16 = unaff_r7[0xe];
  uVar12 = unaff_r7[0xf];
  *puVar19 = *puVar22;
  unaff_r11[4] = uVar16;
  unaff_r11[5] = uVar12;
LAB_0c52ef12:
  if ((uint *)unaff_r7[5] != unaff_r11 + 9) {
    unaff_r7[9] = 0;
    pbVar6 = (byte *)((int)unaff_r11 + 0x25);
    do {
      puVar22 = (uint *)(pbVar6 + -1);
      if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
        pbVar3 = *(byte **)(pbVar6 + -5);
        uVar16 = *(uint *)(pbVar6 + -9);
      }
      else {
        pbVar3 = pbVar6 + -0xc;
        uVar16 = (uint)(pbVar6[-0xd] >> 1);
      }
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar6 + 3);
        pbVar11 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar11 = pbVar6;
      }
      uVar20 = uVar16;
      if (uVar12 <= uVar16) {
        uVar20 = uVar12;
      }
      unaff_r7[4] = uVar16;
      iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar20);
      if (iVar4 == 0) {
        if (uVar12 < unaff_r7[4]) {
LAB_0c52f562:
          uVar16 = *(uint *)(pbVar6 + 3);
          uVar12 = *(uint *)(pbVar6 + 7);
          unaff_r7[0xd] = *puVar22;
          unaff_r7[0xe] = uVar16;
          unaff_r7[0xf] = uVar12;
          uVar16 = unaff_r7[0xd];
          *puVar22 = 0;
          pbVar6[3] = 0;
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          bVar23 = ((byte)uVar16 & 1) == 0;
          pbVar6[7] = 0;
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          uVar12 = unaff_r7[0xe];
          if (bVar23) {
            uVar12 = (uint)(byte)((byte)uVar16 >> 1);
          }
          uVar16 = (int)unaff_r7 + 0x35;
          if (!bVar23) {
            uVar16 = unaff_r7[0xf];
          }
          unaff_r7[3] = (uint)puVar22;
          unaff_r7[4] = uVar16;
          puVar19 = (uint *)(pbVar6 + -0xd);
          while( true ) {
            puVar15 = puVar19;
            uVar16 = puVar15[1];
            uVar20 = puVar15[2];
            *puVar22 = *puVar15;
            puVar22[1] = uVar16;
            puVar22[2] = uVar20;
            *(byte *)puVar15 = 0;
            *(byte *)((int)puVar15 + 1) = 0;
            if (unaff_r11 == puVar15) break;
            bVar1 = (byte)puVar15[-3];
            pbVar3 = (byte *)((int)puVar15 + -0xb);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar16 = (uint)bVar1;
            if (!bVar23) {
              uVar16 = puVar15[-2];
              pbVar3 = (byte *)puVar15[-1];
            }
            uVar20 = uVar16;
            if (uVar12 <= uVar16) {
              uVar20 = uVar12;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[4],pbVar3,uVar20);
            if (iVar4 == 0) {
              if (uVar16 <= uVar12) break;
            }
            else if (-1 < iVar4) break;
            puVar19 = puVar15 + -3;
            puVar22 = puVar15;
          }
          uVar20 = unaff_r7[9];
          uVar16 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar16;
          puVar15[2] = uVar12;
          unaff_r7[9] = uVar20 + 1;
          if (uVar20 + 1 == 8) goto code_r0x0c52f600;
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
  if (puVar14 < (uint *)unaff_r7[8]) {
    iVar4 = unaff_r7[8] - 0xb;
    do {
      while( true ) {
        puVar22 = (uint *)(iVar4 + -1);
        if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
          uVar16 = *(uint *)(iVar4 + 3);
          iVar13 = *(int *)(iVar4 + 7);
        }
        else {
          uVar16 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar13 = iVar4;
        }
        uVar12 = uVar16;
        if (uVar20 <= uVar16) {
          uVar12 = uVar20;
        }
        iVar13 = FUN_0ca4ed90(unaff_r7[9],iVar13,uVar12);
        if (iVar13 != 0) break;
        if (uVar16 <= uVar20) goto LAB_0c52d88e;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar13 < 0);
LAB_0c52d88e:
    if (puVar14 < puVar22) {
      puVar19 = unaff_r7 + 0xd;
      unaff_r7[4] = (uint)unaff_r11;
      do {
        uVar16 = puVar14[1];
        uVar12 = puVar14[2];
        *puVar19 = *puVar14;
        puVar19[1] = uVar16;
        puVar19[2] = uVar12;
        uVar16 = puVar22[1];
        uVar12 = puVar22[2];
        *puVar14 = *puVar22;
        puVar14[1] = uVar16;
        puVar14[2] = uVar12;
        uVar16 = puVar19[1];
        uVar12 = puVar19[2];
        *puVar22 = *puVar19;
        puVar22[1] = uVar16;
        puVar22[2] = uVar12;
        do {
          while( true ) {
            puVar15 = puVar14;
            puVar14 = puVar15 + 3;
            bVar1 = (byte)*puVar14;
            pbVar6 = (byte *)((int)puVar15 + 0xd);
            bVar23 = (bVar1 & 1) == 0;
            if (bVar23) {
              bVar1 = bVar1 >> 1;
            }
            uVar16 = (uint)bVar1;
            if (!bVar23) {
              uVar16 = puVar15[4];
              pbVar6 = (byte *)puVar15[5];
            }
            uVar12 = uVar16;
            if (uVar20 <= uVar16) {
              uVar12 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar6,uVar12);
            if (iVar4 != 0) break;
            if (uVar20 < uVar16) goto LAB_0c52edac;
          }
        } while (-1 < iVar4);
LAB_0c52edac:
        unaff_r7[5] = (uint)puVar19;
        pbVar6 = (byte *)((int)puVar22 + -0xb);
        do {
          while( true ) {
            puVar22 = (uint *)(pbVar6 + -1);
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar16 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar16 = (uint)(pbVar6[-1] >> 1);
              pbVar3 = pbVar6;
            }
            uVar12 = uVar16;
            if (uVar20 <= uVar16) {
              uVar12 = uVar20;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[9],pbVar3,uVar12);
            if (iVar4 != 0) break;
            if (uVar16 <= uVar20) goto LAB_0c52ede8;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52ede8:
        puVar19 = (uint *)unaff_r7[5];
      } while (puVar14 < puVar22);
      puVar22 = (uint *)unaff_r7[4];
      goto LAB_0c52ca40;
    }
  }
LAB_0c52ca3a:
  puVar15 = puVar14 + -3;
  puVar22 = unaff_r11;
LAB_0c52ca40:
  unaff_r11 = puVar15;
  if (puVar22 == puVar15) {
LAB_0c52d828:
    if ((int)((uint)(byte)puVar14[-3] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar14[-1],puVar14[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar22[2],*puVar22 & 0xfffffffe);
    }
    uVar16 = puVar15[1];
    uVar12 = puVar15[2];
    *puVar22 = *puVar15;
    puVar22[1] = uVar16;
    puVar22[2] = uVar12;
    *(byte *)((int)puVar14 + -0xb) = 0;
    *(byte *)(puVar14 + -3) = 0;
  }
  puVar22 = (uint *)unaff_r7[3];
  pbVar6 = (byte *)puVar22[1];
  uVar16 = puVar22[2];
  *unaff_r11 = *puVar22;
  unaff_r11[1] = (uint)pbVar6;
  unaff_r11[2] = uVar16;
  unaff_r11 = puVar14;
  goto LAB_0c52be02;
LAB_0c52cb90:
  do {
    uVar16 = unaff_r7[9];
    iVar4 = (int)((int)puVar14 - uVar16) >> 2;
    if ((int)(unaff_r7[6] + iVar4 * 0x55555555) < 0 == SBORROW4(unaff_r7[6],iVar4 * -0x55555555)) {
      iVar13 = iVar4 * 0x55555556 + 1;
      iVar4 = iVar4 * 0x55555556 + 2;
      bVar1 = *(byte *)(uVar16 + iVar13 * 0xc);
      puVar22 = (uint *)(uVar16 + iVar13 * 0xc);
      uVar16 = bVar1 & 1;
      if (iVar4 < (int)unaff_r7[7]) {
        bVar18 = (byte)puVar22[3];
        if ((bVar18 & 1) == 0) {
          uVar12 = (uint)(bVar18 >> 1);
          pbVar6 = (byte *)((int)puVar22 + 0xd);
        }
        else {
          uVar12 = puVar22[4];
          pbVar6 = (byte *)puVar22[5];
        }
        if ((bVar1 & 1) == 0) {
          pbVar3 = (byte *)((int)puVar22 + 1);
          uVar20 = (uint)(byte)((byte)*puVar22 >> 1);
        }
        else {
          uVar20 = puVar22[1];
          pbVar3 = (byte *)puVar22[2];
        }
        uVar10 = uVar12;
        if (uVar20 <= uVar12) {
          uVar10 = uVar20;
        }
        unaff_r7[5] = bVar18 & 1;
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar2 == 0) {
          if (uVar20 < uVar12) {
LAB_0c52d426:
            puVar22 = puVar22 + 3;
            iVar13 = iVar4;
            uVar16 = unaff_r7[5];
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d426;
      }
      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
        uVar12 = puVar14[1];
        pbVar6 = (byte *)puVar14[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar14 >> 1);
        pbVar6 = (byte *)((int)puVar14 + 1);
      }
      if (uVar16 == 0) {
        pbVar3 = (byte *)((int)puVar22 + 1);
        uVar16 = (uint)(byte)((byte)*puVar22 >> 1);
      }
      else {
        uVar16 = puVar22[1];
        pbVar3 = (byte *)puVar22[2];
      }
      uVar20 = uVar12;
      if (uVar16 <= uVar12) {
        uVar20 = uVar16;
      }
      iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
      if (iVar4 == 0) {
        if (uVar12 <= uVar16) {
LAB_0c52cc32:
          uVar16 = puVar14[1];
          uVar12 = puVar14[2];
          unaff_r7[0xd] = *puVar14;
          unaff_r7[0xe] = uVar16;
          unaff_r7[0xf] = uVar12;
          uVar16 = unaff_r7[4];
          uVar12 = unaff_r7[0xe];
          uVar20 = unaff_r7[0xf];
          *puVar14 = uVar16;
          puVar14[1] = uVar16;
          puVar14[2] = uVar16;
          bVar23 = ((byte)unaff_r7[0xd] & 1) != 0;
          uVar16 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
          if (bVar23) {
            uVar16 = uVar12;
          }
          unaff_r7[5] = uVar16;
          uVar16 = (int)unaff_r7 + 0x35;
          if (bVar23) {
            uVar16 = uVar20;
          }
          unaff_r7[2] = uVar16;
          puVar19 = puVar14;
LAB_0c52cc6a:
          do {
            puVar15 = puVar22;
            uVar20 = unaff_r7[4];
            uVar16 = puVar15[1];
            uVar12 = puVar15[2];
            *puVar19 = *puVar15;
            puVar19[1] = uVar16;
            puVar19[2] = uVar12;
            *(short *)puVar15 = (short)uVar20;
            if ((int)unaff_r7[6] < iVar13) break;
            iVar4 = iVar13 * 2 + 1;
            bVar1 = *(byte *)(unaff_r7[9] + iVar4 * 0xc);
            puVar22 = (uint *)(unaff_r7[9] + iVar4 * 0xc);
            iVar13 = iVar13 * 2 + 2;
            if (iVar13 < (int)unaff_r7[7]) {
              bVar18 = (byte)puVar22[3];
              unaff_r7[3] = bVar18 & 1;
              if ((bVar18 & 1) == 0) {
                uVar16 = (uint)(bVar18 >> 1);
                pbVar6 = (byte *)((int)puVar22 + 0xd);
              }
              else {
                uVar16 = puVar22[4];
                pbVar6 = (byte *)puVar22[5];
              }
              if ((bVar1 & 1) == 0) {
                pbVar3 = (byte *)((int)puVar22 + 1);
                uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
              }
              else {
                uVar12 = puVar22[1];
                pbVar3 = (byte *)puVar22[2];
              }
              uVar20 = uVar16;
              if (uVar12 <= uVar16) {
                uVar20 = uVar12;
              }
              *unaff_r7 = uVar12;
              iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar20);
              if (iVar2 == 0) {
                if (uVar16 <= *unaff_r7) goto LAB_0c52cce0;
              }
              else if (-1 < iVar2) goto LAB_0c52cce0;
              puVar22 = puVar22 + 3;
              if (unaff_r7[3] != 0) goto LAB_0c52cce6;
LAB_0c52d4cc:
              pbVar6 = (byte *)((int)puVar22 + 1);
              uVar16 = (uint)(byte)((byte)*puVar22 >> 1);
            }
            else {
LAB_0c52cce0:
              iVar13 = iVar4;
              if ((bVar1 & 1) == 0) goto LAB_0c52d4cc;
LAB_0c52cce6:
              uVar16 = puVar22[1];
              pbVar6 = (byte *)puVar22[2];
            }
            uVar12 = unaff_r7[5];
            if (uVar16 <= unaff_r7[5]) {
              uVar12 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[2],uVar12);
            puVar19 = puVar15;
            if (iVar4 != 0) {
              if (iVar4 < 0) break;
              goto LAB_0c52cc6a;
            }
          } while (unaff_r7[5] <= uVar16);
          uVar16 = unaff_r7[0xe];
          uVar12 = unaff_r7[0xf];
          *puVar15 = unaff_r7[0xd];
          puVar15[1] = uVar16;
          puVar15[2] = uVar12;
        }
      }
      else if (-1 < iVar4) goto LAB_0c52cc32;
    }
    bVar23 = puVar14 != (uint *)unaff_r7[9];
    puVar14 = puVar14 + -3;
  } while (bVar23);
  uVar12 = unaff_r7[1];
  puVar14 = (uint *)unaff_r7[8];
  puVar22 = unaff_r7 + 10;
  uVar16 = unaff_r7[7];
  do {
    puVar19 = (uint *)unaff_r7[9];
    iVar4 = 0;
    unaff_r7[8] = (int)uVar12 >> 1;
    uVar12 = puVar19[1];
    uVar20 = puVar19[2];
    *puVar22 = *puVar19;
    puVar22[1] = uVar12;
    puVar22[2] = uVar20;
    *puVar19 = 0;
    puVar19[1] = 0;
    unaff_r7[6] = (uint)puVar22;
    unaff_r7[7] = (uint)puVar14;
    puVar19[2] = 0;
    do {
      iVar13 = iVar4 * 2 + 2;
      puVar15 = puVar19 + (iVar4 + 1) * 3;
      iVar4 = iVar4 * 2 + 1;
      if (iVar13 < (int)uVar16) {
        if (((byte)puVar15[3] & 1) == 0) {
          uVar12 = (uint)(byte)((byte)puVar15[3] >> 1);
          pbVar6 = (byte *)((int)puVar15 + 0xd);
        }
        else {
          uVar12 = puVar15[4];
          pbVar6 = (byte *)puVar15[5];
        }
        if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
          uVar20 = puVar15[1];
          pbVar3 = (byte *)puVar15[2];
        }
        else {
          uVar20 = (uint)(byte)((byte)*puVar15 >> 1);
          pbVar3 = (byte *)((int)puVar15 + 1);
        }
        uVar10 = uVar12;
        if (uVar20 <= uVar12) {
          uVar10 = uVar20;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar2 == 0) {
          if (uVar20 < uVar12) {
LAB_0c52d432:
            puVar15 = puVar15 + 3;
            iVar4 = iVar13;
          }
        }
        else if (iVar2 < 0) goto LAB_0c52d432;
      }
      uVar12 = puVar15[1];
      uVar20 = puVar15[2];
      *puVar19 = *puVar15;
      puVar19[1] = uVar12;
      puVar19[2] = uVar20;
      uVar12 = unaff_r7[8];
      *(undefined2 *)puVar15 = 0;
      puVar19 = puVar15;
    } while (iVar4 <= (int)uVar12);
    puVar22 = (uint *)unaff_r7[6];
    uVar12 = unaff_r7[7];
    puVar14 = (uint *)(uVar12 - 0xc);
    if (puVar15 == puVar14) {
      uVar20 = puVar22[1];
      uVar10 = puVar22[2];
      *puVar14 = *puVar22;
      *(uint *)(uVar12 - 8) = uVar20;
      *(uint *)(uVar12 - 4) = uVar10;
    }
    else {
      pbVar6 = (byte *)((int)puVar15 + (0xc - unaff_r7[9]));
      uVar20 = *(uint *)(uVar12 - 8);
      uVar10 = *(uint *)(uVar12 - 4);
      *puVar15 = *puVar14;
      puVar15[1] = uVar20;
      puVar15[2] = uVar10;
      uVar20 = puVar22[1];
      uVar10 = puVar22[2];
      *puVar14 = *puVar22;
      *(uint *)(uVar12 - 8) = uVar20;
      *(uint *)(uVar12 - 4) = uVar10;
      if (0xc < (int)pbVar6) {
        uVar20 = ((int)pbVar6 >> 2) * -0x55555555 - 2;
        uVar12 = (int)uVar20 >> 1;
        bVar1 = (byte)*puVar15;
        puVar19 = (uint *)(unaff_r7[9] + ((uVar20 & 0xfffffffe) + uVar12) * 4);
        bVar18 = (byte)*puVar19;
        bVar23 = (bVar1 & 1) == 0;
        unaff_r7[8] = uVar12;
        if (bVar23) {
          bVar1 = bVar1 >> 1;
        }
        uVar12 = (uint)bVar1;
        if (bVar23) {
          pbVar6 = (byte *)((int)puVar15 + 1);
        }
        else {
          uVar12 = puVar15[1];
          pbVar6 = (byte *)puVar15[2];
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
        uVar10 = uVar12;
        if (uVar20 <= uVar12) {
          uVar10 = uVar20;
        }
        iVar4 = FUN_0ca4ed90(pbVar3,pbVar6,uVar10);
        if (iVar4 == 0) {
          if (uVar20 < uVar12) {
LAB_0c52d4e2:
            uVar20 = puVar15[1];
            uVar10 = puVar15[2];
            unaff_r7[0xd] = *puVar15;
            unaff_r7[0xe] = uVar20;
            unaff_r7[0xf] = uVar10;
            bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
            if (bVar23) {
              uVar12 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
            }
            uVar20 = (int)unaff_r7 + 0x35;
            if (!bVar23) {
              uVar12 = unaff_r7[0xe];
              uVar20 = unaff_r7[0xf];
            }
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            unaff_r7[7] = uVar20;
            do {
              while( true ) {
                puVar9 = puVar19;
                iVar4 = unaff_r7[8] - 1;
                iVar13 = (iVar4 - (iVar4 >> 0x1f) & 0xfffffffeU) + iVar4 / 2;
                puVar19 = (uint *)(unaff_r7[9] + iVar13 * 4);
                uVar20 = puVar9[1];
                uVar10 = puVar9[2];
                *puVar15 = *puVar9;
                puVar15[1] = uVar20;
                puVar15[2] = uVar10;
                uVar20 = unaff_r7[8];
                *(undefined2 *)puVar9 = 0;
                if (uVar20 == 0) goto LAB_0c52d572;
                bVar1 = *(byte *)(unaff_r7[9] + iVar13 * 4);
                unaff_r7[8] = iVar4 / 2;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar20 = puVar19[1];
                  pbVar6 = (byte *)puVar19[2];
                }
                else {
                  uVar20 = (uint)(bVar1 >> 1);
                  pbVar6 = (byte *)((int)puVar19 + 1);
                }
                uVar10 = uVar12;
                if (uVar20 <= uVar12) {
                  uVar10 = uVar20;
                }
                iVar4 = FUN_0ca4ed90(pbVar6,unaff_r7[7],uVar10);
                puVar15 = puVar9;
                if (iVar4 != 0) break;
                if (uVar12 <= uVar20) goto LAB_0c52d572;
              }
            } while (iVar4 < 0);
LAB_0c52d572:
            uVar12 = unaff_r7[0xe];
            uVar20 = unaff_r7[0xf];
            *puVar9 = unaff_r7[0xd];
            puVar9[1] = uVar12;
            puVar9[2] = uVar20;
          }
        }
        else if (iVar4 < 0) goto LAB_0c52d4e2;
      }
    }
    if (uVar16 - 1 == 1) {
      return;
    }
    uVar12 = uVar16 - 3;
    uVar16 = uVar16 - 1;
  } while( true );
LAB_0c52caac:
  if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar6 + -5);
    uVar16 = *(uint *)(pbVar6 + -9);
  }
  else {
    pbVar3 = (byte *)((int)puVar22 + -0xb);
    uVar16 = (uint)(byte)((byte)puVar22[-3] >> 1);
  }
  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar6 + 3);
    pbVar11 = *(byte **)(pbVar6 + 7);
  }
  else {
    uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
    pbVar11 = pbVar6;
  }
  uVar20 = uVar16;
  if (uVar12 <= uVar16) {
    uVar20 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar20);
  if (iVar4 == 0) {
    if (uVar12 < uVar16) {
LAB_0c52f45e:
      uVar16 = *(uint *)(pbVar6 + 3);
      uVar12 = *(uint *)(pbVar6 + 7);
      unaff_r7[0xd] = *(uint *)(pbVar6 + -1);
      unaff_r7[0xe] = uVar16;
      unaff_r7[0xf] = uVar12;
      uVar12 = unaff_r7[0xf];
      bVar23 = ((byte)unaff_r7[0xd] & 1) == 0;
      uVar16 = unaff_r7[0xe];
      if (bVar23) {
        uVar16 = (uint)(byte)((byte)unaff_r7[0xd] >> 1);
      }
      pbVar3 = (byte *)((int)puVar22 + -0x17);
      *puVar22 = 0;
      unaff_r7[7] = (uint)pbVar6;
      puVar22[1] = 0;
      puVar22[2] = 0;
      puVar14 = puVar22;
      if (bVar23) {
        uVar12 = (int)unaff_r7 + 0x35;
      }
      while( true ) {
        puVar15 = puVar14 + -3;
        puVar19 = (uint *)unaff_r7[9];
        *(undefined4 *)(pbVar3 + 0x17) = *(undefined4 *)(pbVar3 + 0xb);
        *(undefined4 *)(pbVar3 + 0x1b) = *(undefined4 *)(pbVar3 + 0xf);
        *(undefined4 *)(pbVar3 + 0x1f) = *(undefined4 *)(pbVar3 + 0x13);
        *(byte *)puVar15 = 0;
        pbVar3[0xc] = 0;
        if (puVar19 == puVar15) break;
        if ((int)((uint)pbVar3[-1] << 0x1f) < 0) {
          uVar20 = *(uint *)(pbVar3 + 3);
          pbVar6 = *(byte **)(pbVar3 + 7);
        }
        else {
          uVar20 = (uint)(byte)((byte)puVar14[-6] >> 1);
          pbVar6 = pbVar3;
        }
        uVar10 = uVar20;
        if (uVar16 <= uVar20) {
          uVar10 = uVar16;
        }
        iVar4 = FUN_0ca4ed90(uVar12,pbVar6,uVar10);
        if (iVar4 == 0) {
          if (uVar20 <= uVar16) break;
        }
        else if (-1 < iVar4) break;
        pbVar3 = pbVar3 + -0xc;
        puVar14 = puVar15;
      }
      uVar16 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      pbVar6 = (byte *)unaff_r7[7];
      *puVar15 = unaff_r7[0xd];
      puVar14[-2] = uVar16;
      puVar14[-1] = uVar12;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52f45e;
  puVar22 = puVar22 + 3;
  pbVar6 = pbVar6 + 0xc;
  if ((uint *)unaff_r7[8] == puVar22) {
    return;
  }
  goto LAB_0c52caac;
LAB_0c52cb10:
  if ((int)((uint)pbVar6[0xb] << 0x1f) < 0) {
    pbVar3 = *(byte **)(pbVar6 + 0x13);
    uVar16 = *(uint *)(pbVar6 + 0xf);
  }
  else {
    pbVar3 = (byte *)((int)puVar19 + -0xb);
    uVar16 = (uint)(byte)((byte)puVar19[-3] >> 1);
  }
  if ((int)((uint)pbVar6[0x17] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar6 + 0x1b);
    pbVar11 = *(byte **)(pbVar6 + 0x1f);
  }
  else {
    pbVar11 = (byte *)((int)puVar19 + 1);
    uVar12 = (uint)(byte)((byte)*puVar19 >> 1);
  }
  uVar20 = uVar16;
  if (uVar12 <= uVar16) {
    uVar20 = uVar12;
  }
  iVar4 = FUN_0ca4ed90(pbVar11,pbVar3,uVar20);
  if (iVar4 == 0) {
    if (uVar12 < uVar16) {
LAB_0c52d92a:
      uVar16 = *(uint *)(pbVar6 + 0x1b);
      uVar12 = *(uint *)(pbVar6 + 0x1f);
      unaff_r7[0xd] = *(uint *)(pbVar6 + 0x17);
      unaff_r7[0xe] = uVar16;
      unaff_r7[0xf] = uVar12;
      uVar16 = unaff_r7[0xd];
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      if (((byte)uVar16 & 1) == 0) {
        unaff_r7[9] = (uint)pbVar6;
        uVar16 = (uint)(byte)((byte)uVar16 >> 1);
        puVar14 = puVar19 + -3;
        do {
          while( true ) {
            puVar22 = puVar14;
            *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
            *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
            *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
            *(byte *)puVar22 = 0;
            pbVar6[0xc] = 0;
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar12 = (uint)(byte)((byte)puVar22[-3] >> 1);
              pbVar3 = pbVar6;
            }
            uVar20 = uVar16;
            if (uVar12 <= uVar16) {
              uVar20 = uVar12;
            }
            iVar4 = FUN_0ca4ed90((int)unaff_r7 + 0x35,pbVar3,uVar20);
            puVar14 = puVar22 + -3;
            if (iVar4 != 0) break;
            if (uVar12 <= uVar16) goto LAB_0c52d9aa;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52d9aa:
        pbVar6 = (byte *)unaff_r7[9];
      }
      else {
        uVar16 = unaff_r7[0xe];
        unaff_r7[9] = (uint)pbVar6;
        unaff_r7[7] = unaff_r7[0xf];
        puVar14 = puVar19 + -3;
        do {
          while( true ) {
            puVar22 = puVar14;
            *(undefined4 *)(pbVar6 + 0x17) = *(undefined4 *)(pbVar6 + 0xb);
            *(undefined4 *)(pbVar6 + 0x1b) = *(undefined4 *)(pbVar6 + 0xf);
            *(undefined4 *)(pbVar6 + 0x1f) = *(undefined4 *)(pbVar6 + 0x13);
            *(byte *)puVar22 = 0;
            pbVar6[0xc] = 0;
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar6 + 3);
              pbVar3 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar12 = (uint)(byte)((byte)puVar22[-3] >> 1);
              pbVar3 = pbVar6;
            }
            uVar20 = uVar12;
            if (uVar16 <= uVar12) {
              uVar20 = uVar16;
            }
            iVar4 = FUN_0ca4ed90(unaff_r7[7],pbVar3,uVar20);
            puVar14 = puVar22 + -3;
            if (iVar4 != 0) break;
            if (uVar12 <= uVar16) goto LAB_0c52efec;
            pbVar6 = pbVar6 + -0xc;
          }
          pbVar6 = pbVar6 + -0xc;
        } while (iVar4 < 0);
LAB_0c52efec:
        pbVar6 = (byte *)unaff_r7[9];
      }
      uVar16 = unaff_r7[0xe];
      uVar12 = unaff_r7[0xf];
      *puVar22 = unaff_r7[0xd];
      puVar22[1] = uVar16;
      puVar22[2] = uVar12;
    }
  }
  else if (iVar4 < 0) goto LAB_0c52d92a;
  puVar19 = puVar19 + 3;
  pbVar6 = pbVar6 + 0xc;
  if ((uint *)unaff_r7[8] == puVar19) {
    return;
  }
  goto LAB_0c52cb10;
}


