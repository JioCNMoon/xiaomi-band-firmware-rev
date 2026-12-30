// FUN_0c61f130 @ 0xc61f130  (thumb)

byte * FUN_0c61f130(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  undefined1 uVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  int unaff_r5;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  uint unaff_r10;
  byte *unaff_r11;
  undefined4 uVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int *piStack_d4;
  undefined8 uStack_cc;
  byte *pbStack_c4;
  char cStack_c0;
  char cStack_bf;
  char cStack_be;
  int iStack_b4;
  short sStack_b0;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  int iStack_94;
  undefined4 *puStack_90;
  byte *pbStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  byte *pbStack_7c;
  byte *pbStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 auStack_50 [44];
  undefined4 *puStack_24;
  
  uVar2 = FUN_0c619a44(*param_1,0x2cc0555c,param_2);
  uVar30 = FUN_0c61f110(param_1,uVar2);
  iVar16 = (int)((ulonglong)uVar30 >> 0x20);
  piVar11 = (int *)uVar30;
  *(char *)(param_4 + unaff_r5) = (char)param_1;
  pbVar19 = (byte *)0x0;
  iVar23 = *piVar11;
  puStack_24 = param_1;
  do {
    pbVar10 = (byte *)piVar11[1];
    iVar15 = *(int *)pbVar10;
    *(int *)pbVar10 = iVar15 + -1;
    if (iVar15 == 0) {
      uVar3 = FUN_0c623a6c(piVar11[1]);
      if (uVar3 == 0xffffffff) goto LAB_0c61f210;
      uVar20 = uVar3 & 0xff;
    }
    else {
      pbVar10 = (byte *)piVar11[1];
      pbVar4 = *(byte **)(pbVar10 + 4);
      *(byte **)(pbVar10 + 4) = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      uVar20 = uVar3;
    }
    if ((byte *)0x1fffffe < pbVar19) {
      FUN_0c61f110(piVar11,0x2cc05580);
      goto LAB_0c61f210;
    }
    pbVar19 = (byte *)(uVar20 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  if (pbVar19 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar19 = pbVar19 + -1;
  if (pbVar19 < (byte *)0x29) {
    pbVar10 = pbVar19;
    iVar15 = FUN_0c623ab4(piVar11[1],auStack_50);
    if (iVar15 == 0) {
      pbVar4 = (byte *)FUN_0c61d670(iVar23,auStack_50,pbVar19);
      goto LAB_0c61f1c0;
    }
  }
  else {
    pbVar4 = (byte *)FUN_0c61d614(iVar23,pbVar19);
    iVar15 = FUN_0c623ab4(piVar11[1],pbVar4 + 0x10);
    pbVar10 = pbVar19;
    pbVar19 = pbVar4;
    if (iVar15 == 0) {
LAB_0c61f1c0:
      if (((int)((uint)*(byte *)(iVar16 + 5) << 0x1a) < 0) && ((pbVar4[5] & 0x18) != 0)) {
        FUN_0c616200(iVar23,iVar16,pbVar4);
        return pbVar4;
      }
      return pbVar4;
    }
  }
LAB_0c61f210:
  uVar30 = FUN_0c61f110(piVar11,0x2cc05570);
  iVar15 = (int)((ulonglong)uVar30 >> 0x20);
  puVar5 = (undefined4 *)uVar30;
  bVar1 = (byte)uVar30;
  *(byte *)((int)puVar5 + iVar23) = bVar1;
  *(byte *)(iVar23 + iVar16) = bVar1;
  uStack_60 = 0x1ffffff;
  pbVar4 = (byte *)0x0;
  pbStack_74 = pbVar19;
  iStack_70 = iVar16;
  iStack_6c = iVar23;
  puStack_68 = auStack_50;
  piStack_64 = piVar11;
  pbVar19 = (byte *)FUN_0c61f14c();
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = pbVar10;
  }
  pbVar25 = (byte *)0xffffff;
  *(byte **)(iVar15 + 0x4c) = pbVar19;
  do {
    iVar16 = *(int *)puVar5[1];
    *(int *)puVar5[1] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar3 = FUN_0c623a6c(puVar5[1]);
      pbVar19 = (byte *)(uVar3 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar3 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar5[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar3 = (uint)*pbVar18;
      uVar20 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar4) goto LAB_0c61fa32;
    pbVar4 = (byte *)(uVar20 & 0x7f | (int)pbVar4 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  pbVar25 = (byte *)0x0;
  pbVar10 = (byte *)0xffffff;
  *(byte **)(iVar15 + 0x28) = pbVar4;
  do {
    pbVar19 = (byte *)puVar5[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar3 = FUN_0c623a6c(puVar5[1]);
      pbVar4 = (byte *)(uVar3 + 1);
      if (pbVar4 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar3 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar5[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar3 = (uint)*pbVar18;
      uVar20 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
    pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  *(byte **)(iVar15 + 0x2c) = pbVar25;
  iVar16 = *(int *)puVar5[1];
  *(int *)puVar5[1] = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar5[1]);
    pbVar19 = (byte *)(iVar16 + 1);
    if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar5[1] + 4);
    *(undefined1 **)(puVar5[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  *(undefined1 *)(iVar15 + 6) = uVar13;
  pbVar19 = (byte *)puVar5[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar5[1]);
    pbVar4 = (byte *)(iVar16 + 1);
    if (pbVar4 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar5[1] + 4);
    *(undefined1 **)(puVar5[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  *(undefined1 *)(iVar15 + 7) = uVar13;
  pbVar19 = (byte *)puVar5[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar5[1]);
    if (iVar16 == -1) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar5[1] + 4);
    *(undefined1 **)(puVar5[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  pbVar4 = (byte *)0x0;
  pbVar25 = (byte *)0xffffff;
  *(undefined1 *)(iVar15 + 8) = uVar13;
  do {
    pbVar19 = (byte *)puVar5[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar3 = FUN_0c623a6c(puVar5[1]);
      if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
      uVar20 = uVar3 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar5[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar3 = (uint)*pbVar18;
      uVar20 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar4) goto LAB_0c61fa32;
    pbVar19 = (byte *)(uVar3 << 0x18);
    pbVar4 = (byte *)(uVar20 & 0x7f | (int)pbVar4 << 7);
  } while (-1 < (int)pbVar19);
  if (pbVar4 + 1 < (byte *)0x40000000) {
    pbVar25 = (byte *)((int)pbVar4 << 2);
    uVar2 = FUN_0c6189a4(*puVar5,pbVar25,0);
    *(byte **)(iVar15 + 0x14) = pbVar4;
    *(undefined4 *)(iVar15 + 0x34) = uVar2;
    pbVar19 = pbVar25;
    pbVar4 = (byte *)FUN_0c623ab4(puVar5[1],uVar2);
    if (pbVar4 != (byte *)0x0) goto LAB_0c61fa3a;
    pbVar10 = (byte *)0xffffff;
    pbVar25 = (byte *)0x0;
    do {
      pbVar19 = (byte *)puVar5[1];
      iVar16 = *(int *)pbVar19;
      *(int *)pbVar19 = iVar16 + -1;
      if (iVar16 == 0) {
        uVar3 = FUN_0c623a6c(puVar5[1]);
        if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
        uVar20 = uVar3 & 0xff;
      }
      else {
        pbVar19 = (byte *)puVar5[1];
        pbVar18 = *(byte **)(pbVar19 + 4);
        *(byte **)(pbVar19 + 4) = pbVar18 + 1;
        uVar3 = (uint)*pbVar18;
        uVar20 = uVar3;
      }
      if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
      pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
    } while (-1 < (int)(uVar3 << 0x18));
    if (pbVar25 + 1 < (byte *)0x10000000) {
      iVar16 = FUN_0c6189a4(*puVar5,(int)pbVar25 * 0x10,0);
      *(byte **)(iVar15 + 0x10) = pbVar25;
      *(int *)(iVar15 + 0x30) = iVar16;
      if (pbVar25 != (byte *)0x0) {
        *(undefined1 *)(iVar16 + 8) = 0;
        if (pbVar25 != (byte *)0x1) {
          iVar16 = 0x10;
          do {
            iVar23 = *(int *)(iVar15 + 0x30) + iVar16;
            iVar16 = iVar16 + 0x10;
            *(undefined1 *)(iVar23 + 8) = 0;
          } while ((int)pbVar25 * 0x10 != iVar16);
        }
        pbVar10 = (byte *)0x0;
        do {
          unaff_r10 = *(uint *)(iVar15 + 0x30);
          iVar16 = *(int *)puVar5[1];
          unaff_r11 = (byte *)(unaff_r10 + (int)pbVar10 * 0x10);
          *(int *)puVar5[1] = iVar16 + -1;
          if (iVar16 == 0) {
            pbStack_8c = (byte *)((int)pbVar10 << 4);
            iVar16 = FUN_0c623a6c(puVar5[1]);
            pbVar19 = (byte *)(iVar16 + 1);
            if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
            uVar13 = (undefined1)iVar16;
            pbVar19 = pbStack_8c;
          }
          else {
            puVar17 = *(undefined1 **)(puVar5[1] + 4);
            *(undefined1 **)(puVar5[1] + 4) = puVar17 + 1;
            uVar13 = *puVar17;
            pbVar19 = (byte *)((int)pbVar10 << 4);
          }
          switch(uVar13) {
          case 0:
            unaff_r11[8] = 0;
          default:
            break;
          case 1:
            unaff_r11[8] = 1;
            break;
          case 3:
            pbVar19 = (byte *)0x8;
            iVar16 = FUN_0c623ab4(puVar5[1],&uStack_80);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_80;
            *(byte **)(unaff_r11 + 4) = pbStack_7c;
            unaff_r11[8] = 3;
            break;
          case 4:
          case 0x14:
            pbStack_8c = pbVar19;
            iVar16 = FUN_0c61f14c(puVar5,iVar15);
            pbVar19 = pbStack_8c;
            if (iVar16 == 0) goto code_r0x0c61fa46;
            *(int *)(pbStack_8c + unaff_r10) = iVar16;
            unaff_r11[8] = *(byte *)(iVar16 + 4) | 0x40;
            break;
          case 0x11:
            unaff_r11[8] = 0x11;
            break;
          case 0x13:
            pbVar19 = (byte *)0x8;
            iVar16 = FUN_0c623ab4(puVar5[1],&uStack_88);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_88;
            *(undefined4 *)(unaff_r11 + 4) = uStack_84;
            unaff_r11[8] = 0x13;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar25 != pbVar10);
      }
      pbVar25 = (byte *)0x0;
      pbVar10 = (byte *)0xffffff;
      do {
        pbVar19 = (byte *)puVar5[1];
        iVar16 = *(int *)pbVar19;
        *(int *)pbVar19 = iVar16 + -1;
        if (iVar16 == 0) {
          uVar3 = FUN_0c623a6c(puVar5[1]);
          if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
          uVar20 = uVar3 & 0xff;
        }
        else {
          pbVar19 = (byte *)puVar5[1];
          pbVar18 = *(byte **)(pbVar19 + 4);
          *(byte **)(pbVar19 + 4) = pbVar18 + 1;
          uVar3 = (uint)*pbVar18;
          uVar20 = uVar3;
        }
        if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
        pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
      } while (-1 < (int)(uVar3 << 0x18));
      if (pbVar25 + 1 < (byte *)0x20000000) {
        iVar16 = FUN_0c6189a4(*puVar5,(int)pbVar25 << 3,0);
        *(byte **)(iVar15 + 0xc) = pbVar25;
        *(int *)(iVar15 + 0x3c) = iVar16;
        if (pbVar25 != (byte *)0x0) {
          pbVar10 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar16 + (int)pbVar10 * 8) = 0;
            pbVar19 = *(byte **)(iVar15 + 0x3c);
            iVar16 = *(int *)puVar5[1];
            unaff_r10 = (int)pbVar10 * 8;
            unaff_r11 = pbVar19 + (int)pbVar10 * 8;
            *(int *)puVar5[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar5[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              bVar14 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar5[1] + 4);
              *(byte **)(puVar5[1] + 4) = pbVar18 + 1;
              bVar14 = *pbVar18;
            }
            unaff_r11[4] = bVar14;
            iVar16 = *(int *)puVar5[1];
            unaff_r11 = (byte *)(*(int *)(iVar15 + 0x3c) + unaff_r10);
            *(int *)puVar5[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar5[1]);
              pbVar19 = (byte *)(iVar16 + 1);
              if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
              bVar14 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar5[1] + 4);
              *(byte **)(puVar5[1] + 4) = pbVar18 + 1;
              bVar14 = *pbVar18;
            }
            unaff_r11[5] = bVar14;
            iVar16 = *(int *)puVar5[1];
            unaff_r11 = (byte *)(*(int *)(iVar15 + 0x3c) + unaff_r10);
            *(int *)puVar5[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar5[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              unaff_r11[6] = (byte)iVar16;
            }
            else {
              pbVar19 = *(byte **)(puVar5[1] + 4);
              *(byte **)(puVar5[1] + 4) = pbVar19 + 1;
              unaff_r11[6] = *pbVar19;
            }
            if (pbVar25 == pbVar10 + 1) break;
            pbVar10 = pbVar10 + 1;
            iVar16 = *(int *)(iVar15 + 0x3c);
          }
        }
        pbVar25 = (byte *)0x0;
        pbVar10 = (byte *)0xffffff;
        do {
          pbVar19 = (byte *)puVar5[1];
          iVar16 = *(int *)pbVar19;
          *(int *)pbVar19 = iVar16 + -1;
          if (iVar16 == 0) {
            uVar3 = FUN_0c623a6c(puVar5[1]);
            if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
            uVar20 = uVar3 & 0xff;
          }
          else {
            pbVar19 = (byte *)puVar5[1];
            pbVar18 = *(byte **)(pbVar19 + 4);
            *(byte **)(pbVar19 + 4) = pbVar18 + 1;
            uVar3 = (uint)*pbVar18;
            uVar20 = uVar3;
          }
          if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
          pbVar19 = (byte *)(uVar3 << 0x18);
          pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
        } while (-1 < (int)pbVar19);
        if (pbVar25 + 1 < (byte *)0x40000000) {
          pbVar10 = (byte *)((int)pbVar25 * 4);
          puVar6 = (undefined4 *)FUN_0c6189a4(*puVar5,pbVar10,0);
          *(byte **)(iVar15 + 0x1c) = pbVar25;
          *(undefined4 **)(iVar15 + 0x38) = puVar6;
          if (pbVar25 != (byte *)0x0) {
            *puVar6 = 0;
            if (pbVar25 != (byte *)0x1) {
              pbVar19 = (byte *)0x4;
              do {
                pbVar18 = pbVar19 + *(int *)(iVar15 + 0x38);
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                pbVar19 = pbVar19 + 4;
              } while (pbVar10 != pbVar19);
            }
            pbVar10 = (byte *)0x0;
            do {
              unaff_r11 = *(byte **)(iVar15 + 0x38);
              uVar2 = FUN_0c6147f4(*puVar5);
              *(undefined4 *)(unaff_r11 + (int)pbVar10 * 4) = uVar2;
              unaff_r10 = (int)pbVar10 * 4;
              iVar16 = *(int *)(*(int *)(iVar15 + 0x38) + (int)pbVar10 * 4);
              if (((*(byte *)(iVar15 + 5) & 0x20) != 0) && ((*(byte *)(iVar16 + 5) & 0x18) != 0)) {
                FUN_0c616200(*puVar5,iVar15,iVar16);
                iVar16 = *(int *)(*(int *)(iVar15 + 0x38) + unaff_r10);
              }
              pbVar10 = pbVar10 + 1;
              FUN_0c61f220(puVar5,iVar16,*(undefined4 *)(iVar15 + 0x4c));
            } while (pbVar25 != pbVar10);
          }
          pbVar25 = (byte *)0xffffff;
          do {
            pbVar19 = (byte *)puVar5[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar3 = FUN_0c623a6c(puVar5[1]);
              if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar3 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar5[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar3 = (uint)*pbVar18;
              uVar20 = uVar3;
            }
            if ((byte *)0xfffffe < pbVar4) goto LAB_0c61fa32;
            pbVar4 = (byte *)(uVar20 & 0x7f | (int)pbVar4 << 7);
          } while (-1 < (int)(uVar3 << 0x18));
          uVar2 = FUN_0c6189a4(*puVar5,pbVar4,0);
          *(byte **)(iVar15 + 0x18) = pbVar4;
          *(undefined4 *)(iVar15 + 0x40) = uVar2;
          pbVar19 = pbVar4;
          pbVar25 = (byte *)FUN_0c623ab4(puVar5[1],uVar2);
          if (pbVar25 != (byte *)0x0) goto LAB_0c61fa3a;
          pbVar10 = (byte *)0xffffff;
          pbVar4 = (byte *)0x0;
          do {
            pbVar19 = (byte *)puVar5[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar3 = FUN_0c623a6c(puVar5[1]);
              if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar3 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar5[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar3 = (uint)*pbVar18;
              uVar20 = uVar3;
            }
            if ((byte *)0xfffffe < pbVar4) goto LAB_0c61fa32;
            pbVar19 = (byte *)(uVar3 << 0x18);
            pbVar4 = (byte *)(uVar20 & 0x7f | (int)pbVar4 << 7);
          } while (-1 < (int)pbVar19);
          if (pbVar4 + 1 < (byte *)0x20000000) {
            iVar16 = FUN_0c6189a4(*puVar5,(int)pbVar4 << 3,0);
            *(byte **)(iVar15 + 0x24) = pbVar4;
            *(int *)(iVar15 + 0x44) = iVar16;
            if (pbVar4 != (byte *)0x0) {
              unaff_r11 = (byte *)0xffffff;
              pbStack_8c = (byte *)0x0;
              while( true ) {
                iStack_94 = (int)pbStack_8c << 3;
                puStack_90 = (undefined4 *)(iVar16 + (int)pbStack_8c * 8);
                pbVar10 = (byte *)0x0;
                do {
                  iVar16 = *(int *)puVar5[1];
                  pbVar19 = (byte *)(iVar16 + -1);
                  *(int *)puVar5[1] = (int)pbVar19;
                  if (iVar16 == 0) {
                    uVar3 = FUN_0c623a6c();
                    if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar3 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar5[1] + 4);
                    pbVar19 = pbVar18 + 1;
                    *(byte **)(puVar5[1] + 4) = pbVar19;
                    uVar3 = (uint)*pbVar18;
                    uVar20 = uVar3;
                  }
                  if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                  pbVar10 = (byte *)(uVar20 & 0x7f | (int)pbVar10 << 7);
                } while (-1 < (int)(uVar3 << 0x18));
                unaff_r10 = 0;
                *puStack_90 = pbVar10;
                pbVar10 = (byte *)(iStack_94 + *(int *)(iVar15 + 0x44));
                do {
                  iVar16 = *(int *)puVar5[1];
                  *(int *)puVar5[1] = iVar16 + -1;
                  if (iVar16 == 0) {
                    uVar3 = FUN_0c623a6c();
                    if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar3 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar5[1] + 4);
                    *(byte **)(puVar5[1] + 4) = pbVar18 + 1;
                    uVar3 = (uint)*pbVar18;
                    uVar20 = uVar3;
                  }
                  if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                  pbVar19 = (byte *)(uVar3 << 0x18);
                  unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                } while (-1 < (int)pbVar19);
                *(uint *)(pbVar10 + 4) = unaff_r10;
                pbStack_8c = pbStack_8c + 1;
                if (pbVar4 == pbStack_8c) break;
                iVar16 = *(int *)(iVar15 + 0x44);
              }
            }
            pbVar4 = (byte *)0x0;
            pbVar10 = (byte *)0xffffff;
            do {
              pbVar19 = (byte *)puVar5[1];
              iVar16 = *(int *)pbVar19;
              *(int *)pbVar19 = iVar16 + -1;
              if (iVar16 == 0) {
                uVar3 = FUN_0c623a6c(puVar5[1]);
                if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                uVar20 = uVar3 & 0xff;
              }
              else {
                pbVar19 = (byte *)puVar5[1];
                pbVar18 = *(byte **)(pbVar19 + 4);
                *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                uVar3 = (uint)*pbVar18;
                uVar20 = uVar3;
              }
              if ((byte *)0xfffffe < pbVar4) goto LAB_0c61fa32;
              pbVar4 = (byte *)(uVar20 & 0x7f | (int)pbVar4 << 7);
            } while (-1 < (int)(uVar3 << 0x18));
            pbVar19 = pbVar4 + 1;
            if (pbVar19 < (byte *)0x15555556) {
              pbVar10 = (byte *)((int)pbVar4 * 0xc);
              puVar6 = (undefined4 *)FUN_0c6189a4(*puVar5,pbVar10,0);
              *(byte **)(iVar15 + 0x20) = pbVar4;
              *(undefined4 **)(iVar15 + 0x48) = puVar6;
              if (pbVar4 != (byte *)0x0) {
                *puVar6 = 0;
                if (pbVar4 != (byte *)0x1) {
                  pbVar19 = (byte *)0xc;
                  do {
                    pbVar18 = pbVar19 + *(int *)(iVar15 + 0x48);
                    pbVar18[0] = 0;
                    pbVar18[1] = 0;
                    pbVar18[2] = 0;
                    pbVar18[3] = 0;
                    pbVar19 = pbVar19 + 0xc;
                  } while (pbVar10 != pbVar19);
                }
                unaff_r11 = (byte *)0xffffff;
                pbStack_8c = (byte *)0x0;
                do {
                  pbVar19 = pbStack_8c;
                  iStack_94 = *(int *)(iVar15 + 0x48);
                  unaff_r10 = (int)pbStack_8c * 3;
                  puStack_90 = (undefined4 *)((int)pbStack_8c * 0xc);
                  uVar2 = FUN_0c61f14c(puVar5,iVar15);
                  *(undefined4 *)(iStack_94 + (int)pbVar19 * 0xc) = uVar2;
                  pbVar10 = (byte *)0x0;
                  iStack_94 = *(int *)(iVar15 + 0x48) + (int)puStack_90;
                  do {
                    pbVar19 = *(byte **)puVar5[1];
                    *(byte **)puVar5[1] = pbVar19 + -1;
                    if (pbVar19 == (byte *)0x0) {
                      pbVar18 = (byte *)FUN_0c623a6c();
                      if (pbVar18 == (byte *)0xffffffff) goto LAB_0c61fa3a;
                      pbVar19 = (byte *)((uint)pbVar18 & 0xff);
                    }
                    else {
                      pbVar19 = *(byte **)(puVar5[1] + 4);
                      *(byte **)(puVar5[1] + 4) = pbVar19 + 1;
                      pbVar18 = (byte *)(uint)*pbVar19;
                      pbVar19 = pbVar18;
                    }
                    if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                    pbVar10 = (byte *)((uint)pbVar19 & 0x7f | (int)pbVar10 << 7);
                    pbVar19 = (byte *)((int)pbVar18 << 0x18);
                  } while (-1 < (int)pbVar19);
                  unaff_r10 = 0;
                  *(byte **)(iStack_94 + 4) = pbVar10;
                  pbVar10 = (byte *)((int)puStack_90 + *(int *)(iVar15 + 0x48));
                  do {
                    iVar16 = *(int *)puVar5[1];
                    *(int *)puVar5[1] = iVar16 + -1;
                    if (iVar16 == 0) {
                      uVar3 = FUN_0c623a6c();
                      if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                      uVar20 = uVar3 & 0xff;
                    }
                    else {
                      pbVar18 = *(byte **)(puVar5[1] + 4);
                      *(byte **)(puVar5[1] + 4) = pbVar18 + 1;
                      uVar3 = (uint)*pbVar18;
                      uVar20 = uVar3;
                    }
                    if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                    unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                  } while (-1 < (int)(uVar3 << 0x18));
                  *(uint *)(pbVar10 + 8) = unaff_r10;
                  pbStack_8c = pbStack_8c + 1;
                } while (pbVar4 != pbStack_8c);
              }
              pbVar4 = (byte *)0xffffff;
              do {
                iVar16 = *(int *)puVar5[1];
                *(int *)puVar5[1] = iVar16 + -1;
                if (iVar16 == 0) {
                  pbVar7 = (byte *)FUN_0c623a6c(puVar5[1]);
                  pbVar19 = pbVar7 + 1;
                  if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
                  pbVar18 = (byte *)((uint)pbVar7 & 0xff);
                }
                else {
                  pbVar19 = (byte *)puVar5[1];
                  pbVar18 = *(byte **)(pbVar19 + 4);
                  *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                  pbVar7 = (byte *)(uint)*pbVar18;
                  pbVar18 = pbVar7;
                }
                if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
                pbVar25 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar25 << 7);
                if ((int)pbVar7 << 0x18 < 0) {
                  if (pbVar25 != (byte *)0x0) {
                    pbVar19 = (byte *)0x0;
                    do {
                      iVar16 = *(int *)(iVar15 + 0x3c);
                      pbVar7 = (byte *)FUN_0c61f14c(puVar5,iVar15);
                      *(byte **)(iVar16 + (int)pbVar19 * 8) = pbVar7;
                      pbVar19 = pbVar19 + 1;
                    } while (pbVar25 != pbVar19);
                  }
                  return pbVar7;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0c61fa42:
  FUN_0c6188b8();
code_r0x0c61fa46:
  uVar2 = 0xc61fa4f;
  uStack_cc = FUN_0c61f110(puVar5,0x2cc05594);
  iVar16 = (int)uStack_cc;
  pbVar19[iVar15] = (byte)((ulonglong)uVar30 >> 0x20);
  iStack_a4 = (int)pbVar19 >> 0x15;
  bVar14 = (byte)uStack_cc;
  pbVar4[iVar16] = bVar14;
  pbVar4[iStack_a4] = bVar14;
  pbVar19[(int)pbVar4] = bVar1;
  bVar1 = *pbVar19;
  if ((bVar1 == 0x40) || (bVar1 == 0x3d)) {
    pbVar19 = pbVar19 + 1;
  }
  else if (bVar1 == 0x1b) {
    pbVar19 = (byte *)0x2cc055b4;
  }
  piVar11 = (int *)0x3;
  pbStack_c4 = pbVar19;
  puStack_a8 = puVar5;
  puStack_a0 = auStack_98;
  uStack_9c = uVar2;
  iVar23 = FUN_0c623ab4((int)((ulonglong)uStack_cc >> 0x20),&cStack_c0);
  if (iVar23 != 0) goto LAB_0c61fc70;
  uVar30 = uStack_cc;
  if (cStack_c0 == 'L') goto LAB_0c61faaa;
  do {
    uStack_cc = uVar30;
    FUN_0c61f110(&uStack_cc,0x2cc055c4);
    uVar30 = uStack_cc;
LAB_0c61faaa:
    uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  } while ((cStack_bf != 'u') || (cStack_be != 'a'));
  pbVar19 = (byte *)*uStack_cc._4_4_;
  *uStack_cc._4_4_ = (int)(pbVar19 + -1);
  piVar11 = uStack_cc._4_4_;
  if (pbVar19 == (byte *)0x0) {
    iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
    uStack_cc = uVar30;
    if (iVar23 == -1) goto LAB_0c61fc70;
    bVar1 = (byte)iVar23;
    uVar30 = uStack_cc;
  }
  else {
    pbVar19 = (byte *)uStack_cc._4_4_[1];
    uStack_cc._4_4_[1] = (int)(pbVar19 + 1);
    bVar1 = *pbVar19;
  }
  uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  if (bVar1 == 0x54) {
    pbVar19 = (byte *)*uStack_cc._4_4_;
    *uStack_cc._4_4_ = (int)(pbVar19 + -1);
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
      uStack_cc = uVar30;
      piVar11 = (int *)(iVar23 + 1);
      if (piVar11 == (int *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_cc;
    }
    else {
      pbVar19 = (byte *)uStack_cc._4_4_[1];
      uStack_cc._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
      piVar11 = uStack_cc._4_4_;
    }
    uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 0) {
LAB_0c61fc7a:
      uStack_cc = uVar30;
      FUN_0c61f110(&uStack_cc,0x2cc05628);
      uVar30 = uStack_cc;
      goto LAB_0c61fc84;
    }
    piVar11 = (int *)0x6;
    iVar23 = FUN_0c623ab4(uStack_cc._4_4_,&iStack_b4);
    uStack_cc = uVar30;
    if (iVar23 != 0) goto LAB_0c61fc70;
    uVar30 = uStack_cc;
    if (iStack_b4 == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      uStack_cc = uVar30;
      FUN_0c61f110(&uStack_cc,0x2cc055ec);
      uVar30 = uStack_cc;
LAB_0c61fb1a:
      uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    } while (sStack_b0 != 0xa1a);
    iVar23 = *uStack_cc._4_4_;
    *uStack_cc._4_4_ = iVar23 + -1;
    piVar11 = uStack_cc._4_4_;
    if (iVar23 == 0) {
      iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
      uStack_cc = uVar30;
      pbVar19 = (byte *)(iVar23 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_cc;
    }
    else {
      pbVar19 = (byte *)uStack_cc._4_4_[1];
      uStack_cc._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 4) goto LAB_0c61fc8e;
    pbVar19 = (byte *)*uStack_cc._4_4_;
    *uStack_cc._4_4_ = (int)(pbVar19 + -1);
    piVar11 = uStack_cc._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
      uStack_cc = uVar30;
      if (iVar23 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_cc;
    }
    else {
      pbVar19 = (byte *)uStack_cc._4_4_[1];
      uStack_cc._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 8) goto LAB_0c61fc98;
    pbVar19 = (byte *)*uStack_cc._4_4_;
    *uStack_cc._4_4_ = (int)(pbVar19 + -1);
    piVar11 = uStack_cc._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
      uStack_cc = uVar30;
      if (iVar23 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_cc;
    }
    else {
      pbVar19 = (byte *)uStack_cc._4_4_[1];
      uStack_cc._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_cc._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    piVar21 = (int *)(uint)bVar1;
    if (piVar21 != (int *)0x8) goto LAB_0c61fca2;
    piVar11 = piVar21;
    iVar23 = FUN_0c623ab4(uStack_cc._4_4_,&iStack_d8);
    uStack_cc = uVar30;
    if (iVar23 != 0) goto LAB_0c61fc70;
    pbVar19 = (byte *)(iStack_d8 - 0x5678U | (uint)piStack_d4);
    piVar11 = piStack_d4;
    if (pbVar19 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar23 = FUN_0c623ab4(uStack_cc._4_4_,&uStack_e0);
    piVar11 = piVar21;
    if (iVar23 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&uStack_cc,0x2cc05570);
      uVar30 = uStack_cc;
      goto LAB_0c61fc7a;
    }
    piVar11 = (int *)0x0;
    pbVar19 = (byte *)0x40772800;
    iVar23 = FUN_0c67e37c(uStack_e0,uStack_dc);
    if (iVar23 != 0) {
      pbVar19 = (byte *)*uStack_cc._4_4_;
      *uStack_cc._4_4_ = (int)(pbVar19 + -1);
      if (pbVar19 != (byte *)0x0) {
        puVar17 = (undefined1 *)uStack_cc._4_4_[1];
        uStack_cc._4_4_[1] = (int)(puVar17 + 1);
        uVar13 = *puVar17;
LAB_0c61fbce:
        pbVar19 = (byte *)FUN_0c6144ac(iVar16,uVar13);
        piVar11 = *(int **)(iVar16 + 0xc);
        *(undefined1 *)(piVar11 + 2) = 0x46;
        *piVar11 = (int)pbVar19;
        FUN_0c6126a4(iVar16);
        iVar23 = FUN_0c6147f4(iVar16);
        *(int *)(pbVar19 + 0xc) = iVar23;
        if (((int)((uint)pbVar19[5] << 0x1a) < 0) && ((*(byte *)(iVar23 + 5) & 0x18) != 0)) {
          FUN_0c616200(iVar16,pbVar19,iVar23);
          iVar23 = *(int *)(pbVar19 + 0xc);
        }
        FUN_0c61f220(&uStack_cc,iVar23,0);
        return pbVar19;
      }
      iVar23 = FUN_0c623a6c(uStack_cc._4_4_);
      piVar11 = (int *)(iVar23 + 1);
      if (piVar11 != (int *)0x0) {
        uVar13 = (undefined1)iVar23;
        goto LAB_0c61fbce;
      }
      goto LAB_0c61fc70;
    }
  }
  else {
LAB_0c61fc84:
    uStack_cc = uVar30;
    FUN_0c61f110(&uStack_cc,0x2cc055d8);
    uVar30 = uStack_cc;
LAB_0c61fc8e:
    uStack_cc = uVar30;
    FUN_0c61f130(&uStack_cc,0x2cc055fc);
    uVar30 = uStack_cc;
LAB_0c61fc98:
    uStack_cc = uVar30;
    FUN_0c61f130(&uStack_cc,0x2cc05608);
    uVar30 = uStack_cc;
LAB_0c61fca2:
    uStack_cc = uVar30;
    FUN_0c61f130(&uStack_cc,0x2cc05614);
  }
  FUN_0c61f110(&uStack_cc,0x2cc05638);
LAB_0c61fcb6:
  uVar2 = 0xc61fcc1;
  uVar30 = FUN_0c61f110(&uStack_cc,0x2cc05620);
  puVar9 = (uint *)((ulonglong)uVar30 >> 0x20);
  uVar24 = (uint)&uStack_e0 ^ (uint)pbVar4;
  *(byte *)((int)pbVar4 * 2) = bVar14;
  *(byte *)((int)uVar30 + uVar24) = bVar14;
  uVar3 = (uint)puVar9 >> 8;
  *(byte *)(uVar3 + uVar24) = bVar14;
  pbVar4[uVar3] = (byte)uVar30;
  bVar1 = *(byte *)(uVar3 + (int)uVar30);
  pbVar19[uVar24] = bVar1;
  *(byte *)(uVar24 * 2) = bVar14;
  iVar16 = (int)*(char *)((int)puVar9 + (int)(char)bVar1);
  iVar23 = (int)*(char *)((int)piVar11 + iVar16);
  puVar8 = (uint *)(int)*(char *)(iVar23 + *(char *)(uVar24 + iVar16));
  uVar20 = *puVar9;
  uVar22 = puVar9[1];
  uVar30 = *(undefined8 *)puVar9;
  pbStack_7c = pbVar19;
  if ((char)puVar8[2] == '\x03') {
    uVar27 = *puVar8;
    uVar26 = puVar8[1];
    if ((char)puVar9[2] == '\x03') {
      return (byte *)(uint)((int)((uVar22 - uVar26) - (uint)(uVar20 < uVar27)) < 0 ==
                           (SBORROW4(uVar22,uVar26) !=
                           SBORROW4(uVar22 - uVar26,(uint)(uVar20 < uVar27))));
    }
    uVar12 = uVar26 + 0x200000;
    if (0x3fffff < uVar12 && (uint)(uVar27 == 0) <= 0x400000 - uVar12) {
      uVar30 = FUN_0c685308(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar28 = (undefined4)uVar30;
      iVar16 = FUN_0c67e3b8(uVar28,uVar2,0,0xc3e00000);
      if (iVar16 != 0) {
        iVar16 = FUN_0c67e390(uVar28,uVar2,0,0x43e00000);
        if (iVar16 != 0) {
          uVar30 = _fusion_center_update_device(uVar28,uVar2);
          iVar16 = (int)((ulonglong)uVar30 >> 0x20);
          bVar29 = (uint)uVar30 < uVar27;
          return (byte *)(uint)((int)((iVar16 - uVar26) - (uint)bVar29) < 0 ==
                               (SBORROW4(iVar16,uVar26) != SBORROW4(iVar16 - uVar26,(uint)bVar29)));
        }
      }
      pbVar19 = (byte *)FUN_0c67e3cc(uVar20,uVar22,0,0);
      if (pbVar19 != (byte *)0x0) {
        pbVar19 = (byte *)0x1;
      }
      return pbVar19;
    }
    uVar30 = FUN_0c67de50(uVar27,uVar26,uVar12,(0x400000 - uVar12) - (uint)(uVar27 != 0),pbVar19,
                          iVar23,uVar3,pbVar4,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar2);
    pbVar19 = (byte *)FUN_0c67e3a4((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar20,uVar22);
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  else {
    uVar26 = *puVar8;
    uVar27 = puVar8[1];
    if ((char)puVar9[2] != '\x13') {
      uVar12 = uVar22 + 0x200000;
      if (0x3fffff < uVar12 && (uint)(uVar20 == 0) <= 0x400000 - uVar12) {
        uVar30 = FUN_0c685308(uVar26);
        uVar2 = (undefined4)((ulonglong)uVar30 >> 0x20);
        iVar16 = FUN_0c67e37c(uVar26,uVar27,(int)uVar30,uVar2);
        if (iVar16 == 0) {
          uVar30 = fusion_center_subscribe_all((int)uVar30,uVar2,0,0x3ff00000);
        }
        uVar28 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar2 = (undefined4)uVar30;
        iVar16 = FUN_0c67e3b8(uVar2,uVar28,0,0xc3e00000);
        if (iVar16 != 0) {
          iVar16 = FUN_0c67e390(uVar2,uVar28,0,0x43e00000);
          if (iVar16 != 0) {
            uVar30 = _fusion_center_update_device(uVar2,uVar28);
            iVar16 = (int)((ulonglong)uVar30 >> 0x20);
            bVar29 = uVar20 < (uint)uVar30;
            return (byte *)(uint)((int)((uVar22 - iVar16) - (uint)bVar29) < 0 ==
                                 (SBORROW4(uVar22,iVar16) != SBORROW4(uVar22 - iVar16,(uint)bVar29))
                                 );
          }
        }
        pbVar19 = (byte *)FUN_0c67e390(uVar26,uVar27,0,0);
        if (pbVar19 != (byte *)0x0) {
          pbVar19 = (byte *)0x1;
        }
        return pbVar19;
      }
      uVar30 = FUN_0c67de50(uVar20,uVar22,uVar12,(0x400000 - uVar12) - (uint)(uVar20 != 0),pbVar19,
                            iVar23,uVar3,pbVar4,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar2);
    }
    pbVar19 = (byte *)FUN_0c67e3a4(uVar26,uVar27,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  return pbVar19;
LAB_0c61fa32:
  FUN_0c61f110(puVar5,0x2cc05580);
LAB_0c61fa3a:
  FUN_0c61f110(puVar5,0x2cc05570);
  goto LAB_0c61fa42;
}


