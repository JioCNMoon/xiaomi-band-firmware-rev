// FUN_0c61f1a0 @ 0xc61f1a0  (thumb)

byte * FUN_0c61f1a0(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  byte bVar15;
  int iVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  int unaff_r4;
  byte *pbVar19;
  uint uVar20;
  int unaff_r5;
  int *piVar21;
  uint uVar22;
  int unaff_r6;
  uint uVar23;
  int unaff_r8;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  uint unaff_r10;
  byte *unaff_r11;
  undefined4 uVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int *piStack_84;
  undefined8 uStack_7c;
  byte *pbStack_74;
  char cStack_70;
  char cStack_6f;
  char cStack_6e;
  int iStack_64;
  short sStack_60;
  undefined4 *puStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined4 *puStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  
  pbVar19 = (byte *)(unaff_r4 + -1);
  if (pbVar19 < (byte *)0x29) {
    pbVar26 = pbVar19;
    iVar3 = FUN_0c623ab4(*(undefined4 *)(unaff_r8 + 4));
    if (iVar3 == 0) {
      pbVar2 = (byte *)FUN_0c61d670();
      goto LAB_0c61f1c0;
    }
  }
  else {
    pbVar2 = (byte *)FUN_0c61d614();
    iVar3 = FUN_0c623ab4(*(undefined4 *)(unaff_r8 + 4),pbVar2 + 0x10);
    pbVar26 = pbVar19;
    pbVar19 = pbVar2;
    if (iVar3 == 0) {
LAB_0c61f1c0:
      if (((int)((uint)*(byte *)(unaff_r5 + 5) << 0x1a) < 0) && ((pbVar2[5] & 0x18) != 0)) {
        FUN_0c616200();
        return pbVar2;
      }
      return pbVar2;
    }
  }
  uVar30 = FUN_0c61f110();
  iVar3 = (int)((ulonglong)uVar30 >> 0x20);
  puVar4 = (undefined4 *)uVar30;
  bVar1 = (byte)uVar30;
  *(byte *)((int)puVar4 + unaff_r6) = bVar1;
  *(byte *)(unaff_r6 + unaff_r5) = bVar1;
  pbVar2 = (byte *)0x0;
  pbStack_24 = pbVar19;
  pbVar19 = (byte *)FUN_0c61f14c();
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = pbVar26;
  }
  pbVar24 = (byte *)0xffffff;
  *(byte **)(iVar3 + 0x4c) = pbVar19;
  do {
    iVar16 = *(int *)puVar4[1];
    *(int *)puVar4[1] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar5 = FUN_0c623a6c(puVar4[1]);
      pbVar19 = (byte *)(uVar5 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar5 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar5 = (uint)*pbVar18;
      uVar20 = uVar5;
    }
    if ((byte *)0xfffffe < pbVar2) goto LAB_0c61fa32;
    pbVar2 = (byte *)(uVar20 & 0x7f | (int)pbVar2 << 7);
  } while (-1 < (int)(uVar5 << 0x18));
  pbVar24 = (byte *)0x0;
  pbVar26 = (byte *)0xffffff;
  *(byte **)(iVar3 + 0x28) = pbVar2;
  do {
    pbVar19 = (byte *)puVar4[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar5 = FUN_0c623a6c(puVar4[1]);
      pbVar2 = (byte *)(uVar5 + 1);
      if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar20 = uVar5 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar5 = (uint)*pbVar18;
      uVar20 = uVar5;
    }
    if ((byte *)0xfffffe < pbVar24) goto LAB_0c61fa32;
    pbVar24 = (byte *)(uVar20 & 0x7f | (int)pbVar24 << 7);
  } while (-1 < (int)(uVar5 << 0x18));
  *(byte **)(iVar3 + 0x2c) = pbVar24;
  iVar16 = *(int *)puVar4[1];
  *(int *)puVar4[1] = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar4[1]);
    pbVar19 = (byte *)(iVar16 + 1);
    if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  *(undefined1 *)(iVar3 + 6) = uVar14;
  pbVar19 = (byte *)puVar4[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar4[1]);
    pbVar2 = (byte *)(iVar16 + 1);
    if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  *(undefined1 *)(iVar3 + 7) = uVar14;
  pbVar19 = (byte *)puVar4[1];
  iVar16 = *(int *)pbVar19;
  *(int *)pbVar19 = iVar16 + -1;
  if (iVar16 == 0) {
    iVar16 = FUN_0c623a6c(puVar4[1]);
    if (iVar16 == -1) goto LAB_0c61fa3a;
    uVar14 = (undefined1)iVar16;
  }
  else {
    puVar17 = *(undefined1 **)(puVar4[1] + 4);
    *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
    uVar14 = *puVar17;
  }
  pbVar2 = (byte *)0x0;
  pbVar24 = (byte *)0xffffff;
  *(undefined1 *)(iVar3 + 8) = uVar14;
  do {
    pbVar19 = (byte *)puVar4[1];
    iVar16 = *(int *)pbVar19;
    *(int *)pbVar19 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar5 = FUN_0c623a6c(puVar4[1]);
      if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
      uVar20 = uVar5 & 0xff;
    }
    else {
      pbVar19 = (byte *)puVar4[1];
      pbVar18 = *(byte **)(pbVar19 + 4);
      *(byte **)(pbVar19 + 4) = pbVar18 + 1;
      uVar5 = (uint)*pbVar18;
      uVar20 = uVar5;
    }
    if ((byte *)0xfffffe < pbVar2) goto LAB_0c61fa32;
    pbVar19 = (byte *)(uVar5 << 0x18);
    pbVar2 = (byte *)(uVar20 & 0x7f | (int)pbVar2 << 7);
  } while (-1 < (int)pbVar19);
  if (pbVar2 + 1 < (byte *)0x40000000) {
    pbVar24 = (byte *)((int)pbVar2 << 2);
    uVar6 = FUN_0c6189a4(*puVar4,pbVar24,0);
    *(byte **)(iVar3 + 0x14) = pbVar2;
    *(undefined4 *)(iVar3 + 0x34) = uVar6;
    pbVar19 = pbVar24;
    pbVar2 = (byte *)FUN_0c623ab4(puVar4[1],uVar6);
    if (pbVar2 != (byte *)0x0) goto LAB_0c61fa3a;
    pbVar26 = (byte *)0xffffff;
    pbVar24 = (byte *)0x0;
    do {
      pbVar19 = (byte *)puVar4[1];
      iVar16 = *(int *)pbVar19;
      *(int *)pbVar19 = iVar16 + -1;
      if (iVar16 == 0) {
        uVar5 = FUN_0c623a6c(puVar4[1]);
        if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
        uVar20 = uVar5 & 0xff;
      }
      else {
        pbVar19 = (byte *)puVar4[1];
        pbVar18 = *(byte **)(pbVar19 + 4);
        *(byte **)(pbVar19 + 4) = pbVar18 + 1;
        uVar5 = (uint)*pbVar18;
        uVar20 = uVar5;
      }
      if ((byte *)0xfffffe < pbVar24) goto LAB_0c61fa32;
      pbVar24 = (byte *)(uVar20 & 0x7f | (int)pbVar24 << 7);
    } while (-1 < (int)(uVar5 << 0x18));
    if (pbVar24 + 1 < (byte *)0x10000000) {
      iVar16 = FUN_0c6189a4(*puVar4,(int)pbVar24 * 0x10,0);
      *(byte **)(iVar3 + 0x10) = pbVar24;
      *(int *)(iVar3 + 0x30) = iVar16;
      if (pbVar24 != (byte *)0x0) {
        *(undefined1 *)(iVar16 + 8) = 0;
        if (pbVar24 != (byte *)0x1) {
          iVar16 = 0x10;
          do {
            iVar11 = *(int *)(iVar3 + 0x30) + iVar16;
            iVar16 = iVar16 + 0x10;
            *(undefined1 *)(iVar11 + 8) = 0;
          } while ((int)pbVar24 * 0x10 != iVar16);
        }
        pbVar26 = (byte *)0x0;
        do {
          unaff_r10 = *(uint *)(iVar3 + 0x30);
          iVar16 = *(int *)puVar4[1];
          unaff_r11 = (byte *)(unaff_r10 + (int)pbVar26 * 0x10);
          *(int *)puVar4[1] = iVar16 + -1;
          if (iVar16 == 0) {
            pbStack_3c = (byte *)((int)pbVar26 << 4);
            iVar16 = FUN_0c623a6c(puVar4[1]);
            pbVar19 = (byte *)(iVar16 + 1);
            if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
            uVar14 = (undefined1)iVar16;
            pbVar19 = pbStack_3c;
          }
          else {
            puVar17 = *(undefined1 **)(puVar4[1] + 4);
            *(undefined1 **)(puVar4[1] + 4) = puVar17 + 1;
            uVar14 = *puVar17;
            pbVar19 = (byte *)((int)pbVar26 << 4);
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
            iVar16 = FUN_0c623ab4(puVar4[1],&uStack_30);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_30;
            *(byte **)(unaff_r11 + 4) = pbStack_2c;
            unaff_r11[8] = 3;
            break;
          case 4:
          case 0x14:
            pbStack_3c = pbVar19;
            iVar16 = FUN_0c61f14c(puVar4,iVar3);
            pbVar19 = pbStack_3c;
            if (iVar16 == 0) goto code_r0x0c61fa46;
            *(int *)(pbStack_3c + unaff_r10) = iVar16;
            unaff_r11[8] = *(byte *)(iVar16 + 4) | 0x40;
            break;
          case 0x11:
            unaff_r11[8] = 0x11;
            break;
          case 0x13:
            pbVar19 = (byte *)0x8;
            iVar16 = FUN_0c623ab4(puVar4[1],&uStack_38);
            if (iVar16 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_38;
            *(undefined4 *)(unaff_r11 + 4) = uStack_34;
            unaff_r11[8] = 0x13;
          }
          pbVar26 = pbVar26 + 1;
        } while (pbVar24 != pbVar26);
      }
      pbVar24 = (byte *)0x0;
      pbVar26 = (byte *)0xffffff;
      do {
        pbVar19 = (byte *)puVar4[1];
        iVar16 = *(int *)pbVar19;
        *(int *)pbVar19 = iVar16 + -1;
        if (iVar16 == 0) {
          uVar5 = FUN_0c623a6c(puVar4[1]);
          if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
          uVar20 = uVar5 & 0xff;
        }
        else {
          pbVar19 = (byte *)puVar4[1];
          pbVar18 = *(byte **)(pbVar19 + 4);
          *(byte **)(pbVar19 + 4) = pbVar18 + 1;
          uVar5 = (uint)*pbVar18;
          uVar20 = uVar5;
        }
        if ((byte *)0xfffffe < pbVar24) goto LAB_0c61fa32;
        pbVar24 = (byte *)(uVar20 & 0x7f | (int)pbVar24 << 7);
      } while (-1 < (int)(uVar5 << 0x18));
      if (pbVar24 + 1 < (byte *)0x20000000) {
        iVar16 = FUN_0c6189a4(*puVar4,(int)pbVar24 << 3,0);
        *(byte **)(iVar3 + 0xc) = pbVar24;
        *(int *)(iVar3 + 0x3c) = iVar16;
        if (pbVar24 != (byte *)0x0) {
          pbVar26 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar16 + (int)pbVar26 * 8) = 0;
            pbVar19 = *(byte **)(iVar3 + 0x3c);
            iVar16 = *(int *)puVar4[1];
            unaff_r10 = (int)pbVar26 * 8;
            unaff_r11 = pbVar19 + (int)pbVar26 * 8;
            *(int *)puVar4[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar4[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              bVar15 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
              bVar15 = *pbVar18;
            }
            unaff_r11[4] = bVar15;
            iVar16 = *(int *)puVar4[1];
            unaff_r11 = (byte *)(*(int *)(iVar3 + 0x3c) + unaff_r10);
            *(int *)puVar4[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar4[1]);
              pbVar19 = (byte *)(iVar16 + 1);
              if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
              bVar15 = (byte)iVar16;
            }
            else {
              pbVar18 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
              bVar15 = *pbVar18;
            }
            unaff_r11[5] = bVar15;
            iVar16 = *(int *)puVar4[1];
            unaff_r11 = (byte *)(*(int *)(iVar3 + 0x3c) + unaff_r10);
            *(int *)puVar4[1] = iVar16 + -1;
            if (iVar16 == 0) {
              iVar16 = FUN_0c623a6c(puVar4[1]);
              if (iVar16 == -1) goto LAB_0c61fa3a;
              unaff_r11[6] = (byte)iVar16;
            }
            else {
              pbVar19 = *(byte **)(puVar4[1] + 4);
              *(byte **)(puVar4[1] + 4) = pbVar19 + 1;
              unaff_r11[6] = *pbVar19;
            }
            if (pbVar24 == pbVar26 + 1) break;
            pbVar26 = pbVar26 + 1;
            iVar16 = *(int *)(iVar3 + 0x3c);
          }
        }
        pbVar24 = (byte *)0x0;
        pbVar26 = (byte *)0xffffff;
        do {
          pbVar19 = (byte *)puVar4[1];
          iVar16 = *(int *)pbVar19;
          *(int *)pbVar19 = iVar16 + -1;
          if (iVar16 == 0) {
            uVar5 = FUN_0c623a6c(puVar4[1]);
            if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
            uVar20 = uVar5 & 0xff;
          }
          else {
            pbVar19 = (byte *)puVar4[1];
            pbVar18 = *(byte **)(pbVar19 + 4);
            *(byte **)(pbVar19 + 4) = pbVar18 + 1;
            uVar5 = (uint)*pbVar18;
            uVar20 = uVar5;
          }
          if ((byte *)0xfffffe < pbVar24) goto LAB_0c61fa32;
          pbVar19 = (byte *)(uVar5 << 0x18);
          pbVar24 = (byte *)(uVar20 & 0x7f | (int)pbVar24 << 7);
        } while (-1 < (int)pbVar19);
        if (pbVar24 + 1 < (byte *)0x40000000) {
          pbVar26 = (byte *)((int)pbVar24 * 4);
          puVar7 = (undefined4 *)FUN_0c6189a4(*puVar4,pbVar26,0);
          *(byte **)(iVar3 + 0x1c) = pbVar24;
          *(undefined4 **)(iVar3 + 0x38) = puVar7;
          if (pbVar24 != (byte *)0x0) {
            *puVar7 = 0;
            if (pbVar24 != (byte *)0x1) {
              pbVar19 = (byte *)0x4;
              do {
                pbVar18 = pbVar19 + *(int *)(iVar3 + 0x38);
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                pbVar19 = pbVar19 + 4;
              } while (pbVar26 != pbVar19);
            }
            pbVar26 = (byte *)0x0;
            do {
              unaff_r11 = *(byte **)(iVar3 + 0x38);
              uVar6 = FUN_0c6147f4(*puVar4);
              *(undefined4 *)(unaff_r11 + (int)pbVar26 * 4) = uVar6;
              unaff_r10 = (int)pbVar26 * 4;
              iVar16 = *(int *)(*(int *)(iVar3 + 0x38) + (int)pbVar26 * 4);
              if (((*(byte *)(iVar3 + 5) & 0x20) != 0) && ((*(byte *)(iVar16 + 5) & 0x18) != 0)) {
                FUN_0c616200(*puVar4,iVar3,iVar16);
                iVar16 = *(int *)(*(int *)(iVar3 + 0x38) + unaff_r10);
              }
              pbVar26 = pbVar26 + 1;
              FUN_0c61f220(puVar4,iVar16,*(undefined4 *)(iVar3 + 0x4c));
            } while (pbVar24 != pbVar26);
          }
          pbVar24 = (byte *)0xffffff;
          do {
            pbVar19 = (byte *)puVar4[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar5 = FUN_0c623a6c(puVar4[1]);
              if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar5 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar4[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar5 = (uint)*pbVar18;
              uVar20 = uVar5;
            }
            if ((byte *)0xfffffe < pbVar2) goto LAB_0c61fa32;
            pbVar2 = (byte *)(uVar20 & 0x7f | (int)pbVar2 << 7);
          } while (-1 < (int)(uVar5 << 0x18));
          uVar6 = FUN_0c6189a4(*puVar4,pbVar2,0);
          *(byte **)(iVar3 + 0x18) = pbVar2;
          *(undefined4 *)(iVar3 + 0x40) = uVar6;
          pbVar19 = pbVar2;
          pbVar24 = (byte *)FUN_0c623ab4(puVar4[1],uVar6);
          if (pbVar24 != (byte *)0x0) goto LAB_0c61fa3a;
          pbVar26 = (byte *)0xffffff;
          pbVar2 = (byte *)0x0;
          do {
            pbVar19 = (byte *)puVar4[1];
            iVar16 = *(int *)pbVar19;
            *(int *)pbVar19 = iVar16 + -1;
            if (iVar16 == 0) {
              uVar5 = FUN_0c623a6c(puVar4[1]);
              if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
              uVar20 = uVar5 & 0xff;
            }
            else {
              pbVar19 = (byte *)puVar4[1];
              pbVar18 = *(byte **)(pbVar19 + 4);
              *(byte **)(pbVar19 + 4) = pbVar18 + 1;
              uVar5 = (uint)*pbVar18;
              uVar20 = uVar5;
            }
            if ((byte *)0xfffffe < pbVar2) goto LAB_0c61fa32;
            pbVar19 = (byte *)(uVar5 << 0x18);
            pbVar2 = (byte *)(uVar20 & 0x7f | (int)pbVar2 << 7);
          } while (-1 < (int)pbVar19);
          if (pbVar2 + 1 < (byte *)0x20000000) {
            iVar16 = FUN_0c6189a4(*puVar4,(int)pbVar2 << 3,0);
            *(byte **)(iVar3 + 0x24) = pbVar2;
            *(int *)(iVar3 + 0x44) = iVar16;
            if (pbVar2 != (byte *)0x0) {
              unaff_r11 = (byte *)0xffffff;
              pbStack_3c = (byte *)0x0;
              while( true ) {
                iStack_44 = (int)pbStack_3c << 3;
                puStack_40 = (undefined4 *)(iVar16 + (int)pbStack_3c * 8);
                pbVar26 = (byte *)0x0;
                do {
                  iVar16 = *(int *)puVar4[1];
                  pbVar19 = (byte *)(iVar16 + -1);
                  *(int *)puVar4[1] = (int)pbVar19;
                  if (iVar16 == 0) {
                    uVar5 = FUN_0c623a6c();
                    if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar5 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar4[1] + 4);
                    pbVar19 = pbVar18 + 1;
                    *(byte **)(puVar4[1] + 4) = pbVar19;
                    uVar5 = (uint)*pbVar18;
                    uVar20 = uVar5;
                  }
                  if ((byte *)0xfffffe < pbVar26) goto LAB_0c61fa32;
                  pbVar26 = (byte *)(uVar20 & 0x7f | (int)pbVar26 << 7);
                } while (-1 < (int)(uVar5 << 0x18));
                unaff_r10 = 0;
                *puStack_40 = pbVar26;
                pbVar26 = (byte *)(iStack_44 + *(int *)(iVar3 + 0x44));
                do {
                  iVar16 = *(int *)puVar4[1];
                  *(int *)puVar4[1] = iVar16 + -1;
                  if (iVar16 == 0) {
                    uVar5 = FUN_0c623a6c();
                    if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar20 = uVar5 & 0xff;
                  }
                  else {
                    pbVar18 = *(byte **)(puVar4[1] + 4);
                    *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
                    uVar5 = (uint)*pbVar18;
                    uVar20 = uVar5;
                  }
                  if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                  pbVar19 = (byte *)(uVar5 << 0x18);
                  unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                } while (-1 < (int)pbVar19);
                *(uint *)(pbVar26 + 4) = unaff_r10;
                pbStack_3c = pbStack_3c + 1;
                if (pbVar2 == pbStack_3c) break;
                iVar16 = *(int *)(iVar3 + 0x44);
              }
            }
            pbVar2 = (byte *)0x0;
            pbVar26 = (byte *)0xffffff;
            do {
              pbVar19 = (byte *)puVar4[1];
              iVar16 = *(int *)pbVar19;
              *(int *)pbVar19 = iVar16 + -1;
              if (iVar16 == 0) {
                uVar5 = FUN_0c623a6c(puVar4[1]);
                if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
                uVar20 = uVar5 & 0xff;
              }
              else {
                pbVar19 = (byte *)puVar4[1];
                pbVar18 = *(byte **)(pbVar19 + 4);
                *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                uVar5 = (uint)*pbVar18;
                uVar20 = uVar5;
              }
              if ((byte *)0xfffffe < pbVar2) goto LAB_0c61fa32;
              pbVar2 = (byte *)(uVar20 & 0x7f | (int)pbVar2 << 7);
            } while (-1 < (int)(uVar5 << 0x18));
            pbVar19 = pbVar2 + 1;
            if (pbVar19 < (byte *)0x15555556) {
              pbVar26 = (byte *)((int)pbVar2 * 0xc);
              puVar7 = (undefined4 *)FUN_0c6189a4(*puVar4,pbVar26,0);
              *(byte **)(iVar3 + 0x20) = pbVar2;
              *(undefined4 **)(iVar3 + 0x48) = puVar7;
              if (pbVar2 != (byte *)0x0) {
                *puVar7 = 0;
                if (pbVar2 != (byte *)0x1) {
                  pbVar19 = (byte *)0xc;
                  do {
                    pbVar18 = pbVar19 + *(int *)(iVar3 + 0x48);
                    pbVar18[0] = 0;
                    pbVar18[1] = 0;
                    pbVar18[2] = 0;
                    pbVar18[3] = 0;
                    pbVar19 = pbVar19 + 0xc;
                  } while (pbVar26 != pbVar19);
                }
                unaff_r11 = (byte *)0xffffff;
                pbStack_3c = (byte *)0x0;
                do {
                  pbVar19 = pbStack_3c;
                  iStack_44 = *(int *)(iVar3 + 0x48);
                  unaff_r10 = (int)pbStack_3c * 3;
                  puStack_40 = (undefined4 *)((int)pbStack_3c * 0xc);
                  uVar6 = FUN_0c61f14c(puVar4,iVar3);
                  *(undefined4 *)(iStack_44 + (int)pbVar19 * 0xc) = uVar6;
                  pbVar26 = (byte *)0x0;
                  iStack_44 = *(int *)(iVar3 + 0x48) + (int)puStack_40;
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
                    if ((byte *)0xfffffe < pbVar26) goto LAB_0c61fa32;
                    pbVar26 = (byte *)((uint)pbVar19 & 0x7f | (int)pbVar26 << 7);
                    pbVar19 = (byte *)((int)pbVar18 << 0x18);
                  } while (-1 < (int)pbVar19);
                  unaff_r10 = 0;
                  *(byte **)(iStack_44 + 4) = pbVar26;
                  pbVar26 = (byte *)((int)puStack_40 + *(int *)(iVar3 + 0x48));
                  do {
                    iVar16 = *(int *)puVar4[1];
                    *(int *)puVar4[1] = iVar16 + -1;
                    if (iVar16 == 0) {
                      uVar5 = FUN_0c623a6c();
                      if (uVar5 == 0xffffffff) goto LAB_0c61fa3a;
                      uVar20 = uVar5 & 0xff;
                    }
                    else {
                      pbVar18 = *(byte **)(puVar4[1] + 4);
                      *(byte **)(puVar4[1] + 4) = pbVar18 + 1;
                      uVar5 = (uint)*pbVar18;
                      uVar20 = uVar5;
                    }
                    if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                    unaff_r10 = uVar20 & 0x7f | unaff_r10 << 7;
                  } while (-1 < (int)(uVar5 << 0x18));
                  *(uint *)(pbVar26 + 8) = unaff_r10;
                  pbStack_3c = pbStack_3c + 1;
                } while (pbVar2 != pbStack_3c);
              }
              pbVar2 = (byte *)0xffffff;
              do {
                iVar16 = *(int *)puVar4[1];
                *(int *)puVar4[1] = iVar16 + -1;
                if (iVar16 == 0) {
                  pbVar8 = (byte *)FUN_0c623a6c(puVar4[1]);
                  pbVar19 = pbVar8 + 1;
                  if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
                  pbVar18 = (byte *)((uint)pbVar8 & 0xff);
                }
                else {
                  pbVar19 = (byte *)puVar4[1];
                  pbVar18 = *(byte **)(pbVar19 + 4);
                  *(byte **)(pbVar19 + 4) = pbVar18 + 1;
                  pbVar8 = (byte *)(uint)*pbVar18;
                  pbVar18 = pbVar8;
                }
                if ((byte *)0xfffffe < pbVar24) goto LAB_0c61fa32;
                pbVar24 = (byte *)((uint)pbVar18 & 0x7f | (int)pbVar24 << 7);
                if ((int)pbVar8 << 0x18 < 0) {
                  if (pbVar24 != (byte *)0x0) {
                    pbVar19 = (byte *)0x0;
                    do {
                      iVar16 = *(int *)(iVar3 + 0x3c);
                      pbVar8 = (byte *)FUN_0c61f14c(puVar4,iVar3);
                      *(byte **)(iVar16 + (int)pbVar19 * 8) = pbVar8;
                      pbVar19 = pbVar19 + 1;
                    } while (pbVar24 != pbVar19);
                  }
                  return pbVar8;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  goto LAB_0c61fa42;
LAB_0c61fa32:
  FUN_0c61f110(puVar4,0x2cc05580);
LAB_0c61fa3a:
  FUN_0c61f110(puVar4,0x2cc05570);
LAB_0c61fa42:
  FUN_0c6188b8();
code_r0x0c61fa46:
  uVar6 = 0xc61fa4f;
  uStack_7c = FUN_0c61f110(puVar4,0x2cc05594);
  iVar16 = (int)uStack_7c;
  pbVar19[iVar3] = (byte)((ulonglong)uVar30 >> 0x20);
  iStack_54 = (int)pbVar19 >> 0x15;
  bVar15 = (byte)uStack_7c;
  pbVar2[iVar16] = bVar15;
  pbVar2[iStack_54] = bVar15;
  pbVar19[(int)pbVar2] = bVar1;
  bVar1 = *pbVar19;
  if ((bVar1 == 0x40) || (bVar1 == 0x3d)) {
    pbVar19 = pbVar19 + 1;
  }
  else if (bVar1 == 0x1b) {
    pbVar19 = (byte *)0x2cc055b4;
  }
  piVar12 = (int *)0x3;
  pbStack_74 = pbVar19;
  puStack_58 = puVar4;
  puStack_50 = auStack_48;
  uStack_4c = uVar6;
  iVar3 = FUN_0c623ab4((int)((ulonglong)uStack_7c >> 0x20),&cStack_70);
  if (iVar3 != 0) goto LAB_0c61fc70;
  uVar30 = uStack_7c;
  if (cStack_70 == 'L') goto LAB_0c61faaa;
  do {
    uStack_7c = uVar30;
    FUN_0c61f110(&uStack_7c,0x2cc055c4);
    uVar30 = uStack_7c;
LAB_0c61faaa:
    uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  } while ((cStack_6f != 'u') || (cStack_6e != 'a'));
  pbVar19 = (byte *)*uStack_7c._4_4_;
  *uStack_7c._4_4_ = (int)(pbVar19 + -1);
  piVar12 = uStack_7c._4_4_;
  if (pbVar19 == (byte *)0x0) {
    iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
    uStack_7c = uVar30;
    if (iVar3 == -1) goto LAB_0c61fc70;
    bVar1 = (byte)iVar3;
    uVar30 = uStack_7c;
  }
  else {
    pbVar19 = (byte *)uStack_7c._4_4_[1];
    uStack_7c._4_4_[1] = (int)(pbVar19 + 1);
    bVar1 = *pbVar19;
  }
  uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
  if (bVar1 == 0x54) {
    pbVar19 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar19 + -1);
    if (pbVar19 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar30;
      piVar12 = (int *)(iVar3 + 1);
      if (piVar12 == (int *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
      uVar30 = uStack_7c;
    }
    else {
      pbVar19 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
      piVar12 = uStack_7c._4_4_;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 0) {
LAB_0c61fc7a:
      uStack_7c = uVar30;
      FUN_0c61f110(&uStack_7c,0x2cc05628);
      uVar30 = uStack_7c;
      goto LAB_0c61fc84;
    }
    piVar12 = (int *)0x6;
    iVar3 = FUN_0c623ab4(uStack_7c._4_4_,&iStack_64);
    uStack_7c = uVar30;
    if (iVar3 != 0) goto LAB_0c61fc70;
    uVar30 = uStack_7c;
    if (iStack_64 == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      uStack_7c = uVar30;
      FUN_0c61f110(&uStack_7c,0x2cc055ec);
      uVar30 = uStack_7c;
LAB_0c61fb1a:
      uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    } while (sStack_60 != 0xa1a);
    iVar3 = *uStack_7c._4_4_;
    *uStack_7c._4_4_ = iVar3 + -1;
    piVar12 = uStack_7c._4_4_;
    if (iVar3 == 0) {
      iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar30;
      pbVar19 = (byte *)(iVar3 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
      uVar30 = uStack_7c;
    }
    else {
      pbVar19 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 4) goto LAB_0c61fc8e;
    pbVar19 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar19 + -1);
    piVar12 = uStack_7c._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar30;
      if (iVar3 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
      uVar30 = uStack_7c;
    }
    else {
      pbVar19 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    if (bVar1 != 8) goto LAB_0c61fc98;
    pbVar19 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar19 + -1);
    piVar12 = uStack_7c._4_4_;
    if (pbVar19 == (byte *)0x0) {
      iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar30;
      if (iVar3 == -1) goto LAB_0c61fc70;
      bVar1 = (byte)iVar3;
      uVar30 = uStack_7c;
    }
    else {
      pbVar19 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar19 + 1);
      bVar1 = *pbVar19;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar30 >> 0x20);
    piVar21 = (int *)(uint)bVar1;
    if (piVar21 != (int *)0x8) goto LAB_0c61fca2;
    piVar12 = piVar21;
    iVar3 = FUN_0c623ab4(uStack_7c._4_4_,&iStack_88);
    uStack_7c = uVar30;
    if (iVar3 != 0) goto LAB_0c61fc70;
    pbVar19 = (byte *)(iStack_88 - 0x5678U | (uint)piStack_84);
    piVar12 = piStack_84;
    if (pbVar19 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar3 = FUN_0c623ab4(uStack_7c._4_4_,&uStack_90);
    piVar12 = piVar21;
    if (iVar3 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&uStack_7c,0x2cc05570);
      uVar30 = uStack_7c;
      goto LAB_0c61fc7a;
    }
    piVar12 = (int *)0x0;
    pbVar19 = (byte *)0x40772800;
    iVar3 = FUN_0c67e37c(uStack_90,uStack_8c);
    if (iVar3 != 0) {
      pbVar19 = (byte *)*uStack_7c._4_4_;
      *uStack_7c._4_4_ = (int)(pbVar19 + -1);
      if (pbVar19 != (byte *)0x0) {
        puVar17 = (undefined1 *)uStack_7c._4_4_[1];
        uStack_7c._4_4_[1] = (int)(puVar17 + 1);
        uVar14 = *puVar17;
LAB_0c61fbce:
        pbVar19 = (byte *)FUN_0c6144ac(iVar16,uVar14);
        piVar12 = *(int **)(iVar16 + 0xc);
        *(undefined1 *)(piVar12 + 2) = 0x46;
        *piVar12 = (int)pbVar19;
        FUN_0c6126a4(iVar16);
        iVar3 = FUN_0c6147f4(iVar16);
        *(int *)(pbVar19 + 0xc) = iVar3;
        if (((int)((uint)pbVar19[5] << 0x1a) < 0) && ((*(byte *)(iVar3 + 5) & 0x18) != 0)) {
          FUN_0c616200(iVar16,pbVar19,iVar3);
          iVar3 = *(int *)(pbVar19 + 0xc);
        }
        FUN_0c61f220(&uStack_7c,iVar3,0);
        return pbVar19;
      }
      iVar3 = FUN_0c623a6c(uStack_7c._4_4_);
      piVar12 = (int *)(iVar3 + 1);
      if (piVar12 != (int *)0x0) {
        uVar14 = (undefined1)iVar3;
        goto LAB_0c61fbce;
      }
      goto LAB_0c61fc70;
    }
  }
  else {
LAB_0c61fc84:
    uStack_7c = uVar30;
    FUN_0c61f110(&uStack_7c,0x2cc055d8);
    uVar30 = uStack_7c;
LAB_0c61fc8e:
    uStack_7c = uVar30;
    FUN_0c61f130(&uStack_7c,0x2cc055fc);
    uVar30 = uStack_7c;
LAB_0c61fc98:
    uStack_7c = uVar30;
    FUN_0c61f130(&uStack_7c,0x2cc05608);
    uVar30 = uStack_7c;
LAB_0c61fca2:
    uStack_7c = uVar30;
    FUN_0c61f130(&uStack_7c,0x2cc05614);
  }
  FUN_0c61f110(&uStack_7c,0x2cc05638);
LAB_0c61fcb6:
  uVar6 = 0xc61fcc1;
  uVar30 = FUN_0c61f110(&uStack_7c,0x2cc05620);
  puVar10 = (uint *)((ulonglong)uVar30 >> 0x20);
  uVar23 = (uint)&uStack_90 ^ (uint)pbVar2;
  *(byte *)((int)pbVar2 * 2) = bVar15;
  *(byte *)((int)uVar30 + uVar23) = bVar15;
  uVar5 = (uint)puVar10 >> 8;
  *(byte *)(uVar5 + uVar23) = bVar15;
  pbVar2[uVar5] = (byte)uVar30;
  bVar1 = *(byte *)(uVar5 + (int)uVar30);
  pbVar19[uVar23] = bVar1;
  *(byte *)(uVar23 * 2) = bVar15;
  iVar3 = (int)*(char *)((int)puVar10 + (int)(char)bVar1);
  iVar16 = (int)*(char *)((int)piVar12 + iVar3);
  puVar9 = (uint *)(int)*(char *)(iVar16 + *(char *)(uVar23 + iVar3));
  uVar20 = *puVar10;
  uVar22 = puVar10[1];
  uVar30 = *(undefined8 *)puVar10;
  pbStack_2c = pbVar19;
  if ((char)puVar9[2] == '\x03') {
    uVar27 = *puVar9;
    uVar25 = puVar9[1];
    if ((char)puVar10[2] == '\x03') {
      return (byte *)(uint)((int)((uVar22 - uVar25) - (uint)(uVar20 < uVar27)) < 0 ==
                           (SBORROW4(uVar22,uVar25) !=
                           SBORROW4(uVar22 - uVar25,(uint)(uVar20 < uVar27))));
    }
    uVar13 = uVar25 + 0x200000;
    if (0x3fffff < uVar13 && (uint)(uVar27 == 0) <= 0x400000 - uVar13) {
      uVar30 = FUN_0c685308(uVar20);
      uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar28 = (undefined4)uVar30;
      iVar3 = FUN_0c67e3b8(uVar28,uVar6,0,0xc3e00000);
      if (iVar3 != 0) {
        iVar3 = FUN_0c67e390(uVar28,uVar6,0,0x43e00000);
        if (iVar3 != 0) {
          uVar30 = _fusion_center_update_device(uVar28,uVar6);
          iVar3 = (int)((ulonglong)uVar30 >> 0x20);
          bVar29 = (uint)uVar30 < uVar27;
          return (byte *)(uint)((int)((iVar3 - uVar25) - (uint)bVar29) < 0 ==
                               (SBORROW4(iVar3,uVar25) != SBORROW4(iVar3 - uVar25,(uint)bVar29)));
        }
      }
      pbVar19 = (byte *)FUN_0c67e3cc(uVar20,uVar22,0,0);
      if (pbVar19 != (byte *)0x0) {
        pbVar19 = (byte *)0x1;
      }
      return pbVar19;
    }
    uVar30 = FUN_0c67de50(uVar27,uVar25,uVar13,(0x400000 - uVar13) - (uint)(uVar27 != 0),pbVar19,
                          iVar16,uVar5,pbVar2,uVar23,pbVar24,pbVar26,unaff_r10,unaff_r11,uVar6);
    pbVar19 = (byte *)FUN_0c67e3a4((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar20,uVar22);
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  else {
    uVar25 = *puVar9;
    uVar27 = puVar9[1];
    if ((char)puVar10[2] != '\x13') {
      uVar13 = uVar22 + 0x200000;
      if (0x3fffff < uVar13 && (uint)(uVar20 == 0) <= 0x400000 - uVar13) {
        uVar30 = FUN_0c685308(uVar25);
        uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
        iVar3 = FUN_0c67e37c(uVar25,uVar27,(int)uVar30,uVar6);
        if (iVar3 == 0) {
          uVar30 = fusion_center_subscribe_all((int)uVar30,uVar6,0,0x3ff00000);
        }
        uVar28 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar6 = (undefined4)uVar30;
        iVar3 = FUN_0c67e3b8(uVar6,uVar28,0,0xc3e00000);
        if (iVar3 != 0) {
          iVar3 = FUN_0c67e390(uVar6,uVar28,0,0x43e00000);
          if (iVar3 != 0) {
            uVar30 = _fusion_center_update_device(uVar6,uVar28);
            iVar3 = (int)((ulonglong)uVar30 >> 0x20);
            bVar29 = uVar20 < (uint)uVar30;
            return (byte *)(uint)((int)((uVar22 - iVar3) - (uint)bVar29) < 0 ==
                                 (SBORROW4(uVar22,iVar3) != SBORROW4(uVar22 - iVar3,(uint)bVar29)));
          }
        }
        pbVar19 = (byte *)FUN_0c67e390(uVar25,uVar27,0,0);
        if (pbVar19 != (byte *)0x0) {
          pbVar19 = (byte *)0x1;
        }
        return pbVar19;
      }
      uVar30 = FUN_0c67de50(uVar20,uVar22,uVar13,(0x400000 - uVar13) - (uint)(uVar20 != 0),pbVar19,
                            iVar16,uVar5,pbVar2,uVar23,pbVar24,pbVar26,unaff_r10,unaff_r11,uVar6);
    }
    pbVar19 = (byte *)FUN_0c67e3a4(uVar25,uVar27,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    if (pbVar19 != (byte *)0x0) {
      pbVar19 = (byte *)0x1;
    }
  }
  return pbVar19;
}


