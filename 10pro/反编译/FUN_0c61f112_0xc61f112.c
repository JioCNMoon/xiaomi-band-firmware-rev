// FUN_0c61f112 @ 0xc61f112  (thumb)

byte * FUN_0c61f112(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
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
  undefined4 *unaff_r4;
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
  undefined8 uVar31;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  undefined8 uStack_d4;
  byte *pbStack_cc;
  char cStack_c8;
  char cStack_c7;
  char cStack_c6;
  int iStack_bc;
  short sStack_b8;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 *puStack_98;
  byte *pbStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  byte *pbStack_84;
  byte *pbStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_58 [44];
  undefined4 *puStack_2c;
  
  FUN_0c619a44(*param_1,0x2cc05540,param_1[2]);
  uVar30 = FUN_0c61230c(*unaff_r4,3);
  puVar2 = (undefined4 *)uVar30;
  *(char *)((int)puVar2 + unaff_r5) = (char)uVar30;
  uVar3 = FUN_0c619a44(*puVar2,0x2cc0555c,(int)((ulonglong)uVar30 >> 0x20));
  uVar31 = FUN_0c61f110(puVar2,uVar3);
  iVar16 = (int)((ulonglong)uVar31 >> 0x20);
  piVar11 = (int *)uVar31;
  *(char *)(param_2 + unaff_r5) = (char)uVar30;
  pbVar19 = (byte *)0x0;
  iVar23 = *piVar11;
  puStack_2c = puVar2;
  do {
    pbVar10 = (byte *)piVar11[1];
    iVar15 = *(int *)pbVar10;
    *(int *)pbVar10 = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c623a6c(piVar11[1]);
      if (uVar4 == 0xffffffff) goto LAB_0c61f210;
      uVar20 = uVar4 & 0xff;
    }
    else {
      pbVar10 = (byte *)piVar11[1];
      pbVar5 = *(byte **)(pbVar10 + 4);
      *(byte **)(pbVar10 + 4) = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      uVar20 = uVar4;
    }
    if ((byte *)0x1fffffe < pbVar19) {
      FUN_0c61f110(piVar11,0x2cc05580);
      goto LAB_0c61f210;
    }
    pbVar19 = (byte *)(uVar20 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)(uVar4 << 0x18));
  if (pbVar19 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar19 = pbVar19 + -1;
  if (pbVar19 < (byte *)0x29) {
    pbVar10 = pbVar19;
    iVar15 = FUN_0c623ab4(piVar11[1],auStack_58);
    if (iVar15 == 0) {
      pbVar5 = (byte *)FUN_0c61d670(iVar23,auStack_58,pbVar19);
      goto LAB_0c61f1c0;
    }
  }
  else {
    pbVar5 = (byte *)FUN_0c61d614(iVar23,pbVar19);
    iVar15 = FUN_0c623ab4(piVar11[1],pbVar5 + 0x10);
    pbVar10 = pbVar19;
    pbVar19 = pbVar5;
    if (iVar15 == 0) {
LAB_0c61f1c0:
      if (((int)((uint)*(byte *)(iVar16 + 5) << 0x1a) < 0) && ((pbVar5[5] & 0x18) != 0)) {
        FUN_0c616200(iVar23,iVar16,pbVar5);
        return pbVar5;
      }
      return pbVar5;
    }
  }
LAB_0c61f210:
  uVar30 = FUN_0c61f110(piVar11,0x2cc05570);
  iVar15 = (int)((ulonglong)uVar30 >> 0x20);
  puVar2 = (undefined4 *)uVar30;
  bVar1 = (byte)uVar30;
  *(byte *)((int)puVar2 + iVar23) = bVar1;
  *(byte *)(iVar23 + iVar16) = bVar1;
  uStack_68 = 0x1ffffff;
  pbVar5 = (byte *)0x0;
  pbStack_7c = pbVar19;
  iStack_78 = iVar16;
  iStack_74 = iVar23;
  puStack_70 = auStack_58;
  piStack_6c = piVar11;
  pbVar19 = (byte *)FUN_0c61f14c();
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = pbVar10;
  }
  pbVar25 = (byte *)0xffffff;
  *(byte **)(iVar15 + 0x4c) = pbVar19;
  do {
    iVar16 = *(int *)puVar2[1];
    *(int *)puVar2[1] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar4 = FUN_0c623a6c(puVar2[1]);
      pbVar19 = (byte *)(uVar4 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar4 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar2[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar4 = (uint)*pbVar18;
      uVar20 = uVar4;
    }
    if ((byte *)0xfffffe < pbVar5) goto LAB_0c61fa32;
    pbVar5 = (byte *)(uVar20 & 0x7f | (int)pbVar5 << 7);
  } while (-1 < (int)(uVar4 << 0x18));
  pbVar25 = (byte *)0x0;
  pbVar10 = (byte *)0xffffff;
  *(byte **)(iVar15 + 0x28) = pbVar5;
  do {
    pbVar19 = (byte *)puVar2[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar4 = FUN_0c623a6c(puVar2[1]);
      pbVar5 = (byte *)(uVar4 + 1);
      if (pbVar5 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar4 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar2[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar4 = (uint)*pbVar18;
      uVar20 = uVar4;
    }
    if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
    pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
  } while (-1 < (int)(uVar4 << 0x18));
  *(byte **)(iVar15 + 0x2c) = pbVar25;
  iVar16 = *(int *)puVar2[1];
  *(int *)puVar2[1] = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar2[1]);
    pbVar19 = (byte *)(iVar16 + 1);
    if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar2[1] + 4);
    *(undefined1 **)(puVar2[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  *(undefined1 *)(iVar15 + 6) = uVar13;
  pbVar19 = (byte *)puVar2[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar2[1]);
    pbVar5 = (byte *)(iVar16 + 1);
    if (pbVar5 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar2[1] + 4);
    *(undefined1 **)(puVar2[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  *(undefined1 *)(iVar15 + 7) = uVar13;
  pbVar19 = (byte *)puVar2[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar2[1]);
    if (iVar16 == -1) goto LAB_0c61fa3a;
    uVar13 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar2[1] + 4);
    *(undefined1 **)(puVar2[1] + 4) = puVar17 + 1;
    uVar13 = *puVar17;
  }
  pbVar5 = (byte *)0x0;
  pbVar25 = (byte *)0xffffff;
  *(undefined1 *)(iVar15 + 8) = uVar13;
  do {
    pbVar19 = (byte *)puVar2[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar4 = FUN_0c623a6c(puVar2[1]);
      if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
      uVar20 = uVar4 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar2[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar4 = (uint)*pbVar18;
      uVar20 = uVar4;
    }
    if ((byte *)0xfffffe < pbVar5) goto LAB_0c61fa32;
    pbVar19 = (byte *)(uVar4 << 0x18);
    pbVar5 = (byte *)(uVar20 & 0x7f | (int)pbVar5 << 7);
  } while (-1 < (int)pbVar19);
  if (pbVar5 + 1 < (byte *)0x40000000) {
    pbVar25 = (byte *)((int)pbVar5 << 2);
    uVar3 = FUN_0c6189a4(*puVar2,pbVar25,0);
    *(byte **)(iVar15 + 0x14) = pbVar5;
    *(undefined4 *)(iVar15 + 0x34) = uVar3;
    pbVar19 = pbVar25;
    pbVar5 = (byte *)FUN_0c623ab4(puVar2[1],uVar3);
    if (pbVar5 != (byte *)0x0) goto LAB_0c61fa3a;
    pbVar10 = (byte *)0xffffff;
    pbVar25 = (byte *)0x0;
    do {
      pbVar19 = (byte *)puVar2[1];
      iVar16 = *(int *)pbVar19;
      *(int *)pbVar19 = iVar16 + -1;
      if (iVar16 == 0) {
        uVar4 = FUN_0c623a6c(puVar2[1]);
        if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
        uVar20 = uVar4 & 0xff;
      }
      else {
        pbVar19 = (byte *)puVar2[1];
        pbVar18 = *(byte **)(pbVar19 + 4);
        *(byte **)(pbVar19 + 4) = pbVar18 + 1;
        uVar4 = (uint)*pbVar18;
        uVar20 = uVar4;
      }
      if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
      pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
    } while (-1 < (int)(uVar4 << 0x18));
    if (pbVar25 + 1 < (byte *)0x10000000) {
      iVar16 = FUN_0c6189a4(*puVar2,(int)pbVar25 * 0x10,0);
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
          iVar16 = *(int *)puVar2[1];
          unaff_r11 = (byte *)(unaff_r10 + (int)pbVar10 * 0x10);
          *(int *)puVar2[1] = iVar16 + -1;
          if (iVar16 == 0) {
            pbStack_94 = (byte *)((int)pbVar10 << 4);
            iVar16 = FUN_0c623a6c(puVar2[1]);
            pbVar19 = (byte *)(iVar16 + 1);
            if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
            uVar13 = (undefined1)iVar16;
            pbVar19 = pbStack_94;
          }
          else {
            puVar17 = *(undefined1 **)(puVar2[1] + 4);
            *(undefined1 **)(puVar2[1] + 4) = puVar17 + 1;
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
            iVar16 = FUN_0c623ab4(puVar2[1],&uStack_88);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_88;
            *(byte **)(unaff_r11 + 4) = pbStack_84;
            unaff_r11[8] = 3;
            break;
          case 4:
          case 0x14:
            pbStack_94 = pbVar19;
            iVar16 = FUN_0c61f14c(puVar2,iVar15);
            pbVar19 = pbStack_94;
            if (iVar16 == 0) goto code_r0x0c61fa46;
            *(int *)(pbStack_94 + unaff_r10) = iVar16;
            unaff_r11[8] = *(byte *)(iVar16 + 4) | 0x40;
            break;
          case 0x11:
            unaff_r11[8] = 0x11;
            break;
          case 0x13:
            pbVar19 = (byte *)0x8;
            iVar16 = FUN_0c623ab4(puVar2[1],&uStack_90);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_90;
            *(undefined4 *)(unaff_r11 + 4) = uStack_8c;
            unaff_r11[8] = 0x13;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar25 != pbVar10);
      }
      pbVar25 = (byte *)0x0;
      pbVar10 = (byte *)0xffffff;
      do {
        pbVar19 = (byte *)puVar2[1];
        iVar16 = *(int *)pbVar19;
        *(int *)pbVar19 = iVar16 + -1;
        if (iVar16 == 0) {
          uVar4 = FUN_0c623a6c(puVar2[1]);
          if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
          uVar20 = uVar4 & 0xff;
        }
        else {
          pbVar19 = (byte *)puVar2[1];
          pbVar18 = *(byte **)(pbVar19 + 4);
          *(byte **)(pbVar19 + 4) = pbVar18 + 1;
          uVar4 = (uint)*pbVar18;
          uVar20 = uVar4;
        }
        if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
        pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
      } while (-1 < (int)(uVar4 << 0x18));
      if (pbVar25 + 1 < (byte *)0x20000000) {
        iVar16 = FUN_0c6189a4(*puVar2,(int)pbVar25 << 3,0);
        *(byte **)(iVar15 + 0xc) = pbVar25;
        *(int *)(iVar15 + 0x3c) = iVar16;
        if (pbVar25 != (byte *)0x0) {
          pbVar10 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar16 + (int)pbVar10 * 8) = 0;
            pbVar19 = *(byte **)(iVar15 + 0x3c);
            iVar16 = *(int *)puVar2[1];
            unaff_r10 = (int)pbVar10 * 8;
            unaff_r11 = pbVar19 + (int)pbVar10 * 8;
            *(int *)puVar2[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar2[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              bVar14 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar2[1] + 4);
              *(byte **)(puVar2[1] + 4) = pbVar18 + 1;
              bVar14 = *pbVar18;
            }
            unaff_r11[4] = bVar14;
            iVar16 = *(int *)puVar2[1];
            unaff_r11 = (byte *)(*(int *)(iVar15 + 0x3c) + unaff_r10);
            *(int *)puVar2[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar2[1]);
              pbVar19 = (byte *)(iVar16 + 1);
              if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
              bVar14 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar2[1] + 4);
              *(byte **)(puVar2[1] + 4) = pbVar18 + 1;
              bVar14 = *pbVar18;
            }
            unaff_r11[5] = bVar14;
            iVar16 = *(int *)puVar2[1];
            unaff_r11 = (byte *)(*(int *)(iVar15 + 0x3c) + unaff_r10);
            *(int *)puVar2[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar2[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              unaff_r11[6] = (byte)iVar16;
            }
            else {
              pbVar19 = *(byte **)(puVar2[1] + 4);
              *(byte **)(puVar2[1] + 4) = pbVar19 + 1;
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
          pbVar19 = (byte *)puVar2[1];
          iVar16 = *(int *)pbVar19;
          *(int *)pbVar19 = iVar16 + -1;
          if (iVar16 == 0) {
            uVar4 = FUN_0c623a6c(puVar2[1]);
            if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
            uVar20 = uVar4 & 0xff;
          }
          else {
            pbVar19 = (byte *)puVar2[1];
            pbVar18 = *(byte **)(pbVar19 + 4);
            *(byte **)(pbVar19 + 4) = pbVar18 + 1;
            uVar4 = (uint)*pbVar18;
            uVar20 = uVar4;
          }
          if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
          pbVar19 = (byte *)(uVar4 << 0x18);
          pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
        } while (-1 < (int)pbVar19);
        if (pbVar25 + 1 < (byte *)0x40000000) {
          pbVar10 = (byte *)((int)pbVar25 * 4);
          puVar6 = (undefined4 *)FUN_0c6189a4(*puVar2,pbVar10,0);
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
              uVar3 = FUN_0c6147f4(*puVar2);
              *(undefined4 *)(unaff_r11 + (int)pbVar10 * 4) = uVar3;
              unaff_r10 = (int)pbVar10 * 4;
              iVar16 = *(int *)(*(int *)(iVar15 + 0x38) + (int)pbVar10 * 4);
              if (((*(byte *)(iVar15 + 5) & 0x20) != 0) && ((*(byte *)(iVar16 + 5) & 0x18) != 0)) {
                FUN_0c616200(*puVar2,iVar15,iVar16);
                iVar16 = *(int *)(*(int *)(iVar15 + 0x38) + unaff_r10);
              }
              pbVar10 = pbVar10 + 1;
              FUN_0c61f220(puVar2,iVar16,*(undefined4 *)(iVar15 + 0x4c));
            } while (pbVar25 != pbVar10);
          }
          pbVar25 = (byte *)0xffffff;
          do {
            pbVar19 = (byte *)puVar2[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar4 = FUN_0c623a6c(puVar2[1]);
              if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar4 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar2[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar4 = (uint)*pbVar18;
              uVar20 = uVar4;
            }
            if ((byte *)0xfffffe < pbVar5) goto LAB_0c61fa32;
            pbVar5 = (byte *)(uVar20 & 0x7f | (int)pbVar5 << 7);
          } while (-1 < (int)(uVar4 << 0x18));
          uVar3 = FUN_0c6189a4(*puVar2,pbVar5,0);
          *(byte **)(iVar15 + 0x18) = pbVar5;
          *(undefined4 *)(iVar15 + 0x40) = uVar3;
          pbVar19 = pbVar5;
          pbVar25 = (byte *)FUN_0c623ab4(puVar2[1],uVar3);
          if (pbVar25 != (byte *)0x0) goto LAB_0c61fa3a;
          pbVar10 = (byte *)0xffffff;
          pbVar5 = (byte *)0x0;
          do {
            pbVar19 = (byte *)puVar2[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar4 = FUN_0c623a6c(puVar2[1]);
              if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar4 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar2[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar4 = (uint)*pbVar18;
              uVar20 = uVar4;
            }
            if ((byte *)0xfffffe < pbVar5) goto LAB_0c61fa32;
            pbVar19 = (byte *)(uVar4 << 0x18);
            pbVar5 = (byte *)(uVar20 & 0x7f | (int)pbVar5 << 7);
          } while (-1 < (int)pbVar19);
          if (pbVar5 + 1 < (byte *)0x20000000) {
            iVar16 = FUN_0c6189a4(*puVar2,(int)pbVar5 << 3,0);
            *(byte **)(iVar15 + 0x24) = pbVar5;
            *(int *)(iVar15 + 0x44) = iVar16;
            if (pbVar5 != (byte *)0x0) {
              unaff_r11 = (byte *)0xffffff;
              pbStack_94 = (byte *)0x0;
              while( true ) {
                iStack_9c = (int)pbStack_94 << 3;
                puStack_98 = (undefined4 *)(iVar16 + (int)pbStack_94 * 8);
                pbVar10 = (byte *)0x0;
                do {
                  iVar16 = *(int *)puVar2[1];
                  pbVar19 = (byte *)(iVar16 + -1);
                  *(int *)puVar2[1] = (int)pbVar19;
                  if (iVar16 == 0) {
                    uVar4 = FUN_0c623a6c();
                    if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar4 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar2[1] + 4);
                    pbVar19 = pbVar18 + 1;
                    *(byte **)(puVar2[1] + 4) = pbVar19;
                    uVar4 = (uint)*pbVar18;
                    uVar20 = uVar4;
                  }
                  if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                  pbVar10 = (byte *)(uVar20 & 0x7f | (int)pbVar10 << 7);
                } while (-1 < (int)(uVar4 << 0x18));
                unaff_r10 = 0;
                *puStack_98 = pbVar10;
                pbVar10 = (byte *)(iStack_9c + *(int *)(iVar15 + 0x44));
                do {
                  iVar16 = *(int *)puVar2[1];
                  *(int *)puVar2[1] = iVar16 + -1;
                  if (iVar16 == 0) {
                    uVar4 = FUN_0c623a6c();
                    if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar4 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar2[1] + 4);
                    *(byte **)(puVar2[1] + 4) = pbVar18 + 1;
                    uVar4 = (uint)*pbVar18;
                    uVar20 = uVar4;
                  }
                  if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                  pbVar19 = (byte *)(uVar4 << 0x18);
                  unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                } while (-1 < (int)pbVar19);
                *(uint *)(pbVar10 + 4) = unaff_r10;
                pbStack_94 = pbStack_94 + 1;
                if (pbVar5 == pbStack_94) break;
                iVar16 = *(int *)(iVar15 + 0x44);
              }
            }
            pbVar5 = (byte *)0x0;
            pbVar10 = (byte *)0xffffff;
            do {
              pbVar19 = (byte *)puVar2[1];
              iVar16 = *(int *)pbVar19;
              *(int *)pbVar19 = iVar16 + -1;
              if (iVar16 == 0) {
                uVar4 = FUN_0c623a6c(puVar2[1]);
                if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
                uVar20 = uVar4 & 0xff;
              }
              else {
                pbVar19 = (byte *)puVar2[1];
                pbVar18 = *(byte **)(pbVar19 + 4);
                *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                uVar4 = (uint)*pbVar18;
                uVar20 = uVar4;
              }
              if ((byte *)0xfffffe < pbVar5) goto LAB_0c61fa32;
              pbVar5 = (byte *)(uVar20 & 0x7f | (int)pbVar5 << 7);
            } while (-1 < (int)(uVar4 << 0x18));
            pbVar19 = pbVar5 + 1;
            if (pbVar19 < (byte *)0x15555556) {
              pbVar10 = (byte *)((int)pbVar5 * 0xc);
              puVar6 = (undefined4 *)FUN_0c6189a4(*puVar2,pbVar10,0);
              *(byte **)(iVar15 + 0x20) = pbVar5;
              *(undefined4 **)(iVar15 + 0x48) = puVar6;
              if (pbVar5 != (byte *)0x0) {
                *puVar6 = 0;
                if (pbVar5 != (byte *)0x1) {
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
                pbStack_94 = (byte *)0x0;
                do {
                  pbVar19 = pbStack_94;
                  iStack_9c = *(int *)(iVar15 + 0x48);
                  unaff_r10 = (int)pbStack_94 * 3;
                  puStack_98 = (undefined4 *)((int)pbStack_94 * 0xc);
                  uVar3 = FUN_0c61f14c(puVar2,iVar15);
                  *(undefined4 *)(iStack_9c + (int)pbVar19 * 0xc) = uVar3;
                  pbVar10 = (byte *)0x0;
                  iStack_9c = *(int *)(iVar15 + 0x48) + (int)puStack_98;
                  do {
                    pbVar19 = *(byte **)puVar2[1];
                    *(byte **)puVar2[1] = pbVar19 + -1;
                    if (pbVar19 == (byte *)0x0) {
                      pbVar18 = (byte *)FUN_0c623a6c();
                      if (pbVar18 == (byte *)0xffffffff) goto LAB_0c61fa3a;
                      pbVar19 = (byte *)((uint)pbVar18 & 0xff);
                    }
                    else {
                      pbVar19 = *(byte **)(puVar2[1] + 4);
                      *(byte **)(puVar2[1] + 4) = pbVar19 + 1;
                      pbVar18 = (byte *)(uint)*pbVar19;
                      pbVar19 = pbVar18;
                    }
                    if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                    pbVar10 = (byte *)((uint)pbVar19 & 0x7f | (int)pbVar10 << 7);
                    pbVar19 = (byte *)((int)pbVar18 << 0x18);
                  } while (-1 < (int)pbVar19);
                  unaff_r10 = 0;
                  *(byte **)(iStack_9c + 4) = pbVar10;
                  pbVar10 = (byte *)((int)puStack_98 + *(int *)(iVar15 + 0x48));
                  do {
                    iVar16 = *(int *)puVar2[1];
                    *(int *)puVar2[1] = iVar16 + -1;
                    if (iVar16 == 0) {
                      uVar4 = FUN_0c623a6c();
                      if (uVar4 == 0xffffffff) goto LAB_0c61fa3a;
                      uVar20 = uVar4 & 0xff;
                    }
                    else {
                      pbVar18 = *(byte **)(puVar2[1] + 4);
                      *(byte **)(puVar2[1] + 4) = pbVar18 + 1;
                      uVar4 = (uint)*pbVar18;
                      uVar20 = uVar4;
                    }
                    if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                    unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                  } while (-1 < (int)(uVar4 << 0x18));
                  *(uint *)(pbVar10 + 8) = unaff_r10;
                  pbStack_94 = pbStack_94 + 1;
                } while (pbVar5 != pbStack_94);
              }
              pbVar5 = (byte *)0xffffff;
              do {
                iVar16 = *(int *)puVar2[1];
                *(int *)puVar2[1] = iVar16 + -1;
                if (iVar16 == 0) {
                  pbVar7 = (byte *)FUN_0c623a6c(puVar2[1]);
                  pbVar19 = pbVar7 + 1;
                  if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
                  pbVar18 = (byte *)((uint)pbVar7 & 0xff);
                }
                else {
                  pbVar19 = (byte *)puVar2[1];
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
                      pbVar7 = (byte *)FUN_0c61f14c(puVar2,iVar15);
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
  uVar3 = 0xc61fa4f;
  uStack_d4 = FUN_0c61f110(puVar2,0x2cc05594);
  iVar16 = (int)uStack_d4;
  pbVar19[iVar15] = (byte)((ulonglong)uVar30 >> 0x20);
  iStack_ac = (int)pbVar19 >> 0x15;
  bVar14 = (byte)uStack_d4;
  pbVar5[iVar16] = bVar14;
  pbVar5[iStack_ac] = bVar14;
  pbVar19[(int)pbVar5] = bVar1;
  bVar1 = *pbVar19;
  if ((bVar1 == 0x40) || (bVar1 == 0x3d)) {
    pbVar19 = pbVar19 + 1;
  }
  else if (bVar1 == 0x1b) {
    pbVar19 = (byte *)0x2cc055b4;
  }
  piVar11 = (int *)0x3;
  pbStack_cc = pbVar19;
  puStack_b0 = puVar2;
  puStack_a8 = auStack_a0;
  uStack_a4 = uVar3;
  iVar23 = FUN_0c623ab4((int)((ulonglong)uStack_d4 >> 0x20),&cStack_c8);
  if (iVar23 != 0) goto LAB_0c61fc70;
  uVar30 = uStack_d4;
  if (cStack_c8 == 'L') goto LAB_0c61faaa;
  do {
    uStack_d4 = uVar30;
    FUN_0c61f110(&uStack_d4,0x2cc055c4);
    uVar30 = uStack_d4;
LAB_0c61faaa:
    uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  } while ((cStack_c7 != 'u') || (cStack_c6 != 'a'));
  pbVar19 = (byte *)*uStack_d4._4_4_;
  *uStack_d4._4_4_ = (int)(pbVar19 + -1);
  piVar11 = uStack_d4._4_4_;
  if (pbVar19 == (byte *)0x0) {
    iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
    uStack_d4 = uVar30;
    if (iVar23 == -1) goto LAB_0c61fc70;
    bVar1 = (byte)iVar23;
    uVar30 = uStack_d4;
  }
  else {
    pbVar19 = (byte *)uStack_d4._4_4_[1];
    uStack_d4._4_4_[1] = (int)(pbVar19 + 1);
    bVar1 = *pbVar19;
  }
  uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  if (bVar1 == 0x54) {
    pbVar19 = (byte *)*uStack_d4._4_4_;
    *uStack_d4._4_4_ = (int)(pbVar19 + -1);
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
      uStack_d4 = uVar30;
      piVar11 = (int *)(iVar23 + 1);
      if (piVar11 == (int *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_d4;
    }
    else {
      pbVar19 = (byte *)uStack_d4._4_4_[1];
      uStack_d4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
      piVar11 = uStack_d4._4_4_;
    }
    uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 0) {
LAB_0c61fc7a:
      uStack_d4 = uVar30;
      FUN_0c61f110(&uStack_d4,0x2cc05628);
      uVar30 = uStack_d4;
      goto LAB_0c61fc84;
    }
    piVar11 = (int *)0x6;
    iVar23 = FUN_0c623ab4(uStack_d4._4_4_,&iStack_bc);
    uStack_d4 = uVar30;
    if (iVar23 != 0) goto LAB_0c61fc70;
    uVar30 = uStack_d4;
    if (iStack_bc == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      uStack_d4 = uVar30;
      FUN_0c61f110(&uStack_d4,0x2cc055ec);
      uVar30 = uStack_d4;
LAB_0c61fb1a:
      uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    } while (sStack_b8 != 0xa1a);
    iVar23 = *uStack_d4._4_4_;
    *uStack_d4._4_4_ = iVar23 + -1;
    piVar11 = uStack_d4._4_4_;
    if (iVar23 == 0) {
      iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
      uStack_d4 = uVar30;
      pbVar19 = (byte *)(iVar23 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_d4;
    }
    else {
      pbVar19 = (byte *)uStack_d4._4_4_[1];
      uStack_d4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 4) goto LAB_0c61fc8e;
    pbVar19 = (byte *)*uStack_d4._4_4_;
    *uStack_d4._4_4_ = (int)(pbVar19 + -1);
    piVar11 = uStack_d4._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
      uStack_d4 = uVar30;
      if (iVar23 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_d4;
    }
    else {
      pbVar19 = (byte *)uStack_d4._4_4_[1];
      uStack_d4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 8) goto LAB_0c61fc98;
    pbVar19 = (byte *)*uStack_d4._4_4_;
    *uStack_d4._4_4_ = (int)(pbVar19 + -1);
    piVar11 = uStack_d4._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
      uStack_d4 = uVar30;
      if (iVar23 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar23;
      uVar30 = uStack_d4;
    }
    else {
      pbVar19 = (byte *)uStack_d4._4_4_[1];
      uStack_d4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_d4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    piVar21 = (int *)(uint)bVar1;
    if (piVar21 != (int *)0x8) goto LAB_0c61fca2;
    piVar11 = piVar21;
    iVar23 = FUN_0c623ab4(uStack_d4._4_4_,&iStack_e0);
    uStack_d4 = uVar30;
    if (iVar23 != 0) goto LAB_0c61fc70;
    pbVar19 = (byte *)(iStack_e0 - 0x5678U | (uint)piStack_dc);
    piVar11 = piStack_dc;
    if (pbVar19 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar23 = FUN_0c623ab4(uStack_d4._4_4_,&uStack_e8);
    piVar11 = piVar21;
    if (iVar23 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&uStack_d4,0x2cc05570);
      uVar30 = uStack_d4;
      goto LAB_0c61fc7a;
    }
    piVar11 = (int *)0x0;
    pbVar19 = (byte *)0x40772800;
    iVar23 = FUN_0c67e37c(uStack_e8,uStack_e4);
    if (iVar23 != 0) {
      pbVar19 = (byte *)*uStack_d4._4_4_;
      *uStack_d4._4_4_ = (int)(pbVar19 + -1);
      if (pbVar19 != (byte *)0x0) {
        puVar17 = (undefined1 *)uStack_d4._4_4_[1];
        uStack_d4._4_4_[1] = (int)(puVar17 + 1);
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
        FUN_0c61f220(&uStack_d4,iVar23,0);
        return pbVar19;
      }
      iVar23 = FUN_0c623a6c(uStack_d4._4_4_);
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
    uStack_d4 = uVar30;
    FUN_0c61f110(&uStack_d4,0x2cc055d8);
    uVar30 = uStack_d4;
LAB_0c61fc8e:
    uStack_d4 = uVar30;
    FUN_0c61f130(&uStack_d4,0x2cc055fc);
    uVar30 = uStack_d4;
LAB_0c61fc98:
    uStack_d4 = uVar30;
    FUN_0c61f130(&uStack_d4,0x2cc05608);
    uVar30 = uStack_d4;
LAB_0c61fca2:
    uStack_d4 = uVar30;
    FUN_0c61f130(&uStack_d4,0x2cc05614);
  }
  FUN_0c61f110(&uStack_d4,0x2cc05638);
LAB_0c61fcb6:
  uVar3 = 0xc61fcc1;
  uVar30 = FUN_0c61f110(&uStack_d4,0x2cc05620);
  puVar9 = (uint *)((ulonglong)uVar30 >> 0x20);
  uVar24 = (uint)&uStack_e8 ^ (uint)pbVar5;
  *(byte *)((int)pbVar5 * 2) = bVar14;
  *(byte *)((int)uVar30 + uVar24) = bVar14;
  uVar4 = (uint)puVar9 >> 8;
  *(byte *)(uVar4 + uVar24) = bVar14;
  pbVar5[uVar4] = (byte)uVar30;
  bVar1 = *(byte *)(uVar4 + (int)uVar30);
  pbVar19[uVar24] = bVar1;
  *(byte *)(uVar24 * 2) = bVar14;
  iVar16 = (int)*(char *)((int)puVar9 + (int)(char)bVar1);
  iVar23 = (int)*(char *)((int)piVar11 + iVar16);
  puVar8 = (uint *)(int)*(char *)(iVar23 + *(char *)(uVar24 + iVar16));
  uVar20 = *puVar9;
  uVar22 = puVar9[1];
  uVar30 = *(undefined8 *)puVar9;
  pbStack_84 = pbVar19;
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
      uVar3 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar28 = (undefined4)uVar30;
      iVar16 = FUN_0c67e3b8(uVar28,uVar3,0,0xc3e00000);
      if (iVar16 != 0) {
        iVar16 = FUN_0c67e390(uVar28,uVar3,0,0x43e00000);
        if (iVar16 != 0) {
          uVar30 = _fusion_center_update_device(uVar28,uVar3);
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
                          iVar23,uVar4,pbVar5,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar3);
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
        uVar3 = (undefined4)((ulonglong)uVar30 >> 0x20);
        iVar16 = FUN_0c67e37c(uVar26,uVar27,(int)uVar30,uVar3);
        if (iVar16 == 0) {
          uVar30 = fusion_center_subscribe_all((int)uVar30,uVar3,0,0x3ff00000);
        }
        uVar28 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar3 = (undefined4)uVar30;
        iVar16 = FUN_0c67e3b8(uVar3,uVar28,0,0xc3e00000);
        if (iVar16 != 0) {
          iVar16 = FUN_0c67e390(uVar3,uVar28,0,0x43e00000);
          if (iVar16 != 0) {
            uVar30 = _fusion_center_update_device(uVar3,uVar28);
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
                            iVar23,uVar4,pbVar5,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar3);
    }
    pbVar19 = (byte *)FUN_0c67e3a4(uVar26,uVar27,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  return pbVar19;
LAB_0c61fa32:
  FUN_0c61f110(puVar2,0x2cc05580);
LAB_0c61fa3a:
  FUN_0c61f110(puVar2,0x2cc05570);
  goto LAB_0c61fa42;
}


