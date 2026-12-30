// FUN_0c61f220 @ 0xc61f220  (thumb)

uint FUN_0c61f220(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined1 uVar11;
  byte bVar12;
  int iVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  uint unaff_r10;
  byte *unaff_r11;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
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
  
  pbVar19 = (byte *)0x0;
  pbVar2 = (byte *)FUN_0c61f14c();
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = param_3;
  }
  pbVar21 = (byte *)0xffffff;
  *(byte **)(param_2 + 0x4c) = pbVar2;
  do {
    iVar13 = *(int *)param_1[1];
    *(int *)param_1[1] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar3 = FUN_0c623a6c(param_1[1]);
      pbVar2 = (byte *)(uVar3 + 1);
      if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar6 = uVar3 & 0xff;
    }
    else {
      pbVar2 = (byte *)param_1[1];
      pbVar15 = *(byte **)(pbVar2 + 4);
      *(byte **)(pbVar2 + 4) = pbVar15 + 1;
      uVar3 = (uint)*pbVar15;
      uVar6 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar19) goto LAB_0c61fa32;
    pbVar19 = (byte *)(uVar6 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  pbVar21 = (byte *)0x0;
  param_3 = (byte *)0xffffff;
  *(byte **)(param_2 + 0x28) = pbVar19;
  do {
    pbVar2 = (byte *)param_1[1];
    iVar13 = *(int *)pbVar2;
    *(int *)pbVar2 = iVar13 + -1;
    if (iVar13 == 0) {
      uVar3 = FUN_0c623a6c(param_1[1]);
      pbVar19 = (byte *)(uVar3 + 1);
      if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
      uVar6 = uVar3 & 0xff;
    }
    else {
      pbVar2 = (byte *)param_1[1];
      pbVar15 = *(byte **)(pbVar2 + 4);
      *(byte **)(pbVar2 + 4) = pbVar15 + 1;
      uVar3 = (uint)*pbVar15;
      uVar6 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar21) goto LAB_0c61fa32;
    pbVar21 = (byte *)(uVar6 & 0x7f | (int)pbVar21 << 7);
  } while (-1 < (int)(uVar3 << 0x18));
  *(byte **)(param_2 + 0x2c) = pbVar21;
  iVar13 = *(int *)param_1[1];
  *(int *)param_1[1] = iVar13 + -1;
  if (iVar13 == 0) {
    iVar13 = FUN_0c623a6c(param_1[1]);
    pbVar2 = (byte *)(iVar13 + 1);
    if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar11 = (undefined1)iVar13;
  }
  else {
    puVar14 = *(undefined1 **)(param_1[1] + 4);
    *(undefined1 **)(param_1[1] + 4) = puVar14 + 1;
    uVar11 = *puVar14;
  }
  *(undefined1 *)(param_2 + 6) = uVar11;
  pbVar2 = (byte *)param_1[1];
  iVar13 = *(int *)pbVar2;
  *(int *)pbVar2 = iVar13 + -1;
  if (iVar13 == 0) {
    iVar13 = FUN_0c623a6c(param_1[1]);
    pbVar19 = (byte *)(iVar13 + 1);
    if (pbVar19 == (byte *)0x0) goto LAB_0c61fa3a;
    uVar11 = (undefined1)iVar13;
  }
  else {
    puVar14 = *(undefined1 **)(param_1[1] + 4);
    *(undefined1 **)(param_1[1] + 4) = puVar14 + 1;
    uVar11 = *puVar14;
  }
  *(undefined1 *)(param_2 + 7) = uVar11;
  pbVar2 = (byte *)param_1[1];
  iVar13 = *(int *)pbVar2;
  *(int *)pbVar2 = iVar13 + -1;
  if (iVar13 == 0) {
    iVar13 = FUN_0c623a6c(param_1[1]);
    if (iVar13 == -1) goto LAB_0c61fa3a;
    uVar11 = (undefined1)iVar13;
  }
  else {
    puVar14 = *(undefined1 **)(param_1[1] + 4);
    *(undefined1 **)(param_1[1] + 4) = puVar14 + 1;
    uVar11 = *puVar14;
  }
  pbVar19 = (byte *)0x0;
  pbVar21 = (byte *)0xffffff;
  *(undefined1 *)(param_2 + 8) = uVar11;
  do {
    pbVar2 = (byte *)param_1[1];
    iVar13 = *(int *)pbVar2;
    *(int *)pbVar2 = iVar13 + -1;
    if (iVar13 == 0) {
      uVar3 = FUN_0c623a6c(param_1[1]);
      if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
      uVar6 = uVar3 & 0xff;
    }
    else {
      pbVar2 = (byte *)param_1[1];
      pbVar15 = *(byte **)(pbVar2 + 4);
      *(byte **)(pbVar2 + 4) = pbVar15 + 1;
      uVar3 = (uint)*pbVar15;
      uVar6 = uVar3;
    }
    if ((byte *)0xfffffe < pbVar19) goto LAB_0c61fa32;
    pbVar2 = (byte *)(uVar3 << 0x18);
    pbVar19 = (byte *)(uVar6 & 0x7f | (int)pbVar19 << 7);
  } while (-1 < (int)pbVar2);
  if (pbVar19 + 1 < (byte *)0x40000000) {
    pbVar21 = (byte *)((int)pbVar19 << 2);
    uVar4 = FUN_0c6189a4(*param_1,pbVar21,0);
    *(byte **)(param_2 + 0x14) = pbVar19;
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    pbVar2 = pbVar21;
    pbVar19 = (byte *)FUN_0c623ab4(param_1[1],uVar4);
    if (pbVar19 != (byte *)0x0) goto LAB_0c61fa3a;
    param_3 = (byte *)0xffffff;
    pbVar21 = (byte *)0x0;
    do {
      pbVar2 = (byte *)param_1[1];
      iVar13 = *(int *)pbVar2;
      *(int *)pbVar2 = iVar13 + -1;
      if (iVar13 == 0) {
        uVar3 = FUN_0c623a6c(param_1[1]);
        if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
        uVar6 = uVar3 & 0xff;
      }
      else {
        pbVar2 = (byte *)param_1[1];
        pbVar15 = *(byte **)(pbVar2 + 4);
        *(byte **)(pbVar2 + 4) = pbVar15 + 1;
        uVar3 = (uint)*pbVar15;
        uVar6 = uVar3;
      }
      if ((byte *)0xfffffe < pbVar21) goto LAB_0c61fa32;
      pbVar21 = (byte *)(uVar6 & 0x7f | (int)pbVar21 << 7);
    } while (-1 < (int)(uVar3 << 0x18));
    if (pbVar21 + 1 < (byte *)0x10000000) {
      iVar13 = FUN_0c6189a4(*param_1,(int)pbVar21 * 0x10,0);
      *(byte **)(param_2 + 0x10) = pbVar21;
      *(int *)(param_2 + 0x30) = iVar13;
      if (pbVar21 != (byte *)0x0) {
        *(undefined1 *)(iVar13 + 8) = 0;
        if (pbVar21 != (byte *)0x1) {
          iVar13 = 0x10;
          do {
            iVar8 = *(int *)(param_2 + 0x30) + iVar13;
            iVar13 = iVar13 + 0x10;
            *(undefined1 *)(iVar8 + 8) = 0;
          } while ((int)pbVar21 * 0x10 != iVar13);
        }
        param_3 = (byte *)0x0;
        do {
          unaff_r10 = *(uint *)(param_2 + 0x30);
          iVar13 = *(int *)param_1[1];
          unaff_r11 = (byte *)(unaff_r10 + (int)param_3 * 0x10);
          *(int *)param_1[1] = iVar13 + -1;
          if (iVar13 == 0) {
            pbStack_3c = (byte *)((int)param_3 << 4);
            iVar13 = FUN_0c623a6c(param_1[1]);
            pbVar2 = (byte *)(iVar13 + 1);
            if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
            uVar11 = (undefined1)iVar13;
            pbVar2 = pbStack_3c;
          }
          else {
            puVar14 = *(undefined1 **)(param_1[1] + 4);
            *(undefined1 **)(param_1[1] + 4) = puVar14 + 1;
            uVar11 = *puVar14;
            pbVar2 = (byte *)((int)param_3 << 4);
          }
          switch(uVar11) {
          case 0:
            unaff_r11[8] = 0;
          default:
            break;
          case 1:
            unaff_r11[8] = 1;
            break;
          case 3:
            pbVar2 = (byte *)0x8;
            iVar13 = FUN_0c623ab4(param_1[1],&uStack_30);
            if (iVar13 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_30;
            *(byte **)(unaff_r11 + 4) = pbStack_2c;
            unaff_r11[8] = 3;
            break;
          case 4:
          case 0x14:
            pbStack_3c = pbVar2;
            iVar13 = FUN_0c61f14c(param_1,param_2);
            pbVar2 = pbStack_3c;
            if (iVar13 == 0) goto code_r0x0c61fa46;
            *(int *)(pbStack_3c + unaff_r10) = iVar13;
            unaff_r11[8] = *(byte *)(iVar13 + 4) | 0x40;
            break;
          case 0x11:
            unaff_r11[8] = 0x11;
            break;
          case 0x13:
            pbVar2 = (byte *)0x8;
            iVar13 = FUN_0c623ab4(param_1[1],&uStack_38);
            if (iVar13 != 0) goto LAB_0c61fa3a;
            *(undefined4 *)unaff_r11 = uStack_38;
            *(undefined4 *)(unaff_r11 + 4) = uStack_34;
            unaff_r11[8] = 0x13;
          }
          param_3 = param_3 + 1;
        } while (pbVar21 != param_3);
      }
      pbVar21 = (byte *)0x0;
      param_3 = (byte *)0xffffff;
      do {
        pbVar2 = (byte *)param_1[1];
        iVar13 = *(int *)pbVar2;
        *(int *)pbVar2 = iVar13 + -1;
        if (iVar13 == 0) {
          uVar3 = FUN_0c623a6c(param_1[1]);
          if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
          uVar6 = uVar3 & 0xff;
        }
        else {
          pbVar2 = (byte *)param_1[1];
          pbVar15 = *(byte **)(pbVar2 + 4);
          *(byte **)(pbVar2 + 4) = pbVar15 + 1;
          uVar3 = (uint)*pbVar15;
          uVar6 = uVar3;
        }
        if ((byte *)0xfffffe < pbVar21) goto LAB_0c61fa32;
        pbVar21 = (byte *)(uVar6 & 0x7f | (int)pbVar21 << 7);
      } while (-1 < (int)(uVar3 << 0x18));
      if (pbVar21 + 1 < (byte *)0x20000000) {
        iVar13 = FUN_0c6189a4(*param_1,(int)pbVar21 << 3,0);
        *(byte **)(param_2 + 0xc) = pbVar21;
        *(int *)(param_2 + 0x3c) = iVar13;
        if (pbVar21 != (byte *)0x0) {
          param_3 = (byte *)0x0;
          while( true ) {
            *(undefined4 *)(iVar13 + (int)param_3 * 8) = 0;
            pbVar2 = *(byte **)(param_2 + 0x3c);
            iVar13 = *(int *)param_1[1];
            unaff_r10 = (int)param_3 * 8;
            unaff_r11 = pbVar2 + (int)param_3 * 8;
            *(int *)param_1[1] = iVar13 + -1;
            if (iVar13 == 0) {
              iVar13 = FUN_0c623a6c(param_1[1]);
              if (iVar13 == -1) goto LAB_0c61fa3a;
              bVar12 = (byte)iVar13;
            }
            else {
              pbVar15 = *(byte **)(param_1[1] + 4);
              *(byte **)(param_1[1] + 4) = pbVar15 + 1;
              bVar12 = *pbVar15;
            }
            unaff_r11[4] = bVar12;
            iVar13 = *(int *)param_1[1];
            unaff_r11 = (byte *)(*(int *)(param_2 + 0x3c) + unaff_r10);
            *(int *)param_1[1] = iVar13 + -1;
            if (iVar13 == 0) {
              iVar13 = FUN_0c623a6c(param_1[1]);
              pbVar2 = (byte *)(iVar13 + 1);
              if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
              bVar12 = (byte)iVar13;
            }
            else {
              pbVar15 = *(byte **)(param_1[1] + 4);
              *(byte **)(param_1[1] + 4) = pbVar15 + 1;
              bVar12 = *pbVar15;
            }
            unaff_r11[5] = bVar12;
            iVar13 = *(int *)param_1[1];
            unaff_r11 = (byte *)(*(int *)(param_2 + 0x3c) + unaff_r10);
            *(int *)param_1[1] = iVar13 + -1;
            if (iVar13 == 0) {
              iVar13 = FUN_0c623a6c(param_1[1]);
              if (iVar13 == -1) goto LAB_0c61fa3a;
              unaff_r11[6] = (byte)iVar13;
            }
            else {
              pbVar2 = *(byte **)(param_1[1] + 4);
              *(byte **)(param_1[1] + 4) = pbVar2 + 1;
              unaff_r11[6] = *pbVar2;
            }
            if (pbVar21 == param_3 + 1) break;
            param_3 = param_3 + 1;
            iVar13 = *(int *)(param_2 + 0x3c);
          }
        }
        pbVar21 = (byte *)0x0;
        param_3 = (byte *)0xffffff;
        do {
          pbVar2 = (byte *)param_1[1];
          iVar13 = *(int *)pbVar2;
          *(int *)pbVar2 = iVar13 + -1;
          if (iVar13 == 0) {
            uVar3 = FUN_0c623a6c(param_1[1]);
            if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
            uVar6 = uVar3 & 0xff;
          }
          else {
            pbVar2 = (byte *)param_1[1];
            pbVar15 = *(byte **)(pbVar2 + 4);
            *(byte **)(pbVar2 + 4) = pbVar15 + 1;
            uVar3 = (uint)*pbVar15;
            uVar6 = uVar3;
          }
          if ((byte *)0xfffffe < pbVar21) goto LAB_0c61fa32;
          pbVar2 = (byte *)(uVar3 << 0x18);
          pbVar21 = (byte *)(uVar6 & 0x7f | (int)pbVar21 << 7);
        } while (-1 < (int)pbVar2);
        if (pbVar21 + 1 < (byte *)0x40000000) {
          param_3 = (byte *)((int)pbVar21 * 4);
          puVar5 = (undefined4 *)FUN_0c6189a4(*param_1,param_3,0);
          *(byte **)(param_2 + 0x1c) = pbVar21;
          *(undefined4 **)(param_2 + 0x38) = puVar5;
          if (pbVar21 != (byte *)0x0) {
            *puVar5 = 0;
            if (pbVar21 != (byte *)0x1) {
              pbVar2 = (byte *)0x4;
              do {
                pbVar15 = pbVar2 + *(int *)(param_2 + 0x38);
                pbVar15[0] = 0;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                pbVar2 = pbVar2 + 4;
              } while (param_3 != pbVar2);
            }
            param_3 = (byte *)0x0;
            do {
              unaff_r11 = *(byte **)(param_2 + 0x38);
              uVar4 = FUN_0c6147f4(*param_1);
              *(undefined4 *)(unaff_r11 + (int)param_3 * 4) = uVar4;
              unaff_r10 = (int)param_3 * 4;
              iVar13 = *(int *)(*(int *)(param_2 + 0x38) + (int)param_3 * 4);
              if (((*(byte *)(param_2 + 5) & 0x20) != 0) && ((*(byte *)(iVar13 + 5) & 0x18) != 0)) {
                FUN_0c616200(*param_1,param_2,iVar13);
                iVar13 = *(int *)(*(int *)(param_2 + 0x38) + unaff_r10);
              }
              param_3 = param_3 + 1;
              FUN_0c61f220(param_1,iVar13,*(undefined4 *)(param_2 + 0x4c));
            } while (pbVar21 != param_3);
          }
          pbVar21 = (byte *)0xffffff;
          do {
            pbVar2 = (byte *)param_1[1];
            iVar13 = *(int *)pbVar2;
            *(int *)pbVar2 = iVar13 + -1;
            if (iVar13 == 0) {
              uVar3 = FUN_0c623a6c(param_1[1]);
              if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
              uVar6 = uVar3 & 0xff;
            }
            else {
              pbVar2 = (byte *)param_1[1];
              pbVar15 = *(byte **)(pbVar2 + 4);
              *(byte **)(pbVar2 + 4) = pbVar15 + 1;
              uVar3 = (uint)*pbVar15;
              uVar6 = uVar3;
            }
            if ((byte *)0xfffffe < pbVar19) goto LAB_0c61fa32;
            pbVar19 = (byte *)(uVar6 & 0x7f | (int)pbVar19 << 7);
          } while (-1 < (int)(uVar3 << 0x18));
          uVar4 = FUN_0c6189a4(*param_1,pbVar19,0);
          *(byte **)(param_2 + 0x18) = pbVar19;
          *(undefined4 *)(param_2 + 0x40) = uVar4;
          pbVar2 = pbVar19;
          pbVar21 = (byte *)FUN_0c623ab4(param_1[1],uVar4);
          if (pbVar21 != (byte *)0x0) goto LAB_0c61fa3a;
          param_3 = (byte *)0xffffff;
          pbVar19 = (byte *)0x0;
          do {
            pbVar2 = (byte *)param_1[1];
            iVar13 = *(int *)pbVar2;
            *(int *)pbVar2 = iVar13 + -1;
            if (iVar13 == 0) {
              uVar3 = FUN_0c623a6c(param_1[1]);
              if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
              uVar6 = uVar3 & 0xff;
            }
            else {
              pbVar2 = (byte *)param_1[1];
              pbVar15 = *(byte **)(pbVar2 + 4);
              *(byte **)(pbVar2 + 4) = pbVar15 + 1;
              uVar3 = (uint)*pbVar15;
              uVar6 = uVar3;
            }
            if ((byte *)0xfffffe < pbVar19) goto LAB_0c61fa32;
            pbVar2 = (byte *)(uVar3 << 0x18);
            pbVar19 = (byte *)(uVar6 & 0x7f | (int)pbVar19 << 7);
          } while (-1 < (int)pbVar2);
          if (pbVar19 + 1 < (byte *)0x20000000) {
            iVar13 = FUN_0c6189a4(*param_1,(int)pbVar19 << 3,0);
            *(byte **)(param_2 + 0x24) = pbVar19;
            *(int *)(param_2 + 0x44) = iVar13;
            if (pbVar19 != (byte *)0x0) {
              unaff_r11 = (byte *)0xffffff;
              pbStack_3c = (byte *)0x0;
              while( true ) {
                iStack_44 = (int)pbStack_3c << 3;
                puStack_40 = (undefined4 *)(iVar13 + (int)pbStack_3c * 8);
                param_3 = (byte *)0x0;
                do {
                  iVar13 = *(int *)param_1[1];
                  pbVar2 = (byte *)(iVar13 + -1);
                  *(int *)param_1[1] = (int)pbVar2;
                  if (iVar13 == 0) {
                    uVar3 = FUN_0c623a6c();
                    if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar6 = uVar3 & 0xff;
                  }
                  else {
                    pbVar15 = *(byte **)(param_1[1] + 4);
                    pbVar2 = pbVar15 + 1;
                    *(byte **)(param_1[1] + 4) = pbVar2;
                    uVar3 = (uint)*pbVar15;
                    uVar6 = uVar3;
                  }
                  if ((byte *)0xfffffe < param_3) goto LAB_0c61fa32;
                  param_3 = (byte *)(uVar6 & 0x7f | (int)param_3 << 7);
                } while (-1 < (int)(uVar3 << 0x18));
                unaff_r10 = 0;
                *puStack_40 = param_3;
                param_3 = (byte *)(iStack_44 + *(int *)(param_2 + 0x44));
                do {
                  iVar13 = *(int *)param_1[1];
                  *(int *)param_1[1] = iVar13 + -1;
                  if (iVar13 == 0) {
                    uVar3 = FUN_0c623a6c();
                    if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                    uVar6 = uVar3 & 0xff;
                  }
                  else {
                    pbVar15 = *(byte **)(param_1[1] + 4);
                    *(byte **)(param_1[1] + 4) = pbVar15 + 1;
                    uVar3 = (uint)*pbVar15;
                    uVar6 = uVar3;
                  }
                  if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                  pbVar2 = (byte *)(uVar3 << 0x18);
                  unaff_r10 = uVar6 & 0x7f | unaff_r10 << 7;
                } while (-1 < (int)pbVar2);
                *(uint *)(param_3 + 4) = unaff_r10;
                pbStack_3c = pbStack_3c + 1;
                if (pbVar19 == pbStack_3c) break;
                iVar13 = *(int *)(param_2 + 0x44);
              }
            }
            pbVar19 = (byte *)0x0;
            param_3 = (byte *)0xffffff;
            do {
              pbVar2 = (byte *)param_1[1];
              iVar13 = *(int *)pbVar2;
              *(int *)pbVar2 = iVar13 + -1;
              if (iVar13 == 0) {
                uVar3 = FUN_0c623a6c(param_1[1]);
                if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                uVar6 = uVar3 & 0xff;
              }
              else {
                pbVar2 = (byte *)param_1[1];
                pbVar15 = *(byte **)(pbVar2 + 4);
                *(byte **)(pbVar2 + 4) = pbVar15 + 1;
                uVar3 = (uint)*pbVar15;
                uVar6 = uVar3;
              }
              if ((byte *)0xfffffe < pbVar19) goto LAB_0c61fa32;
              pbVar19 = (byte *)(uVar6 & 0x7f | (int)pbVar19 << 7);
            } while (-1 < (int)(uVar3 << 0x18));
            pbVar2 = pbVar19 + 1;
            if (pbVar2 < (byte *)0x15555556) {
              param_3 = (byte *)((int)pbVar19 * 0xc);
              puVar5 = (undefined4 *)FUN_0c6189a4(*param_1,param_3,0);
              *(byte **)(param_2 + 0x20) = pbVar19;
              *(undefined4 **)(param_2 + 0x48) = puVar5;
              if (pbVar19 != (byte *)0x0) {
                *puVar5 = 0;
                if (pbVar19 != (byte *)0x1) {
                  pbVar2 = (byte *)0xc;
                  do {
                    pbVar15 = pbVar2 + *(int *)(param_2 + 0x48);
                    pbVar15[0] = 0;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    pbVar2 = pbVar2 + 0xc;
                  } while (param_3 != pbVar2);
                }
                unaff_r11 = (byte *)0xffffff;
                pbStack_3c = (byte *)0x0;
                do {
                  pbVar2 = pbStack_3c;
                  iStack_44 = *(int *)(param_2 + 0x48);
                  unaff_r10 = (int)pbStack_3c * 3;
                  puStack_40 = (undefined4 *)((int)pbStack_3c * 0xc);
                  uVar4 = FUN_0c61f14c(param_1,param_2);
                  *(undefined4 *)(iStack_44 + (int)pbVar2 * 0xc) = uVar4;
                  param_3 = (byte *)0x0;
                  iStack_44 = *(int *)(param_2 + 0x48) + (int)puStack_40;
                  do {
                    pbVar2 = *(byte **)param_1[1];
                    *(byte **)param_1[1] = pbVar2 + -1;
                    if (pbVar2 == (byte *)0x0) {
                      pbVar15 = (byte *)FUN_0c623a6c();
                      if (pbVar15 == (byte *)0xffffffff) goto LAB_0c61fa3a;
                      pbVar2 = (byte *)((uint)pbVar15 & 0xff);
                    }
                    else {
                      pbVar2 = *(byte **)(param_1[1] + 4);
                      *(byte **)(param_1[1] + 4) = pbVar2 + 1;
                      pbVar15 = (byte *)(uint)*pbVar2;
                      pbVar2 = pbVar15;
                    }
                    if ((byte *)0xfffffe < param_3) goto LAB_0c61fa32;
                    param_3 = (byte *)((uint)pbVar2 & 0x7f | (int)param_3 << 7);
                    pbVar2 = (byte *)((int)pbVar15 << 0x18);
                  } while (-1 < (int)pbVar2);
                  unaff_r10 = 0;
                  *(byte **)(iStack_44 + 4) = param_3;
                  param_3 = (byte *)((int)puStack_40 + *(int *)(param_2 + 0x48));
                  do {
                    iVar13 = *(int *)param_1[1];
                    *(int *)param_1[1] = iVar13 + -1;
                    if (iVar13 == 0) {
                      uVar3 = FUN_0c623a6c();
                      if (uVar3 == 0xffffffff) goto LAB_0c61fa3a;
                      uVar6 = uVar3 & 0xff;
                    }
                    else {
                      pbVar15 = *(byte **)(param_1[1] + 4);
                      *(byte **)(param_1[1] + 4) = pbVar15 + 1;
                      uVar3 = (uint)*pbVar15;
                      uVar6 = uVar3;
                    }
                    if (0xfffffe < unaff_r10) goto LAB_0c61fa32;
                    unaff_r10 = uVar6 & 0x7f | unaff_r10 << 7;
                  } while (-1 < (int)(uVar3 << 0x18));
                  *(uint *)(param_3 + 8) = unaff_r10;
                  pbStack_3c = pbStack_3c + 1;
                } while (pbVar19 != pbStack_3c);
              }
              pbVar19 = (byte *)0xffffff;
              do {
                iVar13 = *(int *)param_1[1];
                *(int *)param_1[1] = iVar13 + -1;
                if (iVar13 == 0) {
                  uVar3 = FUN_0c623a6c(param_1[1]);
                  pbVar2 = (byte *)(uVar3 + 1);
                  if (pbVar2 == (byte *)0x0) goto LAB_0c61fa3a;
                  uVar6 = uVar3 & 0xff;
                }
                else {
                  pbVar2 = (byte *)param_1[1];
                  pbVar15 = *(byte **)(pbVar2 + 4);
                  *(byte **)(pbVar2 + 4) = pbVar15 + 1;
                  uVar3 = (uint)*pbVar15;
                  uVar6 = uVar3;
                }
                if ((byte *)0xfffffe < pbVar21) goto LAB_0c61fa32;
                pbVar21 = (byte *)(uVar6 & 0x7f | (int)pbVar21 << 7);
                if ((int)(uVar3 << 0x18) < 0) {
                  if (pbVar21 != (byte *)0x0) {
                    pbVar19 = (byte *)0x0;
                    do {
                      iVar13 = *(int *)(param_2 + 0x3c);
                      uVar3 = FUN_0c61f14c(param_1,param_2);
                      *(uint *)(iVar13 + (int)pbVar19 * 8) = uVar3;
                      pbVar19 = pbVar19 + 1;
                    } while (pbVar21 != pbVar19);
                  }
                  return uVar3;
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
  uVar4 = 0xc61fa4f;
  uStack_7c = FUN_0c61f110(param_1,0x2cc05594);
  iVar13 = (int)uStack_7c;
  pbVar2[param_2] = (byte)param_2;
  iStack_54 = (int)pbVar2 >> 0x15;
  bVar1 = (byte)uStack_7c;
  pbVar19[iVar13] = bVar1;
  pbVar19[iStack_54] = bVar1;
  pbVar2[(int)pbVar19] = (byte)param_1;
  bVar12 = *pbVar2;
  if ((bVar12 == 0x40) || (bVar12 == 0x3d)) {
    pbVar2 = pbVar2 + 1;
  }
  else if (bVar12 == 0x1b) {
    pbVar2 = (byte *)0x2cc055b4;
  }
  piVar9 = (int *)0x3;
  pbStack_74 = pbVar2;
  puStack_58 = param_1;
  puStack_50 = auStack_48;
  uStack_4c = uVar4;
  iVar8 = FUN_0c623ab4((int)((ulonglong)uStack_7c >> 0x20),&cStack_70);
  if (iVar8 != 0) goto LAB_0c61fc70;
  uVar26 = uStack_7c;
  if (cStack_70 == 'L') goto LAB_0c61faaa;
  do {
    uStack_7c = uVar26;
    FUN_0c61f110(&uStack_7c,0x2cc055c4);
    uVar26 = uStack_7c;
LAB_0c61faaa:
    uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
  } while ((cStack_6f != 'u') || (cStack_6e != 'a'));
  pbVar2 = (byte *)*uStack_7c._4_4_;
  *uStack_7c._4_4_ = (int)(pbVar2 + -1);
  piVar9 = uStack_7c._4_4_;
  if (pbVar2 == (byte *)0x0) {
    iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
    uStack_7c = uVar26;
    if (iVar8 == -1) goto LAB_0c61fc70;
    bVar12 = (byte)iVar8;
    uVar26 = uStack_7c;
  }
  else {
    pbVar2 = (byte *)uStack_7c._4_4_[1];
    uStack_7c._4_4_[1] = (int)(pbVar2 + 1);
    bVar12 = *pbVar2;
  }
  uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
  if (bVar12 == 0x54) {
    pbVar2 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar2 + -1);
    if (pbVar2 == (byte *)0x0) {
      iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar26;
      piVar9 = (int *)(iVar8 + 1);
      if (piVar9 == (int *)0x0) goto LAB_0c61fc70;
      bVar12 = (byte)iVar8;
      uVar26 = uStack_7c;
    }
    else {
      pbVar2 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar2 + 1);
      bVar12 = *pbVar2;
      piVar9 = uStack_7c._4_4_;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
    if (bVar12 != 0) {
LAB_0c61fc7a:
      uStack_7c = uVar26;
      FUN_0c61f110(&uStack_7c,0x2cc05628);
      uVar26 = uStack_7c;
      goto LAB_0c61fc84;
    }
    piVar9 = (int *)0x6;
    iVar8 = FUN_0c623ab4(uStack_7c._4_4_,&iStack_64);
    uStack_7c = uVar26;
    if (iVar8 != 0) goto LAB_0c61fc70;
    uVar26 = uStack_7c;
    if (iStack_64 == 0xa0d9319) goto LAB_0c61fb1a;
    do {
      uStack_7c = uVar26;
      FUN_0c61f110(&uStack_7c,0x2cc055ec);
      uVar26 = uStack_7c;
LAB_0c61fb1a:
      uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
    } while (sStack_60 != 0xa1a);
    iVar8 = *uStack_7c._4_4_;
    *uStack_7c._4_4_ = iVar8 + -1;
    piVar9 = uStack_7c._4_4_;
    if (iVar8 == 0) {
      iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar26;
      pbVar2 = (byte *)(iVar8 + 1);
      if (pbVar2 == (byte *)0x0) goto LAB_0c61fc70;
      bVar12 = (byte)iVar8;
      uVar26 = uStack_7c;
    }
    else {
      pbVar2 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar2 + 1);
      bVar12 = *pbVar2;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
    if (bVar12 != 4) goto LAB_0c61fc8e;
    pbVar2 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar2 + -1);
    piVar9 = uStack_7c._4_4_;
    if (pbVar2 == (byte *)0x0) {
      iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar26;
      if (iVar8 == -1) goto LAB_0c61fc70;
      bVar12 = (byte)iVar8;
      uVar26 = uStack_7c;
    }
    else {
      pbVar2 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar2 + 1);
      bVar12 = *pbVar2;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
    if (bVar12 != 8) goto LAB_0c61fc98;
    pbVar2 = (byte *)*uStack_7c._4_4_;
    *uStack_7c._4_4_ = (int)(pbVar2 + -1);
    piVar9 = uStack_7c._4_4_;
    if (pbVar2 == (byte *)0x0) {
      iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
      uStack_7c = uVar26;
      if (iVar8 == -1) goto LAB_0c61fc70;
      bVar12 = (byte)iVar8;
      uVar26 = uStack_7c;
    }
    else {
      pbVar2 = (byte *)uStack_7c._4_4_[1];
      uStack_7c._4_4_[1] = (int)(pbVar2 + 1);
      bVar12 = *pbVar2;
    }
    uStack_7c._4_4_ = (int *)((ulonglong)uVar26 >> 0x20);
    piVar17 = (int *)(uint)bVar12;
    if (piVar17 != (int *)0x8) goto LAB_0c61fca2;
    piVar9 = piVar17;
    iVar8 = FUN_0c623ab4(uStack_7c._4_4_,&iStack_88);
    uStack_7c = uVar26;
    if (iVar8 != 0) goto LAB_0c61fc70;
    pbVar2 = (byte *)(iStack_88 - 0x5678U | (uint)piStack_84);
    piVar9 = piStack_84;
    if (pbVar2 != (byte *)0x0) goto LAB_0c61fcb6;
    iVar8 = FUN_0c623ab4(uStack_7c._4_4_,&uStack_90);
    piVar9 = piVar17;
    if (iVar8 != 0) {
LAB_0c61fc70:
      FUN_0c61f110(&uStack_7c,0x2cc05570);
      uVar26 = uStack_7c;
      goto LAB_0c61fc7a;
    }
    piVar9 = (int *)0x0;
    pbVar2 = (byte *)0x40772800;
    iVar8 = FUN_0c67e37c(uStack_90,uStack_8c);
    if (iVar8 != 0) {
      pbVar2 = (byte *)*uStack_7c._4_4_;
      *uStack_7c._4_4_ = (int)(pbVar2 + -1);
      if (pbVar2 != (byte *)0x0) {
        puVar14 = (undefined1 *)uStack_7c._4_4_[1];
        uStack_7c._4_4_[1] = (int)(puVar14 + 1);
        uVar11 = *puVar14;
LAB_0c61fbce:
        uVar6 = FUN_0c6144ac(iVar13,uVar11);
        puVar16 = *(uint **)(iVar13 + 0xc);
        *(undefined1 *)(puVar16 + 2) = 0x46;
        *puVar16 = uVar6;
        FUN_0c6126a4(iVar13);
        iVar8 = FUN_0c6147f4(iVar13);
        *(int *)(uVar6 + 0xc) = iVar8;
        if (((int)((uint)*(byte *)(uVar6 + 5) << 0x1a) < 0) && ((*(byte *)(iVar8 + 5) & 0x18) != 0))
        {
          FUN_0c616200(iVar13,uVar6,iVar8);
          iVar8 = *(int *)(uVar6 + 0xc);
        }
        FUN_0c61f220(&uStack_7c,iVar8,0);
        return uVar6;
      }
      iVar8 = FUN_0c623a6c(uStack_7c._4_4_);
      piVar9 = (int *)(iVar8 + 1);
      if (piVar9 != (int *)0x0) {
        uVar11 = (undefined1)iVar8;
        goto LAB_0c61fbce;
      }
      goto LAB_0c61fc70;
    }
  }
  else {
LAB_0c61fc84:
    uStack_7c = uVar26;
    FUN_0c61f110(&uStack_7c,0x2cc055d8);
    uVar26 = uStack_7c;
LAB_0c61fc8e:
    uStack_7c = uVar26;
    FUN_0c61f130(&uStack_7c,0x2cc055fc);
    uVar26 = uStack_7c;
LAB_0c61fc98:
    uStack_7c = uVar26;
    FUN_0c61f130(&uStack_7c,0x2cc05608);
    uVar26 = uStack_7c;
LAB_0c61fca2:
    uStack_7c = uVar26;
    FUN_0c61f130(&uStack_7c,0x2cc05614);
  }
  FUN_0c61f110(&uStack_7c,0x2cc05638);
LAB_0c61fcb6:
  uVar4 = 0xc61fcc1;
  uVar26 = FUN_0c61f110(&uStack_7c,0x2cc05620);
  puVar7 = (uint *)((ulonglong)uVar26 >> 0x20);
  uVar20 = (uint)&uStack_90 ^ (uint)pbVar19;
  *(byte *)((int)pbVar19 * 2) = bVar1;
  *(byte *)((int)uVar26 + uVar20) = bVar1;
  uVar3 = (uint)puVar7 >> 8;
  *(byte *)(uVar3 + uVar20) = bVar1;
  pbVar19[uVar3] = (byte)uVar26;
  bVar12 = *(byte *)(uVar3 + (int)uVar26);
  pbVar2[uVar20] = bVar12;
  *(byte *)(uVar20 * 2) = bVar1;
  iVar13 = (int)*(char *)((int)puVar7 + (int)(char)bVar12);
  iVar8 = (int)*(char *)((int)piVar9 + iVar13);
  puVar16 = (uint *)(int)*(char *)(iVar8 + *(char *)(uVar20 + iVar13));
  uVar6 = *puVar7;
  uVar18 = puVar7[1];
  uVar26 = *(undefined8 *)puVar7;
  pbStack_2c = pbVar2;
  if ((char)puVar16[2] == '\x03') {
    uVar23 = *puVar16;
    uVar22 = puVar16[1];
    if ((char)puVar7[2] == '\x03') {
      return (uint)((int)((uVar18 - uVar22) - (uint)(uVar6 < uVar23)) < 0 ==
                   (SBORROW4(uVar18,uVar22) != SBORROW4(uVar18 - uVar22,(uint)(uVar6 < uVar23))));
    }
    uVar10 = uVar22 + 0x200000;
    if (0x3fffff < uVar10 && (uint)(uVar23 == 0) <= 0x400000 - uVar10) {
      uVar26 = FUN_0c685308(uVar6);
      uVar4 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar24 = (undefined4)uVar26;
      iVar13 = FUN_0c67e3b8(uVar24,uVar4,0,0xc3e00000);
      if (iVar13 != 0) {
        iVar13 = FUN_0c67e390(uVar24,uVar4,0,0x43e00000);
        if (iVar13 != 0) {
          uVar26 = _fusion_center_update_device(uVar24,uVar4);
          iVar13 = (int)((ulonglong)uVar26 >> 0x20);
          bVar25 = (uint)uVar26 < uVar23;
          return (uint)((int)((iVar13 - uVar22) - (uint)bVar25) < 0 ==
                       (SBORROW4(iVar13,uVar22) != SBORROW4(iVar13 - uVar22,(uint)bVar25)));
        }
      }
      uVar6 = FUN_0c67e3cc(uVar6,uVar18,0,0);
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      return uVar6;
    }
    uVar26 = FUN_0c67de50(uVar23,uVar22,uVar10,(0x400000 - uVar10) - (uint)(uVar23 != 0),pbVar2,
                          iVar8,uVar3,pbVar19,uVar20,pbVar21,param_3,unaff_r10,unaff_r11,uVar4);
    uVar6 = FUN_0c67e3a4((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar6,uVar18);
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  else {
    uVar22 = *puVar16;
    uVar23 = puVar16[1];
    if ((char)puVar7[2] != '\x13') {
      uVar10 = uVar18 + 0x200000;
      if (0x3fffff < uVar10 && (uint)(uVar6 == 0) <= 0x400000 - uVar10) {
        uVar26 = FUN_0c685308(uVar22);
        uVar4 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar13 = FUN_0c67e37c(uVar22,uVar23,(int)uVar26,uVar4);
        if (iVar13 == 0) {
          uVar26 = fusion_center_subscribe_all((int)uVar26,uVar4,0,0x3ff00000);
        }
        uVar24 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar4 = (undefined4)uVar26;
        iVar13 = FUN_0c67e3b8(uVar4,uVar24,0,0xc3e00000);
        if (iVar13 != 0) {
          iVar13 = FUN_0c67e390(uVar4,uVar24,0,0x43e00000);
          if (iVar13 != 0) {
            uVar26 = _fusion_center_update_device(uVar4,uVar24);
            iVar13 = (int)((ulonglong)uVar26 >> 0x20);
            bVar25 = uVar6 < (uint)uVar26;
            return (uint)((int)((uVar18 - iVar13) - (uint)bVar25) < 0 ==
                         (SBORROW4(uVar18,iVar13) != SBORROW4(uVar18 - iVar13,(uint)bVar25)));
          }
        }
        uVar6 = FUN_0c67e390(uVar22,uVar23,0,0);
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        return uVar6;
      }
      uVar26 = FUN_0c67de50(uVar6,uVar18,uVar10,(0x400000 - uVar10) - (uint)(uVar6 != 0),pbVar2,
                            iVar8,uVar3,pbVar19,uVar20,pbVar21,param_3,unaff_r10,unaff_r11,uVar4);
    }
    uVar6 = FUN_0c67e3a4(uVar22,uVar23,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    if (uVar6 != 0) {
      uVar6 = 1;
    }
  }
  return uVar6;
LAB_0c61fa32:
  FUN_0c61f110(param_1,0x2cc05580);
LAB_0c61fa3a:
  FUN_0c61f110(param_1,0x2cc05570);
  goto LAB_0c61fa42;
}


