// FUN_0c61f14c @ 0xc61f14c  (thumb)

byte * FUN_0c61f14c(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  byte bVar15;
  int iVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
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
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int *piStack_cc;
  undefined8 uStack_c4;
  byte *pbStack_bc;
  char cStack_b8;
  char cStack_b7;
  char cStack_b6;
  int iStack_ac;
  short sStack_a8;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  int iStack_8c;
  undefined4 *puStack_88;
  byte *pbStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  byte *pbStack_74;
  byte *pbStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_48 [44];
  
  pbVar19 = (byte *)0x0;
  iVar23 = *param_1;
  do {
    pbVar10 = (byte *)param_1[1];
    iVar16 = *(int *)pbVar10;
    *(int *)pbVar10 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar2 = FUN_0c623a6c(param_1[1]);
      if (uVar2 == 0xffffffff) goto LAB_0c61f210;
      uVar20 = uVar2 & 0xff;
    }
    else {
      pbVar10 = (byte *)param_1[1];
      pbVar3 = *(byte **)(pbVar10 + 4);
      *(byte **)(pbVar10 + 4) = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
      uVar20 = uVar2;
    }
    if ((byte *)0x1fffffe < pbVar19) {
      FUN_0c61f110(param_1,0x2cc05580);
      goto LAB_0c61f210;
    }
    pbVar19 = (byte *)(uVar20 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)(uVar2 << 0x18));
  if (pbVar19 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar19 = pbVar19 + -1;
  if (pbVar19 < (byte *)0x29) {
    pbVar10 = pbVar19;
    iVar16 = FUN_0c623ab4(param_1[1],auStack_48);
    if (iVar16 == 0) {
      pbVar3 = (byte *)FUN_0c61d670(iVar23,auStack_48,pbVar19);
      goto LAB_0c61f1c0;
    }
  }
  else {
    pbVar3 = (byte *)FUN_0c61d614(iVar23,pbVar19);
    iVar16 = FUN_0c623ab4(param_1[1],pbVar3 + 0x10);
    pbVar10 = pbVar19;
    pbVar19 = pbVar3;
    if (iVar16 == 0) {
LAB_0c61f1c0:
      if (((int)((uint)*(byte *)(param_2 + 5) << 0x1a) < 0) && ((pbVar3[5] & 0x18) != 0)) {
        FUN_0c616200(iVar23,param_2,pbVar3);
        return pbVar3;
      }
      return pbVar3;
    }
  }
LAB_0c61f210:
  uVar30 = FUN_0c61f110(param_1,0x2cc05570);
  iVar16 = (int)((ulonglong)uVar30 >> 0x20);
  puVar4 = (undefined4 *)uVar30;
  bVar1 = (byte)uVar30;
  *(byte *)((int)puVar4 + iVar23) = bVar1;
  *(byte *)(iVar23 + param_2) = bVar1;
  uStack_58 = 0x1ffffff;
  pbVar3 = (byte *)0x0;
  pbStack_6c = pbVar19;
  iStack_68 = param_2;
  iStack_64 = iVar23;
  puStack_60 = auStack_48;
  piStack_5c = param_1;
  pbVar19 = (byte *)FUN_0c61f14c();
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = pbVar10;
  }
  pbVar25 = (byte *)0xffffff;
  *(byte **)(iVar16 + 0x4c) = pbVar19;
  do {
    iVar23 = *(int *)puVar4[1];
    *(int *)puVar4[1] = iVar23 + -1;
    if (iVar23 == 0) {
      uVar2 = FUN_0c623a6c(puVar4[1]);
      pbVar19 = (byte *)(uVar2 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar2 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar2 = (uint)*pbVar18;
      uVar20 = uVar2;
    }
    if ((byte *)0xfffffe < pbVar3) goto LAB_0c61fa32;
    pbVar3 = (byte *)(uVar20 & 0x7f | (int)pbVar3 << 7);
  } while (-1 < (int)(uVar2 << 0x18));
  pbVar25 = (byte *)0x0;
  pbVar10 = (byte *)0xffffff;
  *(byte **)(iVar16 + 0x28) = pbVar3;
  do {
    pbVar19 = (byte *)puVar4[1];
    iVar23 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar23 + -1;
    if (iVar23 == 0) {
      uVar2 = FUN_0c623a6c(puVar4[1]);
      pbVar3 = (byte *)(uVar2 + 1);
      if (pbVar3 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar2 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar2 = (uint)*pbVar18;
      uVar20 = uVar2;
    }
    if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
    pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
  } while (-1 < (int)(uVar2 << 0x18));
  *(byte **)(iVar16 + 0x2c) = pbVar25;
  iVar23 = *(int *)puVar4[1];
  *(int *)puVar4[1] = iVar23 + -1;
  if (iVar23 == 0) {
    iVar23 = FUN_0c623a6c(puVar4[1]);
    pbVar19 = (byte *)(iVar23 + 1);
    if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar23;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  *(undefined1 *)(iVar16 + 6) = uVar14;
  pbVar19 = (byte *)puVar4[1];
  iVar23 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar23 + -1;
  if (iVar23 == 0) {
    iVar23 = FUN_0c623a6c(puVar4[1]);
    pbVar3 = (byte *)(iVar23 + 1);
    if (pbVar3 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar23;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  *(undefined1 *)(iVar16 + 7) = uVar14;
  pbVar19 = (byte *)puVar4[1];
  iVar23 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar23 + -1;
  if (iVar23 == 0) {
    iVar23 = FUN_0c623a6c(puVar4[1]);
    if (iVar23 == -1) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar23;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  pbVar3 = (byte *)0x0;
  pbVar25 = (byte *)0xffffff;
  *(undefined1 *)(iVar16 + 8) = uVar14;
  do {
    pbVar19 = (byte *)puVar4[1];
    iVar23 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar23 + -1;
    if (iVar23 == 0) {
      uVar2 = FUN_0c623a6c(puVar4[1]);
      if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
      uVar20 = uVar2 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar2 = (uint)*pbVar18;
      uVar20 = uVar2;
    }
    if ((byte *)0xfffffe < pbVar3) goto LAB_0c61fa32;
    pbVar19 = (byte *)(uVar2 << 0x18);
    pbVar3 = (byte *)(uVar20 & 0x7f | (int)pbVar3 << 7);
  } while (-1 < (int)pbVar19);
  if (pbVar3 + 1 < (byte *)0x40000000) {
    pbVar25 = (byte *)((int)pbVar3 << 2);
    uVar5 = FUN_0c6189a4(*puVar4,pbVar25,0);
    *(byte **)(iVar16 + 0x14) = pbVar3;
    *(undefined4 *)(iVar16 + 0x34) = uVar5;
    pbVar19 = pbVar25;
    pbVar3 = (byte *)FUN_0c623ab4(puVar4[1],uVar5);
    if (pbVar3 != (byte *)0x0) goto LAB_0c61fa3a;
    pbVar10 = (byte *)0xffffff;
    pbVar25 = (byte *)0x0;
    do {
      pbVar19 = (byte *)puVar4[1];
      iVar23 = *(int *)pbVar19;
      *(int *)pbVar19 = iVar23 + -1;
      if (iVar23 == 0) {
        uVar2 = FUN_0c623a6c(puVar4[1]);
        if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
        uVar20 = uVar2 & 0xff;
      }
      else {
        pbVar19 = (byte *)puVar4[1];
        pbVar18 = *(byte **)(pbVar19 + 4);
        *(byte **)(pbVar19 + 4) = pbVar18 + 1;
        uVar2 = (uint)*pbVar18;
        uVar20 = uVar2;
      }
      if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
      pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
    } while (-1 < (int)(uVar2 << 0x18));
    if (pbVar25 + 1 < (byte *)0x10000000) {
      iVar23 = FUN_0c6189a4(*puVar4,(int)pbVar25 * 0x10,0);
      *(byte **)(iVar16 + 0x10) = pbVar25;
      *(int *)(iVar16 + 0x30) = iVar23;
      if (pbVar25 != (byte *)0x0) {
        *(undefined1 *)(iVar23 + 8) = 0;
        if (pbVar25 != (byte *)0x1) {
          iVar23 = 0x10;
          do {
            iVar11 = *(int *)(iVar16 + 0x30) + iVar23;
            iVar23 = iVar23 + 0x10;
            *(undefined1 *)(iVar11 + 8) = 0;
          } while ((int)pbVar25 * 0x10 != iVar23);
        }
        pbVar10 = (byte *)0x0;
        do {
          unaff_r10 = *(uint *)(iVar16 + 0x30);
          iVar23 = *(int *)puVar4[1];
          unaff_r11 = (byte *)(unaff_r10 + (int)pbVar10 * 0x10);
          *(int *)puVar4[1] = iVar23 + -1;
          if (iVar23 == 0) {
            pbStack_84 = (byte *)((int)pbVar10 << 4);
            iVar23 = FUN_0c623a6c(puVar4[1]);
            pbVar19 = (byte *)(iVar23 + 1);
            if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
            uVar14 = (undefined1)iVar23;
            pbVar19 = pbStack_84;
          }
          else {
            puVar17 = *(undefined1 **)(puVar4[1] + 4);
            *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
            uVar14 = *puVar17;
            pbVar19 = (byte *)((int)pbVar10 << 4);
          }
          switch(uVar14) {
          case 0:
            unaff_r11[8] = 0;
          default:
            break;
          case 1:
            unaff_r11[8] = 1;
            break;
          case 3:
            pbVar19 = (byte *)0x8;
            iVar23 = FUN_0c623ab4(puVar4[1],&uStack_78);
            if (iVar23 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_78;
            *(byte **)(unaff_r11 + 4) = pbStack_74;
            unaff_r11[8] = 3;
            break;
          case 4:
          case 0x14:
            pbStack_84 = pbVar19;
            iVar23 = FUN_0c61f14c(puVar4,iVar16);
            pbVar19 = pbStack_84;
            if (iVar23 == 0) goto code_r0x0c61fa46;
            *(int *)(pbStack_84 + unaff_r10) = iVar23;
            unaff_r11[8] = *(byte *)(iVar23 + 4) | 0x40;
            break;
          case 0x11:
            unaff_r11[8] = 0x11;
            break;
          case 0x13:
            pbVar19 = (byte *)0x8;
            iVar23 = FUN_0c623ab4(puVar4[1],&uStack_80);
            if (iVar23 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_80;
            *(undefined4 *)(unaff_r11 + 4) = uStack_7c;
            unaff_r11[8] = 0x13;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar25 != pbVar10);
      }
      pbVar25 = (byte *)0x0;
      pbVar10 = (byte *)0xffffff;
      do {
        pbVar19 = (byte *)puVar4[1];
        iVar23 = *(int *)pbVar19;
        *(int *)pbVar19 = iVar23 + -1;
        if (iVar23 == 0) {
          uVar2 = FUN_0c623a6c(puVar4[1]);
          if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
          uVar20 = uVar2 & 0xff;
        }
        else {
          pbVar19 = (byte *)puVar4[1];
          pbVar18 = *(byte **)(pbVar19 + 4);
          *(byte **)(pbVar19 + 4) = pbVar18 + 1;
          uVar2 = (uint)*pbVar18;
          uVar20 = uVar2;
        }
        if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
        pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
      } while (-1 < (int)(uVar2 << 0x18));
      if (pbVar25 + 1 < (byte *)0x20000000) {
        iVar23 = FUN_0c6189a4(*puVar4,(int)pbVar25 << 3,0);
        *(byte **)(iVar16 + 0xc) = pbVar25;
        *(int *)(iVar16 + 0x3c) = iVar23;
        if (pbVar25 != (byte *)0x0) {
          pbVar10 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar23 + (int)pbVar10 * 8) = 0;
            pbVar19 = *(byte **)(iVar16 + 0x3c);
            iVar23 = *(int *)puVar4[1];
            unaff_r10 = (int)pbVar10 * 8;
            unaff_r11 = pbVar19 + (int)pbVar10 * 8;
            *(int *)puVar4[1] = iVar23 + -1;
            if (iVar23 == 0) {
              iVar23 = FUN_0c623a6c(puVar4[1]);
              if (iVar23 == -1) goto LAB_0c61fa3a;
              bVar15 = (byte)iVar23;
            }
            else {
              pbVar18 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
              bVar15 = *pbVar18;
            }
            unaff_r11[4] = bVar15;
            iVar23 = *(int *)puVar4[1];
            unaff_r11 = (byte *)(*(int *)(iVar16 + 0x3c) + unaff_r10);
            *(int *)puVar4[1] = iVar23 + -1;
            if (iVar23 == 0) {
              iVar23 = FUN_0c623a6c(puVar4[1]);
              pbVar19 = (byte *)(iVar23 + 1);
              if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
              bVar15 = (byte)iVar23;
            }
            else {
              pbVar18 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
              bVar15 = *pbVar18;
            }
            unaff_r11[5] = bVar15;
            iVar23 = *(int *)puVar4[1];
            unaff_r11 = (byte *)(*(int *)(iVar16 + 0x3c) + unaff_r10);
            *(int *)puVar4[1] = iVar23 + -1;
            if (iVar23 == 0) {
              iVar23 = FUN_0c623a6c(puVar4[1]);
              if (iVar23 == -1) goto LAB_0c61fa3a;
              unaff_r11[6] = (byte)iVar23;
            }
            else {
              pbVar19 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar19 + 1;
              unaff_r11[6] = *pbVar19;
            }
            if (pbVar25 == pbVar10 + 1) break;
            pbVar10 = pbVar10 + 1;
            iVar23 = *(int *)(iVar16 + 0x3c);
          }
        }
        pbVar25 = (byte *)0x0;
        pbVar10 = (byte *)0xffffff;
        do {
          pbVar19 = (byte *)puVar4[1];
          iVar23 = *(int *)pbVar19;
          *(int *)pbVar19 = iVar23 + -1;
          if (iVar23 == 0) {
            uVar2 = FUN_0c623a6c(puVar4[1]);
            if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
            uVar20 = uVar2 & 0xff;
          }
          else {
            pbVar19 = (byte *)puVar4[1];
            pbVar18 = *(byte **)(pbVar19 + 4);
            *(byte **)(pbVar19 + 4) = pbVar18 + 1;
            uVar2 = (uint)*pbVar18;
            uVar20 = uVar2;
          }
          if ((byte *)0xfffffe < pbVar25) goto LAB_0c61fa32;
          pbVar19 = (byte *)(uVar2 << 0x18);
          pbVar25 = (byte *)(uVar20 & 0x7f | (int)pbVar25 << 7);
        } while (-1 < (int)pbVar19);
        if (pbVar25 + 1 < (byte *)0x40000000) {
          pbVar10 = (byte *)((int)pbVar25 * 4);
          puVar6 = (undefined4 *)FUN_0c6189a4(*puVar4,pbVar10,0);
          *(byte **)(iVar16 + 0x1c) = pbVar25;
          *(undefined4 **)(iVar16 + 0x38) = puVar6;
          if (pbVar25 != (byte *)0x0) {
            *puVar6 = 0;
            if (pbVar25 != (byte *)0x1) {
              pbVar19 = (byte *)0x4;
              do {
                pbVar18 = pbVar19 + *(int *)(iVar16 + 0x38);
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                pbVar19 = pbVar19 + 4;
              } while (pbVar10 != pbVar19);
            }
            pbVar10 = (byte *)0x0;
            do {
              unaff_r11 = *(byte **)(iVar16 + 0x38);
              uVar5 = FUN_0c6147f4(*puVar4);
              *(undefined4 *)(unaff_r11 + (int)pbVar10 * 4) = uVar5;
              unaff_r10 = (int)pbVar10 * 4;
              iVar23 = *(int *)(*(int *)(iVar16 + 0x38) + (int)pbVar10 * 4);
              if (((*(byte *)(iVar16 + 5) & 0x20) != 0) && ((*(byte *)(iVar23 + 5) & 0x18) != 0)) {
                FUN_0c616200(*puVar4,iVar16,iVar23);
                iVar23 = *(int *)(*(int *)(iVar16 + 0x38) + unaff_r10);
              }
              pbVar10 = pbVar10 + 1;
              FUN_0c61f220(puVar4,iVar23,*(undefined4 *)(iVar16 + 0x4c));
            } while (pbVar25 != pbVar10);
          }
          pbVar25 = (byte *)0xffffff;
          do {
            pbVar19 = (byte *)puVar4[1];
            iVar23 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar23 + -1;
            if (iVar23 == 0) {
              uVar2 = FUN_0c623a6c(puVar4[1]);
              if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar2 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar4[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar2 = (uint)*pbVar18;
              uVar20 = uVar2;
            }
            if ((byte *)0xfffffe < pbVar3) goto LAB_0c61fa32;
            pbVar3 = (byte *)(uVar20 & 0x7f | (int)pbVar3 << 7);
          } while (-1 < (int)(uVar2 << 0x18));
          uVar5 = FUN_0c6189a4(*puVar4,pbVar3,0);
          *(byte **)(iVar16 + 0x18) = pbVar3;
          *(undefined4 *)(iVar16 + 0x40) = uVar5;
          pbVar19 = pbVar3;
          pbVar25 = (byte *)FUN_0c623ab4(puVar4[1],uVar5);
          if (pbVar25 != (byte *)0x0) goto LAB_0c61fa3a;
          pbVar10 = (byte *)0xffffff;
          pbVar3 = (byte *)0x0;
          do {
            pbVar19 = (byte *)puVar4[1];
            iVar23 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar23 + -1;
            if (iVar23 == 0) {
              uVar2 = FUN_0c623a6c(puVar4[1]);
              if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar2 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar4[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar2 = (uint)*pbVar18;
              uVar20 = uVar2;
            }
            if ((byte *)0xfffffe < pbVar3) goto LAB_0c61fa32;
            pbVar19 = (byte *)(uVar2 << 0x18);
            pbVar3 = (byte *)(uVar20 & 0x7f | (int)pbVar3 << 7);
          } while (-1 < (int)pbVar19);
          if (pbVar3 + 1 < (byte *)0x20000000) {
            iVar23 = FUN_0c6189a4(*puVar4,(int)pbVar3 << 3,0);
            *(byte **)(iVar16 + 0x24) = pbVar3;
            *(int *)(iVar16 + 0x44) = iVar23;
            if (pbVar3 != (byte *)0x0) {
              unaff_r11 = (byte *)0xffffff;
              pbStack_84 = (byte *)0x0;
              while( true ) {
                iStack_8c = (int)pbStack_84 << 3;
                puStack_88 = (undefined4 *)(iVar23 + (int)pbStack_84 * 8);
                pbVar10 = (byte *)0x0;
                do {
                  iVar23 = *(int *)puVar4[1];
                  pbVar19 = (byte *)(iVar23 + -1);
                  *(int *)puVar4[1] = (int)pbVar19;
                  if (iVar23 == 0) {
                    uVar2 = FUN_0c623a6c();
                    if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar2 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar4[1] + 4);
                    pbVar19 = pbVar18 + 1;
                    *(byte **)(puVar4[1] + 4) = pbVar19;
                    uVar2 = (uint)*pbVar18;
                    uVar20 = uVar2;
                  }
                  if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                  pbVar10 = (byte *)(uVar20 & 0x7f | (int)pbVar10 << 7);
                } while (-1 < (int)(uVar2 << 0x18));
                unaff_r10 = 0;
                *puStack_88 = pbVar10;
                pbVar10 = (byte *)(iStack_8c + *(int *)(iVar16 + 0x44));
                do {
                  iVar23 = *(int *)puVar4[1];
                  *(int *)puVar4[1] = iVar23 + -1;
                  if (iVar23 == 0) {
                    uVar2 = FUN_0c623a6c();
                    if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar2 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar4[1] + 4);
                    *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
                    uVar2 = (uint)*pbVar18;
                    uVar20 = uVar2;
                  }
                  if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                  pbVar19 = (byte *)(uVar2 << 0x18);
                  unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                } while (-1 < (int)pbVar19);
                *(uint *)(pbVar10 + 4) = unaff_r10;
                pbStack_84 = pbStack_84 + 1;
                if (pbVar3 == pbStack_84) break;
                iVar23 = *(int *)(iVar16 + 0x44);
              }
            }
            pbVar3 = (byte *)0x0;
            pbVar10 = (byte *)0xffffff;
            do {
              pbVar19 = (byte *)puVar4[1];
              iVar23 = *(int *)pbVar19;
              *(int *)pbVar19 = iVar23 + -1;
              if (iVar23 == 0) {
                uVar2 = FUN_0c623a6c(puVar4[1]);
                if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
                uVar20 = uVar2 & 0xff;
              }
              else {
                pbVar19 = (byte *)puVar4[1];
                pbVar18 = *(byte **)(pbVar19 + 4);
                *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                uVar2 = (uint)*pbVar18;
                uVar20 = uVar2;
              }
              if ((byte *)0xfffffe < pbVar3) goto LAB_0c61fa32;
              pbVar3 = (byte *)(uVar20 & 0x7f | (int)pbVar3 << 7);
            } while (-1 < (int)(uVar2 << 0x18));
            pbVar19 = pbVar3 + 1;
            if (pbVar19 < (byte *)0x15555556) {
              pbVar10 = (byte *)((int)pbVar3 * 0xc);
              puVar6 = (undefined4 *)FUN_0c6189a4(*puVar4,pbVar10,0);
              *(byte **)(iVar16 + 0x20) = pbVar3;
              *(undefined4 **)(iVar16 + 0x48) = puVar6;
              if (pbVar3 != (byte *)0x0) {
                *puVar6 = 0;
                if (pbVar3 != (byte *)0x1) {
                  pbVar19 = (byte *)0xc;
                  do {
                    pbVar18 = pbVar19 + *(int *)(iVar16 + 0x48);
                    pbVar18[0] = 0;
                    pbVar18[1] = 0;
                    pbVar18[2] = 0;
                    pbVar18[3] = 0;
                    pbVar19 = pbVar19 + 0xc;
                  } while (pbVar10 != pbVar19);
                }
                unaff_r11 = (byte *)0xffffff;
                pbStack_84 = (byte *)0x0;
                do {
                  pbVar19 = pbStack_84;
                  iStack_8c = *(int *)(iVar16 + 0x48);
                  unaff_r10 = (int)pbStack_84 * 3;
                  puStack_88 = (undefined4 *)((int)pbStack_84 * 0xc);
                  uVar5 = FUN_0c61f14c(puVar4,iVar16);
                  *(undefined4 *)(iStack_8c + (int)pbVar19 * 0xc) = uVar5;
                  pbVar10 = (byte *)0x0;
                  iStack_8c = *(int *)(iVar16 + 0x48) + (int)puStack_88;
                  do {
                    pbVar19 = *(byte **)puVar4[1];
                    *(byte **)puVar4[1] = pbVar19 + -1;
                    if (pbVar19 == (byte *)0x0) {
                      pbVar18 = (byte *)FUN_0c623a6c();
                      if (pbVar18 == (byte *)0xffffffff) goto LAB_0c61fa3a;
                      pbVar19 = (byte *)((uint)pbVar18 & 0xff);
                    }
                    else {
                      pbVar19 = *(byte **)(puVar4[1] + 4);
                      *(byte **)(puVar4[1] + 4) = pbVar19 + 1;
                      pbVar18 = (byte *)(uint)*pbVar19;
                      pbVar19 = pbVar18;
                    }
                    if ((byte *)0xfffffe < pbVar10) goto LAB_0c61fa32;
                    pbVar10 = (byte *)((uint)pbVar19 & 0x7f | (int)pbVar10 << 7);
                    pbVar19 = (byte *)((int)pbVar18 << 0x18);
                  } while (-1 < (int)pbVar19);
                  unaff_r10 = 0;
                  *(byte **)(iStack_8c + 4) = pbVar10;
                  pbVar10 = (byte *)((int)puStack_88 + *(int *)(iVar16 + 0x48));
                  do {
                    iVar23 = *(int *)puVar4[1];
                    *(int *)puVar4[1] = iVar23 + -1;
                    if (iVar23 == 0) {
                      uVar2 = FUN_0c623a6c();
                      if (uVar2 == 0xffffffff) goto LAB_0c61fa3a;
                      uVar20 = uVar2 & 0xff;
                    }
                    else {
                      pbVar18 = *(byte **)(puVar4[1] + 4);
                      *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
                      uVar2 = (uint)*pbVar18;
                      uVar20 = uVar2;
                    }
                    if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                    unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                  } while (-1 < (int)(uVar2 << 0x18));
                  *(uint *)(pbVar10 + 8) = unaff_r10;
                  pbStack_84 = pbStack_84 + 1;
                } while (pbVar3 != pbStack_84);
              }
              pbVar3 = (byte *)0xffffff;
              do {
                iVar23 = *(int *)puVar4[1];
                *(int *)puVar4[1] = iVar23 + -1;
                if (iVar23 == 0) {
                  pbVar7 = (byte *)FUN_0c623a6c(puVar4[1]);
                  pbVar19 = pbVar7 + 1;
                  if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
                  pbVar18 = (byte *)((uint)pbVar7 & 0xff);
                }
                else {
                  pbVar19 = (byte *)puVar4[1];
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
                      iVar23 = *(int *)(iVar16 + 0x3c);
                      pbVar7 = (byte *)FUN_0c61f14c(puVar4,iVar16);
                      *(byte **)(iVar23 + (int)pbVar19 * 8) = pbVar7;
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
  uVar5 = 0xc61fa4f;
  uStack_c4 = FUN_0c61f110(puVar4,0x2cc05594);
  iVar23 = (int)uStack_c4;
  pbVar19[iVar16] = (byte)((ulonglong)uVar30 >> 0x20);
  iStack_9c = (int)pbVar19 >> 0x15;
  bVar15 = (byte)uStack_c4;
  pbVar3[iVar23] = bVar15;
  pbVar3[iStack_9c] = bVar15;
  pbVar19[(int)pbVar3] = bVar1;
  bVar1 = *pbVar19;
  if ((bVar1 == 0x40) || (bVar1 == 0x3d)) {
    pbVar19 = pbVar19 + 1;
  }
  else if (bVar1 == 0x1b) {
    pbVar19 = (byte *)0x2cc055b4;
  }
  piVar12 = (int *)0x3;
  pbStack_bc = pbVar19;
  puStack_a0 = puVar4;
  puStack_98 = auStack_90;
  uStack_94 = uVar5;
  iVar16 = FUN_0c623ab4((int)((ulonglong)uStack_c4 >> 0x20),&cStack_b8);
  if (iVar16 != 0) goto LAB_0c61fc70;
  uVar30 = uStack_c4;
  if (cStack_b8 == 'L') goto LAB_0c61faaa;
  do {
    uStack_c4 = uVar30;
    FUN_0c61f110(&uStack_c4,0x2cc055c4);
    uVar30 = uStack_c4;
LAB_0c61faaa:
    uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  } while ((cStack_b7 != 'u') || (cStack_b6 != 'a'));
  pbVar19 = (byte *)*uStack_c4._4_4_;
  *uStack_c4._4_4_ = (int)(pbVar19 + -1);
  piVar12 = uStack_c4._4_4_;
  if (pbVar19 == (byte *)0x0) {
    iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
    uStack_c4 = uVar30;
    if (iVar16 == -1) goto LAB_0c61fc70;
    bVar1 = (byte)iVar16;
    uVar30 = uStack_c4;
  }
  else {
    pbVar19 = (byte *)uStack_c4._4_4_[1];
    uStack_c4._4_4_[1] = (int)(pbVar19 + 1);
    bVar1 = *pbVar19;
  }
  uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  if (bVar1 == 0x54) {
    pbVar19 = (byte *)*uStack_c4._4_4_;
    *uStack_c4._4_4_ = (int)(pbVar19 + -1);
    if (pbVar19 == (byte *)0x0) {
      iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
      uStack_c4 = uVar30;
      piVar12 = (int *)(iVar16 + 1);
      if (piVar12 == (int *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar16;
      uVar30 = uStack_c4;
    }
    else {
      pbVar19 = (byte *)uStack_c4._4_4_[1];
      uStack_c4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
      piVar12 = uStack_c4._4_4_;
    }
    uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 0) {
LAB_0c61fc7a:
      uStack_c4 = uVar30;
      FUN_0c61f110(&uStack_c4,0x2cc05628);
      uVar30 = uStack_c4;
      goto LAB_0c61fc84;
    }
    piVar12 = (int *)0x6;
    iVar16 = FUN_0c623ab4(uStack_c4._4_4_,&iStack_ac);
    uStack_c4 = uVar30;
    if (iVar16 != 0) goto LAB_0c61fc70;
    uVar30 = uStack_c4;
    if (iStack_ac == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      uStack_c4 = uVar30;
      FUN_0c61f110(&uStack_c4,0x2cc055ec);
      uVar30 = uStack_c4;
LAB_0c61fb1a:
      uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    } while (sStack_a8 != 0xa1a);
    iVar16 = *uStack_c4._4_4_;
    *uStack_c4._4_4_ = iVar16 + -1;
    piVar12 = uStack_c4._4_4_;
    if (iVar16 == 0) {
      iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
      uStack_c4 = uVar30;
      pbVar19 = (byte *)(iVar16 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar16;
      uVar30 = uStack_c4;
    }
    else {
      pbVar19 = (byte *)uStack_c4._4_4_[1];
      uStack_c4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 4) goto LAB_0c61fc8e;
    pbVar19 = (byte *)*uStack_c4._4_4_;
    *uStack_c4._4_4_ = (int)(pbVar19 + -1);
    piVar12 = uStack_c4._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
      uStack_c4 = uVar30;
      if (iVar16 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar16;
      uVar30 = uStack_c4;
    }
    else {
      pbVar19 = (byte *)uStack_c4._4_4_[1];
      uStack_c4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 8) goto LAB_0c61fc98;
    pbVar19 = (byte *)*uStack_c4._4_4_;
    *uStack_c4._4_4_ = (int)(pbVar19 + -1);
    piVar12 = uStack_c4._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
      uStack_c4 = uVar30;
      if (iVar16 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar16;
      uVar30 = uStack_c4;
    }
    else {
      pbVar19 = (byte *)uStack_c4._4_4_[1];
      uStack_c4._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_c4._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    piVar21 = (int *)(uint)bVar1;
    if (piVar21 != (int *)0x8) goto LAB_0c61fca2;
    piVar12 = piVar21;
    iVar16 = FUN_0c623ab4(uStack_c4._4_4_,&iStack_d0);
    uStack_c4 = uVar30;
    if (iVar16 != 0) goto LAB_0c61fc70;
    pbVar19 = (byte *)(iStack_d0 - 0x5678U | (uint)piStack_cc);
    piVar12 = piStack_cc;
    if (pbVar19 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar16 = FUN_0c623ab4(uStack_c4._4_4_,&uStack_d8);
    piVar12 = piVar21;
    if (iVar16 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&uStack_c4,0x2cc05570);
      uVar30 = uStack_c4;
      goto LAB_0c61fc7a;
    }
    piVar12 = (int *)0x0;
    pbVar19 = (byte *)0x40772800;
    iVar16 = FUN_0c67e37c(uStack_d8,uStack_d4);
    if (iVar16 != 0) {
      pbVar19 = (byte *)*uStack_c4._4_4_;
      *uStack_c4._4_4_ = (int)(pbVar19 + -1);
      if (pbVar19 != (byte *)0x0) {
        puVar17 = (undefined1 *)uStack_c4._4_4_[1];
        uStack_c4._4_4_[1] = (int)(puVar17 + 1);
        uVar14 = *puVar17;
LAB_0c61fbce:
        pbVar19 = (byte *)FUN_0c6144ac(iVar23,uVar14);
        piVar12 = *(int **)(iVar23 + 0xc);
        *(undefined1 *)(piVar12 + 2) = 0x46;
        *piVar12 = (int)pbVar19;
        FUN_0c6126a4(iVar23);
        iVar16 = FUN_0c6147f4(iVar23);
        *(int *)(pbVar19 + 0xc) = iVar16;
        if (((int)((uint)pbVar19[5] << 0x1a) < 0) && ((*(byte *)(iVar16 + 5) & 0x18) != 0)) {
          FUN_0c616200(iVar23,pbVar19,iVar16);
          iVar16 = *(int *)(pbVar19 + 0xc);
        }
        FUN_0c61f220(&uStack_c4,iVar16,0);
        return pbVar19;
      }
      iVar16 = FUN_0c623a6c(uStack_c4._4_4_);
      piVar12 = (int *)(iVar16 + 1);
      if (piVar12 != (int *)0x0) {
        uVar14 = (undefined1)iVar16;
        goto LAB_0c61fbce;
      }
      goto LAB_0c61fc70;
    }
  }
  else {
LAB_0c61fc84:
    uStack_c4 = uVar30;
    FUN_0c61f110(&uStack_c4,0x2cc055d8);
    uVar30 = uStack_c4;
LAB_0c61fc8e:
    uStack_c4 = uVar30;
    FUN_0c61f130(&uStack_c4,0x2cc055fc);
    uVar30 = uStack_c4;
LAB_0c61fc98:
    uStack_c4 = uVar30;
    FUN_0c61f130(&uStack_c4,0x2cc05608);
    uVar30 = uStack_c4;
LAB_0c61fca2:
    uStack_c4 = uVar30;
    FUN_0c61f130(&uStack_c4,0x2cc05614);
  }
  FUN_0c61f110(&uStack_c4,0x2cc05638);
LAB_0c61fcb6:
  uVar5 = 0xc61fcc1;
  uVar30 = FUN_0c61f110(&uStack_c4,0x2cc05620);
  puVar9 = (uint *)((ulonglong)uVar30 >> 0x20);
  uVar24 = (uint)&uStack_d8 ^ (uint)pbVar3;
  *(byte *)((int)pbVar3 * 2) = bVar15;
  *(byte *)((int)uVar30 + uVar24) = bVar15;
  uVar2 = (uint)puVar9 >> 8;
  *(byte *)(uVar2 + uVar24) = bVar15;
  pbVar3[uVar2] = (byte)uVar30;
  bVar1 = *(byte *)(uVar2 + (int)uVar30);
  pbVar19[uVar24] = bVar1;
  *(byte *)(uVar24 * 2) = bVar15;
  iVar23 = (int)*(char *)((int)puVar9 + (int)(char)bVar1);
  iVar16 = (int)*(char *)((int)piVar12 + iVar23);
  puVar8 = (uint *)(int)*(char *)(iVar16 + *(char *)(uVar24 + iVar23));
  uVar20 = *puVar9;
  uVar22 = puVar9[1];
  uVar30 = *(undefined8 *)puVar9;
  pbStack_74 = pbVar19;
  if ((char)puVar8[2] == '\x03') {
    uVar27 = *puVar8;
    uVar26 = puVar8[1];
    if ((char)puVar9[2] == '\x03') {
      return (byte *)(uint)((int)((uVar22 - uVar26) - (uint)(uVar20 < uVar27)) < 0 ==
                           (SBORROW4(uVar22,uVar26) !=
                           SBORROW4(uVar22 - uVar26,(uint)(uVar20 < uVar27))));
    }
    uVar13 = uVar26 + 0x200000;
    if (0x3fffff < uVar13 && (uint)(uVar27 == 0) <= 0x400000 - uVar13) {
      uVar30 = FUN_0c685308(uVar20);
      uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar28 = (undefined4)uVar30;
      iVar23 = FUN_0c67e3b8(uVar28,uVar5,0,0xc3e00000);
      if (iVar23 != 0) {
        iVar23 = FUN_0c67e390(uVar28,uVar5,0,0x43e00000);
        if (iVar23 != 0) {
          uVar30 = _fusion_center_update_device(uVar28,uVar5);
          iVar23 = (int)((ulonglong)uVar30 >> 0x20);
          bVar29 = (uint)uVar30 < uVar27;
          return (byte *)(uint)((int)((iVar23 - uVar26) - (uint)bVar29) < 0 ==
                               (SBORROW4(iVar23,uVar26) != SBORROW4(iVar23 - uVar26,(uint)bVar29)));
        }
      }
      pbVar19 = (byte *)FUN_0c67e3cc(uVar20,uVar22,0,0);
      if (pbVar19 != (byte *)0x0) {
        pbVar19 = (byte *)0x1;
      }
      return pbVar19;
    }
    uVar30 = FUN_0c67de50(uVar27,uVar26,uVar13,(0x400000 - uVar13) - (uint)(uVar27 != 0),pbVar19,
                          iVar16,uVar2,pbVar3,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar5);
    pbVar19 = (byte *)FUN_0c67e3a4((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar20,uVar22);
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  else {
    uVar26 = *puVar8;
    uVar27 = puVar8[1];
    if ((char)puVar9[2] != '\x13') {
      uVar13 = uVar22 + 0x200000;
      if (0x3fffff < uVar13 && (uint)(uVar20 == 0) <= 0x400000 - uVar13) {
        uVar30 = FUN_0c685308(uVar26);
        uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
        iVar23 = FUN_0c67e37c(uVar26,uVar27,(int)uVar30,uVar5);
        if (iVar23 == 0) {
          uVar30 = fusion_center_subscribe_all((int)uVar30,uVar5,0,0x3ff00000);
        }
        uVar28 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar5 = (undefined4)uVar30;
        iVar23 = FUN_0c67e3b8(uVar5,uVar28,0,0xc3e00000);
        if (iVar23 != 0) {
          iVar23 = FUN_0c67e390(uVar5,uVar28,0,0x43e00000);
          if (iVar23 != 0) {
            uVar30 = _fusion_center_update_device(uVar5,uVar28);
            iVar23 = (int)((ulonglong)uVar30 >> 0x20);
            bVar29 = uVar20 < (uint)uVar30;
            return (byte *)(uint)((int)((uVar22 - iVar23) - (uint)bVar29) < 0 ==
                                 (SBORROW4(uVar22,iVar23) != SBORROW4(uVar22 - iVar23,(uint)bVar29))
                                 );
          }
        }
        pbVar19 = (byte *)FUN_0c67e390(uVar26,uVar27,0,0);
        if (pbVar19 != (byte *)0x0) {
          pbVar19 = (byte *)0x1;
        }
        return pbVar19;
      }
      uVar30 = FUN_0c67de50(uVar20,uVar22,uVar13,(0x400000 - uVar13) - (uint)(uVar20 != 0),pbVar19,
                            iVar16,uVar2,pbVar3,uVar24,pbVar25,pbVar10,unaff_r10,unaff_r11,uVar5);
    }
    pbVar19 = (byte *)FUN_0c67e3a4(uVar26,uVar27,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  return pbVar19;
LAB_0c61fa32:
  FUN_0c61f110(puVar4,0x2cc05580);
LAB_0c61fa3a:
  FUN_0c61f110(puVar4,0x2cc05570);
  goto LAB_0c61fa42;
}


