// FUN_0c23b1cc @ 0xc23b1cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c23b1cc(int param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,
                 undefined4 param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *unaff_r7;
  uint *puVar16;
  uint *puVar17;
  int in_lr;
  int iVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint auStack_e8 [2];
  int iStack_e0;
  uint *puStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  int iStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  int iStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [4];
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  int aiStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puStack_50 = param_7;
  puStack_4c = param_8;
  if (param_4 == (uint *)0xffffffff) {
    do {
      puVar16 = puStack_4c;
      puVar8 = puStack_50;
      param_2 = param_3[4];
      uVar9 = *(uint *)(param_2 + ((*(uint *)(param_2 + 0x18) & (uint)param_5) + 1) * -4);
      while( true ) {
        puVar17 = param_3;
        puVar13 = param_3;
        if (uVar9 == 0) goto LAB_0c23b270;
        iVar10 = uVar9 + 0x1fffffff;
        puVar17 = (uint *)(param_2 + 0x30 + iVar10 * 8);
        if (param_5 == (uint *)puVar17[1]) break;
        uVar9 = *(uint *)(param_2 + 0x30 + iVar10 * 8) & 0x3ffffff;
      }
      uVar9 = param_3[5];
      bVar1 = *(byte *)((int)puVar17 + 3) >> 2;
      puVar12 = (undefined4 *)(iVar10 * 8 + uVar9);
      if ((bVar1 & 0x3a) == 2) {
        piVar11 = *(int **)(uVar9 + iVar10 * 8);
        uVar9 = puVar12[1];
        *puVar12 = puStack_50;
        puVar12[1] = puStack_4c;
        if (uVar9 < 0xfffffff5) {
          return 1;
        }
        iVar10 = *piVar11 + -1;
        *piVar11 = iVar10;
        if (0 < iVar10) {
          return 1;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar10,piVar11,uVar9);
        return 1;
      }
      if ((bVar1 & 8) != 0) {
        uVar9 = (uint)*(ushort *)((int)param_3 + 6);
        if (uVar9 == 2) {
          if (param_5 == (uint *)0x32) {
            piVar11 = (int *)&stack0xffffffdc;
            puStack_88 = (uint *)0x0;
            iVar10 = FUN_0c22b8c4(param_1,&puStack_70,puStack_50,puStack_4c);
            if (iVar10 != 0) {
              return 0xffffffff;
            }
            if (-1 < (int)((uint)*(byte *)(param_3[4] + 0x33) << 0x1c)) {
              if (((uint)param_9 & 0x4000) == 0) {
                if (((uint)param_9 & 0x8000) == 0) {
                  return 0;
                }
                iVar10 = *(int *)(param_1 + 0x10);
                if (*(int *)(iVar10 + 0x8c) == 0) {
                  return 0;
                }
                if ((*(uint *)(*(int *)(iVar10 + 0x8c) + 0x28) & 1) == 0) {
                  return 0;
                }
              }
              else {
                iVar10 = *(int *)(param_1 + 0x10);
              }
              uVar14 = FUN_0c211018(iVar10,&puStack_68,0x32);
              FUN_0c22687c(param_1,0x2cbe1dd4,uVar14);
              return 0xffffffff;
            }
            if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1c) < 0) {
              puVar16 = (uint *)param_3[10];
              puVar8 = puStack_70;
              if (puStack_70 < puVar16) {
                do {
                  piVar11 = *(int **)(param_3[9] + (int)puVar8 * 8);
                  if ((0xfffffff4 < *(uint *)(param_3[9] + (int)puVar8 * 8 + 4)) &&
                     (iVar10 = *piVar11 + -1, *piVar11 = iVar10, iVar10 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  }
                  puVar8 = (uint *)((int)puVar8 + 1);
                } while (puVar8 < puVar16);
                param_3[10] = (uint)puStack_70;
                piVar11 = (int *)param_3[5];
              }
              else {
                piVar11 = (int *)param_3[5];
              }
              if ((int)puStack_70 < 0) {
                uVar20 = FUN_0ca9d318(puStack_70);
                uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
                puStack_70 = (uint *)uVar20;
                uVar4 = uVar9 & 0x7fffffff;
                if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(puStack_70 == (uint *)0x0)) {
                  iVar10 = uVar9 + 0x8007fff4;
                }
                else {
                  puStack_70 = (uint *)0x0;
                  iVar10 = -0xc;
                }
              }
              else {
                iVar10 = 0;
              }
              *piVar11 = (int)puStack_70;
              piVar11[1] = iVar10;
              return 1;
            }
            piVar5 = *(int **)param_3[5];
            if (0xfffffff4 < (uint)((undefined4 *)param_3[5])[1]) {
              *piVar5 = *piVar5 + 1;
            }
            FUN_0c221c0c(param_1,&puStack_6c);
            puVar8 = puStack_70;
            puVar16 = puStack_70;
            if (puStack_70 < puStack_6c) {
              uVar4 = param_3[4];
              uVar9 = *(uint *)(uVar4 + 0x20);
              puVar17 = param_9;
              if ((uint)((int)puStack_6c - (int)puStack_70) <= uVar9) goto LAB_0c23b02e;
              puStack_6c = puStack_70;
              puVar17 = (uint *)(uVar4 + 0x30);
              if ((int)uVar9 < 1) {
                puStack_74 = puStack_70;
              }
              else {
                puStack_78 = puVar17;
                puStack_7c = param_3;
                iVar10 = 0;
                puStack_74 = puStack_70;
                do {
                  if (puVar17[1] != 0) {
                    iVar7 = FUN_0c21094c(param_1,&puStack_68);
                    if (((iVar7 != 0) && (puStack_74 <= puStack_68)) &&
                       (-1 < (int)((uint)*(byte *)((int)puVar17 + 3) << 0x1d))) {
                      puStack_74 = (uint *)((int)puStack_68 + 1);
                      puStack_6c = (uint *)((int)puStack_68 + 1);
                    }
                    uVar9 = *(uint *)(uVar4 + 0x20);
                  }
                  puVar8 = puStack_74;
                  puVar13 = puStack_78;
                  param_3 = puStack_7c;
                  iVar10 = iVar10 + 1;
                  puVar17 = puVar17 + 2;
                } while (iVar10 < (int)uVar9);
                if (0 < (int)uVar9) {
                  puStack_78 = puStack_70;
                  iVar10 = 0;
                  do {
                    if (puVar13[1] != 0) {
                      iVar7 = FUN_0c21094c(param_1,&puStack_68);
                      if ((iVar7 == 0) || (puStack_68 < puStack_74)) {
                        uVar9 = *(uint *)(uVar4 + 0x20);
                      }
                      else {
                        FUN_0c23ab4c(param_1,param_3,puVar13[1]);
                        uVar4 = param_3[4];
                        uVar9 = *(uint *)(uVar4 + 0x20);
                        puVar13 = (uint *)(uVar4 + 0x30 + iVar10 * 8);
                      }
                    }
                    iVar10 = iVar10 + 1;
                    puVar13 = puVar13 + 2;
                    puVar16 = puStack_78;
                  } while (iVar10 < (int)uVar9);
                }
              }
            }
            else {
              puStack_74 = puStack_70;
              puStack_6c = puStack_70;
            }
            goto LAB_0c23afd6;
          }
          FUN_0ca3dfe4(0x2cbe1774,0x21c7,0);
        }
        iVar7 = 0;
        iVar18 = 0xc23b735;
        iVar10 = FUN_0ca3dfe4(0x2cbe1774,0x21c6);
        puVar16 = puStack_80;
        uVar19 = CONCAT44(puStack_74,puStack_78);
        iStack_a4 = (int)param_5 >> 0x1d;
        iStack_84 = iVar18;
        puStack_88 = param_9;
        uStack_90 = 0x1fffffff;
        uVar14 = uStack_90;
        puStack_9c = param_5;
        piVar11 = &iStack_a4;
        puStack_bc = puStack_70;
        puStack_a0 = param_4;
        puStack_98 = auStack_58;
        iStack_94 = param_1;
        puStack_8c = param_3;
        if ((uVar9 != 0xffffffff) || (puStack_7c != (uint *)0x0)) {
          puStack_c4 = puStack_78;
          puStack_c0 = puStack_7c;
          iVar18 = FUN_0c21b398(iVar10,puStack_78,puStack_80);
          puStack_d8 = puStack_c4;
          if (((uint *)0xfffffff4 < puStack_c0) &&
             (uVar4 = *puVar16, *puVar16 = uVar4 - 1, puStack_d8 = puStack_c4, (int)(uVar4 - 1) < 1)
             ) {
            puStack_c0 = puStack_c4;
            FUN_0c2149a4(*(undefined4 *)(iVar10 + 0x10),puStack_c4,puVar16);
            puStack_d8 = puStack_c0;
          }
          goto LAB_0c23b870;
        }
        switch(*(undefined2 *)(iVar7 + 6)) {
        case 2:
          if (*(uint **)(iVar7 + 0x28) <= puStack_80) {
            if ((*(uint **)(iVar7 + 0x28) != puStack_80) || ((*(byte *)(iVar7 + 5) & 9) != 9))
            goto LAB_0c23b860;
            iVar3 = *(int *)(*(int *)(iVar7 + 0x10) + 0x2c);
            goto joined_r0x0c23b83e;
          }
          break;
        default:
          goto LAB_0c23b860;
        case 8:
          if (*(uint **)(iVar7 + 0x28) <= puStack_80) goto LAB_0c23b860;
          break;
        case 0x15:
          goto code_r0x0c23b7ca;
        case 0x16:
        case 0x17:
          iVar18 = FUN_0c221c0c(iVar10,&uStack_b4,puStack_78,puStack_74);
          if (iVar18 != 0) {
            return 0xffffffff;
          }
          puVar8 = *(uint **)(iVar7 + 0x28);
          if (puVar16 < puVar8) {
            *(char *)(*(int *)(iVar7 + 0x24) + (int)puVar16) = (char)uStack_b4;
            return 1;
          }
          goto code_r0x0c23b9d4;
        case 0x18:
        case 0x19:
          iVar18 = FUN_0c221c0c(iVar10,&uStack_b4,puStack_78,puStack_74);
          if (iVar18 != 0) {
            return 0xffffffff;
          }
          puVar8 = *(uint **)(iVar7 + 0x28);
          if (puVar16 < puVar8) {
            *(short *)(*(int *)(iVar7 + 0x24) + (int)puVar16 * 2) = (short)uStack_b4;
            return 1;
          }
          goto code_r0x0c23b9d4;
        case 0x1a:
        case 0x1b:
          iVar18 = FUN_0c221c0c(iVar10,&uStack_b4,puStack_78,puStack_74);
          if (iVar18 != 0) {
            return 0xffffffff;
          }
          puVar8 = *(uint **)(iVar7 + 0x28);
          if (puVar16 < puVar8) {
            *(undefined4 *)(*(int *)(iVar7 + 0x24) + (int)puVar16 * 4) = uStack_b4;
            return 1;
          }
          goto code_r0x0c23b9d4;
        case 0x1c:
          iVar18 = FUN_0c221b90(iVar10,&uStack_b0,puStack_78,puStack_74);
          if (iVar18 != 0) {
            return 0xffffffff;
          }
          puVar8 = *(uint **)(iVar7 + 0x28);
          if (puVar16 < puVar8) {
            uVar14 = FUN_0ca9d9fc(uStack_b0,uStack_ac);
            *(undefined4 *)(*(int *)(iVar7 + 0x24) + (int)puVar16 * 4) = uVar14;
            return 1;
          }
          goto code_r0x0c23b9d4;
        case 0x1d:
          iVar18 = FUN_0c221b90(iVar10,&uStack_b0,puStack_78,puStack_74);
          if (iVar18 != 0) {
            return 0xffffffff;
          }
          puVar8 = *(uint **)(iVar7 + 0x28);
          if (puVar16 < puVar8) {
            puVar12 = (undefined4 *)(*(int *)(iVar7 + 0x24) + (int)puVar16 * 8);
            *puVar12 = uStack_b0;
            puVar12[1] = uStack_ac;
            return 1;
          }
          goto code_r0x0c23b9d4;
        }
        iVar7 = *(int *)(iVar7 + 0x24);
        iVar18 = iVar7 + (int)puStack_80 * 8;
        uVar9 = *(uint *)(iVar18 + 4);
        piVar11 = *(int **)(iVar7 + (int)puStack_80 * 8);
        *(uint **)(iVar7 + (int)puStack_80 * 8) = puStack_78;
        *(uint **)(iVar18 + 4) = puStack_74;
        if (uVar9 < 0xfffffff5) {
          return 1;
        }
        iVar7 = *piVar11 + -1;
        *piVar11 = iVar7;
        if (iVar7 < 1) {
          FUN_0c2149a4(*(undefined4 *)(iVar10 + 0x10));
          return 1;
        }
        return 1;
      }
      param_2 = bVar1 & 0x30;
      if (param_2 == 0x10) {
        piVar11 = (int *)puVar12[1];
        if (piVar11 == (int *)0x0) {
          if (((uint *)0xfffffff4 < puStack_4c) &&
             (uVar9 = *puStack_50, *puStack_50 = uVar9 - 1, (int)(uVar9 - 1) < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          }
          if (-1 < (int)param_9 << 0x11) {
            if (((uint)param_9 & 0x8000) == 0) {
              return 0;
            }
            iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
            if (iVar10 == 0) {
              return 0;
            }
            if ((*(uint *)(iVar10 + 0x28) & 1) == 0) {
              return 0;
            }
          }
          FUN_0c22687c(param_1,0x2cbe22dc);
        }
        else {
          uStack_34 = 0xffffffff;
          *piVar11 = *piVar11 + 1;
          uStack_30 = 0x300000000;
          uStack_28 = 1;
          puStack_38 = param_3;
          uVar19 = FUN_0c21b9d8(param_1,1,piVar11,0xffffffff);
          uVar4 = (uint)(uVar19 >> 0x20);
          piVar5 = (int *)uVar19;
          iVar10 = *piVar11;
          *piVar11 = iVar10 + -1;
          uVar9 = uVar4;
          if (iVar10 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar11,0xffffffff);
            uVar9 = extraout_r1_00;
          }
          if ((uint *)0xfffffff4 < puVar16) {
            uVar9 = *puVar8 - 1;
            *puVar8 = uVar9;
            if ((int)uVar9 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              uVar9 = extraout_r1;
            }
          }
          if (uVar4 != 6) {
            if ((0xfffffff4ffffffff < uVar19) &&
               (iVar10 = *piVar5, *piVar5 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar9,piVar5,uVar4);
            }
            return 1;
          }
        }
        return 0xffffffff;
      }
      if (param_2 == 0x20) {
        if (*(short *)((int)param_3 + 6) != 0xb) {
          puVar12 = *(undefined4 **)(*(int *)(uVar9 + iVar10 * 8) + 0x10);
          uVar14 = *puVar12;
          uVar15 = puVar12[1];
          *puVar12 = puStack_50;
          puVar12[1] = puStack_4c;
          FUN_0c214a60(param_1,puStack_50,uVar14,uVar15);
          return 1;
        }
        goto LAB_0c23b4a4;
      }
      if (param_2 != 0x30) goto LAB_0c23b4a4;
      puStack_80 = puVar17;
      uVar20 = FUN_0c236e00(param_1,param_3,param_5);
      param_2 = (uint)((ulonglong)uVar20 >> 0x20);
    } while ((int)uVar20 == 0);
    goto LAB_0c23b322;
  }
  if (param_4 == (uint *)0x2) {
    FUN_0c214a60(param_1,param_2,param_7,param_8);
    FUN_0c2268a0(param_1,param_5,0x2cbe2960,0x2ccef414);
    return 0xffffffff;
  }
  if (param_4 == (uint *)0x3) {
    FUN_0c214a60(param_1,param_2,param_7,param_8);
    FUN_0c2268a0(param_1,param_5,0x2cbe2984,0x2ccef414);
    return 0xffffffff;
  }
  if (0x11 < (int)param_4 + 0xbU) {
LAB_0c23b3e6:
    puVar17 = *(uint **)(*(int *)(param_1 + 0x28) + 0x20);
    goto code_r0x0c23b3ec;
  }
  switch(param_4) {
  case (uint *)0x0:
    goto LAB_0c23b3e6;
  case (uint *)0x1:
    puVar17 = *(uint **)(*(int *)(param_1 + 0x28) + 0x30);
    break;
  case (uint *)0xfffffff8:
    puVar17 = *(uint **)(*(int *)(param_1 + 0x28) + 0x38);
    break;
  case (uint *)0xfffffff9:
    puVar17 = *(uint **)(*(int *)(param_1 + 0x28) + 0x28);
    break;
  default:
    goto LAB_0c23b3c6;
  }
code_r0x0c23b3ec:
  if (puVar17 == (uint *)0x0) {
LAB_0c23b3c6:
    if (((uint)param_9 & 0x10000) == 0) {
LAB_0c23b3ce:
      FUN_0c214a60(param_1,param_2,puStack_50,puStack_4c);
      uVar9 = FUN_0c2263e8(param_1,param_9,0x2cbe2f54);
      return uVar9;
    }
  }
  else {
    puStack_54 = (uint *)0x0;
LAB_0c23b38c:
    do {
      param_2 = puVar17[4];
      uVar9 = *(uint *)(param_2 + ((*(uint *)(param_2 + 0x18) & (uint)param_5) + 1) * -4);
      while (puVar13 = puStack_54, uVar9 != 0) {
        iVar10 = uVar9 + 0x1fffffff;
        puVar8 = (uint *)(param_2 + 0x30 + iVar10 * 8);
        if (param_5 == (uint *)puVar8[1]) {
          uVar4 = (uint)(*(byte *)((int)puVar8 + 3) >> 2);
          uVar9 = uVar4 & 0x30;
          if (uVar9 == 0x10) {
            puStack_78 = param_9;
            puStack_80 = puStack_50;
            puStack_7c = puStack_4c;
            uVar9 = FUN_0c226c18(param_1,*(undefined4 *)(puVar17[5] + iVar10 * 8 + 4),param_3,
                                 param_4);
            return uVar9;
          }
          if (uVar9 == 0x30) {
            puStack_80 = puVar8;
            iVar10 = FUN_0c236e00(param_1,puVar17,param_5);
            if (iVar10 != 0) {
              return 0xffffffff;
            }
            goto LAB_0c23b38c;
          }
          if (-1 < (int)(uVar4 << 0x1e)) goto LAB_0c23b4a4;
          break;
        }
        uVar9 = *(uint *)(param_2 + 0x30 + iVar10 * 8) & 0x3ffffff;
      }
LAB_0c23b270:
      puStack_54 = puVar13;
      puVar16 = puStack_4c;
      puVar8 = puStack_50;
      if ((int)((uint)*(byte *)((int)puVar17 + 5) << 0x1d) < 0) {
        if ((int)((uint)*(byte *)((int)puVar17 + 5) << 0x1c) < 0) {
          if ((int)param_5 < 0) {
            if (((uint)param_5 & 0x7fffffff) < puVar17[10]) {
              if (puStack_54 == puVar17) {
                puStack_78 = puStack_50;
                puStack_74 = puStack_4c;
                puStack_7c = (uint *)0x0;
                puStack_70 = param_9;
                puStack_80 = (uint *)((uint)param_5 & 0x7fffffff);
                uVar9 = FUN_0c23b740(param_1,0,param_3,param_4);
                return uVar9;
              }
              break;
            }
            if ((ushort)(*(short *)((int)puVar17 + 6) - 0x15U) < 9) {
LAB_0c23b29e:
              uVar20 = FUN_0c2217d4(param_1,param_2,puStack_50,puStack_4c);
              iVar10 = (int)((ulonglong)uVar20 >> 0x20);
              FUN_0c214a60(param_1,iVar10,(int)uVar20,iVar10);
              if (iVar10 == 6) {
                return 0xffffffff;
              }
              uVar9 = FUN_0c2263e8(param_1,param_9,0x2cbe29ac);
              return uVar9;
            }
          }
          else if ((ushort)(*(short *)((int)puVar17 + 6) - 0x15U) < 9) {
            uVar20 = FUN_0c223c64(param_1,param_5);
            param_2 = (uint)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 != 0) {
              if (-1 < (int)uVar20) goto LAB_0c23b29e;
              goto LAB_0c23b322;
            }
LAB_0c23b348:
            param_2 = puVar17[4];
          }
        }
        else {
          piVar11 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                              (uint)*(ushort *)((int)puVar17 + 6) * 0x18 + 0x14);
          if (piVar11 != (int *)0x0) {
            if (piVar11[6] != 0) {
              *puVar17 = *puVar17 + 1;
              puStack_68 = param_9;
              puStack_78 = puStack_50;
              puStack_74 = puStack_4c;
              puStack_80 = param_5;
              puStack_70 = param_3;
              puStack_6c = param_4;
              uVar20 = (*(code *)piVar11[6])(param_1,(code *)piVar11[6],puVar17,0xffffffff);
              FUN_0c214a60(param_1,(int)((ulonglong)uVar20 >> 0x20),puVar17,0xffffffff);
              FUN_0c214a60(param_1,extraout_r1_01,puVar8,puVar16);
              return (uint)uVar20;
            }
            if (*piVar11 != 0) {
              *puVar17 = *puVar17 + 1;
              puStack_80 = param_5;
              uVar20 = (*(code *)*piVar11)(param_1,aiStack_48,puVar17,0xffffffff);
              uVar9 = (uint)uVar20;
              FUN_0c214a60(param_1,(int)((ulonglong)uVar20 >> 0x20),puVar17,0xffffffff);
              if ((int)uVar9 < 0) {
                FUN_0c214a60(param_1,extraout_r1_02,puStack_50,puStack_4c);
                return uVar9;
              }
              if (uVar9 == 0) goto LAB_0c23b348;
              if (aiStack_48[0] << 0x1b < 0) {
                puStack_78 = param_9;
                puStack_80 = puStack_50;
                puStack_7c = puStack_4c;
                uVar14 = (undefined4)uStack_30;
                if (uStack_30._4_4_ == 3) {
                  uVar14 = 0;
                }
                uVar20 = FUN_0c226c18(param_1,uVar14,param_3,param_4);
                FUN_0c214a60(param_1,(int)((ulonglong)uVar20 >> 0x20),puStack_38,uStack_34);
                FUN_0c214a60(param_1,extraout_r1_03,(undefined4)uStack_30,uStack_30._4_4_);
                return (uint)uVar20;
              }
              FUN_0c214a60(param_1,extraout_r1_02,uStack_40,uStack_3c);
              puVar16 = puStack_4c;
              puVar8 = puStack_50;
              param_2 = extraout_r1_04;
              if (-1 < aiStack_48[0] << 0x1e) {
LAB_0c23b4a4:
                FUN_0c214a60(param_1,param_2,puStack_50,puStack_4c);
                uVar9 = FUN_0c229b7c(param_1,param_9,param_5);
                return uVar9;
              }
              if (puStack_54 == puVar17) {
                puStack_80 = param_5;
                puStack_78 = puStack_50;
                puStack_74 = puStack_4c;
                puStack_68 = (uint *)0x0;
                uStack_64 = 3;
                puStack_70 = (uint *)0x0;
                puStack_6c = (uint *)0x3;
                uStack_60 = 0x2000;
                uVar20 = FUN_0c224d80(param_1,0x2000,param_3,param_4);
                goto LAB_0c23b520;
              }
              break;
            }
          }
        }
      }
      puVar17 = *(uint **)(param_2 + 0x2c);
    } while (puVar17 != (uint *)0x0);
    puVar16 = puStack_4c;
    puVar8 = puStack_50;
    if (((uint)param_9 & 0x10000) == 0) {
      if (puStack_54 != (uint *)0x0) {
        if (-1 < (int)((uint)*(byte *)((int)puStack_54 + 5) << 0x1f)) {
          FUN_0c214a60(param_1,param_2,puStack_50,puStack_4c);
          uVar9 = FUN_0c2263e8(param_1,param_9,0x2cbe211c);
          return uVar9;
        }
        if ((int)((uint)*(byte *)((int)puStack_54 + 5) << 0x1d) < 0) {
          if ((((puStack_54[1] & 0xffff0800) == 0x20800) && ((int)param_5 < 0)) &&
             (puStack_54[10] == ((uint)param_5 & 0x7fffffff))) {
            puStack_80 = param_9;
            uVar9 = FUN_0c22c4f0(param_1,puStack_54,puStack_50,puStack_4c);
            return uVar9;
          }
          puStack_68 = (uint *)((uint)param_9 | 0x2707);
          puStack_80 = puStack_50;
          puStack_7c = puStack_4c;
          puStack_70 = (uint *)0x0;
          puStack_6c = (uint *)0x3;
          puStack_78 = (uint *)0x0;
          puStack_74 = (uint *)0x3;
          uVar20 = FUN_0c224a78(param_1,puStack_54,param_5);
LAB_0c23b520:
          FUN_0c214a60(param_1,(int)((ulonglong)uVar20 >> 0x20),puVar8,puVar16);
          return (uint)uVar20;
        }
        uVar20 = FUN_0c23a698(param_1,puStack_54,param_5,7);
        param_2 = (uint)((ulonglong)uVar20 >> 0x20);
        puVar12 = (undefined4 *)uVar20;
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = puStack_50;
          puVar12[1] = puStack_4c;
          return 1;
        }
LAB_0c23b322:
        FUN_0c214a60(param_1,param_2,puStack_50,puStack_4c);
        return 0xffffffff;
      }
      goto LAB_0c23b3ce;
    }
  }
  FUN_0c214a60(param_1,param_2,puStack_50,puStack_4c);
  FUN_0c22b694(param_1,param_5);
  return 0xffffffff;
code_r0x0c23b7ca:
  iVar18 = (int)(uVar19 >> 0x20);
  uVar14 = (undefined4)uVar19;
  if (0x11 < iVar18 + 0xbU) {
    iVar18 = iVar18 + 0x7ff8000c;
    iVar3 = FUN_0ca9d940(uVar14,iVar18,uVar14);
    uStack_b4 = 0;
    if ((iVar3 == 0) && (iVar3 = FUN_0ca9d8f0(uVar14,iVar18,0,0), iVar3 == 0)) {
      iVar18 = FUN_0ca9d92c(uVar14,iVar18,0,0x406fe000);
      if (iVar18 == 0) {
        uStack_b4 = FUN_0caa4928(uVar14);
      }
      else {
        uStack_b4 = 0xff;
      }
    }
code_r0x0c23b812:
    puVar8 = *(uint **)(iVar7 + 0x28);
    if (puVar16 < puVar8) {
      *(char *)(*(int *)(iVar7 + 0x24) + (int)puVar16) = (char)uStack_b4;
      return 1;
    }
code_r0x0c23b9d4:
    iVar7 = 0x2cbe29ac;
    param_9 = puStack_bc;
    unaff_r7 = puStack_98;
    in_lr = iStack_84;
    goto code_r0x0c2263e8;
  }
  if (uVar19 < 0x400000000) {
    uStack_b4 = UnsignedSaturate(uVar14,8);
    UnsignedDoesSaturate(uVar14,8);
    goto code_r0x0c23b812;
  }
  uVar19 = FUN_0c2217d4(iVar10,uVar14,uVar14,iVar18);
  if ((int)(uVar19 >> 0x20) == 6) {
    return 0xffffffff;
  }
  goto code_r0x0c23b7ca;
joined_r0x0c23b83e:
  if (iVar3 == 0) goto code_r0x0c23ba1a;
  if (*(short *)(iVar3 + 6) == 2) {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 5) << 0x1c)) goto LAB_0c23b860;
  }
  else if ((*(short *)(iVar3 + 6) != 1) || (*(char *)(*(int *)(iVar3 + 0x10) + 0x11) != '\0')) {
LAB_0c23b860:
    puStack_c0 = puStack_78;
    iVar18 = FUN_0c21b398(iVar10,puStack_78,puStack_80,0);
    puStack_d8 = puStack_c0;
LAB_0c23b870:
    if (iVar18 == 0) {
      if (((uint *)0xfffffff4 < puStack_74) &&
         (uVar9 = *puStack_d8, *puStack_d8 = uVar9 - 1, (int)(uVar9 - 1) < 1)) {
        FUN_0c2149a4(*(undefined4 *)(iVar10 + 0x10),puStack_d8,puStack_d8,puStack_74);
      }
      return 0xffffffff;
    }
    puStack_d0 = puStack_bc;
    puStack_d4 = puStack_74;
    iStack_e0 = iVar18;
    uVar9 = FUN_0c23b1cc(iVar10,puStack_d8,iVar7,uVar9);
    if (0xd3 < iVar18) {
      FUN_0c212368(*(undefined4 *)(iVar10 + 0x10),iVar18);
      return uVar9;
    }
    return uVar9;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 0x2c);
  goto joined_r0x0c23b83e;
  while (puStack_6c = puVar13, puVar17 = puStack_78, puVar13 != puStack_70) {
LAB_0c23b02e:
    puStack_78 = puVar17;
    puVar8 = puStack_6c;
    puVar13 = (uint *)((int)puStack_6c + -1);
    uVar9 = (uint)puVar13 | 0x80000000;
    if ((int)puVar13 < 0) {
      FUN_0ca46938(&puStack_68,0xb,0x2cca9584,puVar13);
      uVar14 = func_0x0c5975d8(&puStack_68);
      uVar20 = FUN_0c2310e4(param_1,&puStack_68,uVar14);
      if ((int)((ulonglong)uVar20 >> 0x20) == 6) {
        uVar9 = 0;
        goto LAB_0c23b03c;
      }
      puStack_74 = (uint *)FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar20,1);
      puVar2 = (uint *)FUN_0c23ab4c(param_1,param_3);
      puVar17 = puStack_74;
      if (0xd3 < (int)puStack_74) {
        puStack_74 = puVar2;
        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),puVar17);
        puVar2 = puStack_74;
      }
    }
    else {
LAB_0c23b03c:
      puVar2 = (uint *)FUN_0c23ab4c(param_1,param_3,uVar9);
    }
    param_9 = puStack_78;
    if (puVar2 == (uint *)0x0) {
      puStack_74 = puVar8;
      goto LAB_0c23afd6;
    }
  }
  puStack_74 = puStack_70;
  puVar8 = puVar13;
LAB_0c23afd6:
  piVar5 = (int *)param_3[5];
  if ((int)puVar8 < 0) {
    uVar20 = FUN_0ca9d318();
    uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
    puVar8 = (uint *)0x0;
    uVar4 = uVar9 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((uint *)uVar20 == (uint *)0x0)) {
      iVar10 = uVar9 + 0x8007fff4;
      puVar8 = (uint *)uVar20;
    }
    else {
      iVar10 = -0xc;
    }
  }
  else {
    iVar10 = 0;
    puVar8 = puStack_74;
  }
  uVar9 = piVar5[1];
  piVar5[1] = iVar10;
  piVar6 = (int *)*piVar5;
  *piVar5 = (int)puVar8;
  if ((0xfffffff4 < uVar9) && (iVar10 = *piVar6 + -1, *piVar6 = iVar10, iVar10 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if (puStack_74 <= puVar16) {
    return 1;
  }
  iVar7 = 0x2cbe2144;
  iVar10 = param_1;
  puVar8 = puStack_74;
code_r0x0c2263e8:
  piVar11[8] = (int)puVar8;
  piVar11[7] = iVar7;
  piVar11[6] = in_lr;
  piVar11[5] = (int)unaff_r7;
  if (((int)param_9 << 0x11 < 0) ||
     (((uVar9 = (uint)param_9 & 0x8000, uVar9 != 0 &&
       (uVar9 = *(uint *)(*(int *)(iVar10 + 0x10) + 0x8c), uVar9 != 0)) &&
      (uVar9 = *(uint *)(uVar9 + 0x28) & 1, uVar9 != 0)))) {
    piVar11[4] = (int)(piVar11 + 8);
    FUN_0c226198(iVar10,4,piVar11[7]);
    uVar9 = 0xffffffff;
  }
  return uVar9;
code_r0x0c23ba1a:
  puStack_80 = puStack_70;
  puStack_88 = param_9;
  uStack_90 = 0x1fffffff;
  puStack_9c = param_5;
  puVar8 = *(uint **)(iVar7 + 0x14);
  iVar3 = *(int *)(iVar7 + 0x28);
  uVar9 = iVar3 + 1;
  if ((puVar8[1] == 0) && (*puVar8 < uVar9)) {
    if ((int)((uint)*(byte *)(*(int *)(iVar7 + 0x10) + 0x33) << 0x1c) < 0) {
      *puVar8 = uVar9;
      goto LAB_0c22c516;
    }
    uVar15 = uVar14;
    if (((uint *)0xfffffff4 < puStack_74) &&
       (uVar9 = *puStack_78, *puStack_78 = uVar9 - 1, uVar15 = uStack_90, (int)(uVar9 - 1) < 1)) {
      uStack_90 = uVar14;
      FUN_0c2149a4(*(undefined4 *)(iVar10 + 0x10));
      uVar15 = uStack_90;
    }
    uStack_90 = uVar15;
    if ((int)puStack_80 << 0x11 < 0) {
      iVar7 = *(int *)(iVar10 + 0x10);
    }
    else {
      if (((uint)puStack_80 & 0x8000) == 0) {
        return 0;
      }
      iVar7 = *(int *)(iVar10 + 0x10);
      if (*(int *)(iVar7 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar7 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    uVar14 = FUN_0c211018(iVar7,auStack_e8,0x32);
    FUN_0c22687c(iVar10,0x2cbe1dd4,uVar14);
LAB_0c22c58a:
    uVar4 = 0xffffffff;
  }
  else {
LAB_0c22c516:
    iVar18 = *(int *)(iVar7 + 0x24);
    if (*(uint *)(iVar7 + 0x20) < uVar9) {
      uVar4 = *(uint *)(iVar7 + 0x20) * 3 >> 1;
      if ((int)uVar4 < (int)uVar9) {
        uVar4 = uVar9;
      }
      uStack_90 = uVar14;
      iVar18 = FUN_0c22c4ac(iVar10,iVar18,uVar4 << 3,auStack_e8);
      if (iVar18 == 0) {
        FUN_0c214a60(iVar10,0,puStack_78,puStack_74);
        goto LAB_0c22c58a;
      }
      *(int *)(iVar7 + 0x24) = iVar18;
      *(uint *)(iVar7 + 0x20) = uVar4 + (auStack_e8[0] >> 3);
    }
    uVar4 = 1;
    *(uint **)(iVar18 + iVar3 * 8) = puStack_78;
    *(uint **)(iVar18 + iVar3 * 8 + 4) = puStack_74;
    *(uint *)(iVar7 + 0x28) = uVar9;
  }
  return uVar4;
}


