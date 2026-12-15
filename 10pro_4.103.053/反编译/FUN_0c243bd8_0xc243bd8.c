// FUN_0c243bd8 @ 0xc243bd8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c23b992) */
/* WARNING: Removing unreachable block (ram,0x0c23b9ac) */
/* WARNING: Removing unreachable block (ram,0x0c23b9bc) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c243bd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,int *param_7,uint param_8,int *param_9,int *param_10,
                 int *param_11,int *param_12,int *param_13)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar5;
  int *piVar6;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar7;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint extraout_r1_08;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  uint unaff_r10;
  uint uVar20;
  int *piVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined8 in_stack_ffffff30;
  int *piStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *apiStack_2c [2];
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffff30 >> 0x20);
  uVar9 = (uint)param_5;
  piVar2 = (int *)FUN_0c22c3a8(param_1,&piStack_68,param_3,param_4,0x67);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (piStack_64 == (int *)0x3) {
    iVar3 = *piVar2;
    piStack_68 = param_11;
    piStack_64 = param_9;
    uStack_50._0_4_ = param_7;
    uStack_48._4_4_ = param_8;
    uStack_60._0_4_ = param_12;
    uStack_60._4_4_ = param_10;
    piStack_34 = param_13;
    if (piVar2[1] == -1) {
      piStack_58 = (int *)((uint)param_13 & 0x1800);
      uStack_50._4_4_ = ((uint)param_13 ^ 7) & (int)param_13 >> 8 & 7 | (uint)piStack_58;
      puStack_40 = (uint *)((uint)param_13 & 0x2000);
      uStack_48._0_4_ = (uint)param_13 & 0x400;
      piStack_54 = (int *)((uint)param_13 & 0x3a00);
      piStack_38 = (int *)((uint)param_13 & 0x101);
LAB_0c224dee:
      do {
        uVar11 = uStack_48._4_4_;
        uVar23 = CONCAT44(uStack_48._4_4_,(int *)uStack_50);
        iVar17 = *(int *)(iVar3 + 0x10);
        uVar12 = *(uint *)(iVar17 + ((uVar9 & *(uint *)(iVar17 + 0x18)) + 1) * -4);
        while (uVar12 != 0) {
          iVar14 = uVar12 + 0x1fffffff;
          piVar2 = (int *)(iVar17 + 0x30 + iVar14 * 8);
          if (uVar9 == piVar2[1]) {
            uVar12 = (uint)(*(byte *)((int)piVar2 + 3) >> 2);
            puVar15 = (uint *)(*(int *)(iVar3 + 0x14) + iVar14 * 8);
            piStack_30 = piVar2;
            if ((-1 < (int)((uint)*(byte *)((int)piVar2 + 3) << 0x1a)) ||
               (puStack_40 == (uint *)0x0)) goto LAB_0c224e2a;
            if (0xfffffff4 < uStack_48._4_4_) {
              *(int *)uStack_50 = *(int *)uStack_50 + 1;
            }
            iVar17 = FUN_0c22b8c4(param_1,apiStack_2c,(int *)uStack_50,uStack_48._4_4_,0);
            if (iVar17 != 0) {
              return 0xffffffff;
            }
            if ((int)apiStack_2c[0] < 0) {
              uVar22 = FUN_0ca9d318();
              uStack_48._4_4_ = (uint)((ulonglong)uVar22 >> 0x20);
              uStack_50._0_4_ = (int *)uVar22;
              uVar12 = uStack_48._4_4_ & 0x7fffffff;
              if (uVar12 < 0x7ff00000 ||
                  0x7ff00000 - uVar12 < (uint)((int *)uStack_50 == (int *)0x0)) {
                uStack_48._4_4_ = uStack_48._4_4_ + 0x8007fff4;
              }
              else {
                uStack_48._4_4_ = 0xfffffff4;
                uStack_50._0_4_ = (int *)0x0;
              }
            }
            else {
              uStack_50._0_4_ = apiStack_2c[0];
              uStack_48._4_4_ = 0;
            }
            iVar17 = *(int *)(iVar3 + 0x10);
            uVar12 = *(uint *)(iVar17 + ((uVar9 & *(uint *)(iVar17 + 0x18)) + 1) * -4);
            goto joined_r0x0c224f7e;
          }
          uVar12 = *(uint *)(iVar17 + 0x30 + iVar14 * 8) & 0x3ffffff;
        }
        piStack_30 = (int *)0x0;
        if (-1 < (int)((uint)*(byte *)(iVar3 + 5) << 0x1c)) {
FUN_0c224a78:
          piVar2 = piStack_34;
          uVar12 = uStack_48._4_4_;
          piVar19 = (int *)uStack_50;
          piVar21 = piStack_64;
          param_5 = piStack_34;
          piStack_3c = piStack_68;
          piStack_38 = (int *)uStack_60;
          piStack_34 = uStack_60._4_4_;
          uVar11 = (uint)*(byte *)(iVar3 + 5);
          if ((int)(uVar11 << 0x1d) < 0) {
            uVar20 = (uint)*(ushort *)(iVar3 + 6);
            if (uVar20 == 2) {
              if ((int)(uVar11 << 0x1c) < 0) {
                if ((int)uVar9 < 0) {
                  piStack_30 = (int *)(uVar9 & 0x7fffffff);
                  if (*(int **)(iVar3 + 0x28) == piStack_30) {
                    if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c224bd2;
                    if ((((uint)piVar2 & 0x1800) == 0) &&
                       (((uint)piVar2 & (int)piVar2 >> 8 & 7) == 7)) {
                      if (0xfffffff4 < uStack_48._4_4_) {
                        *(int *)uStack_50 = *(int *)uStack_50 + 1;
                      }
                      goto FUN_0c22c4f0;
                    }
                  }
                }
                else {
                  iVar17 = FUN_0c21094c(param_1,&piStack_30);
                  if (iVar17 == 0) goto LAB_0c224b0c;
                }
                iVar17 = FUN_0c23a8e8(param_1,iVar3);
                if (iVar17 != 0) {
                  return 0xffffffff;
                }
              }
              else {
                iVar17 = FUN_0c21094c(param_1,&piStack_30);
                if (iVar17 == 0) goto LAB_0c224b0c;
              }
              puStack_40 = *(uint **)(iVar3 + 0x14);
              if (0xfffffff4 < puStack_40[1]) {
                *(int *)*puStack_40 = *(int *)*puStack_40 + 1;
              }
              FUN_0c221c0c(param_1,apiStack_2c);
              piVar6 = (int *)((int)piStack_30 + 1);
              if (apiStack_2c[0] < piVar6) {
                if (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x10) + 0x33) << 0x1c)) {
                  if ((int)piVar2 << 0x11 < 0) {
                    iVar3 = *(int *)(param_1 + 0x10);
                  }
                  else {
                    if (((uint)piVar2 & 0x8000) == 0) {
                      return 0;
                    }
                    iVar3 = *(int *)(param_1 + 0x10);
                    if (*(int *)(iVar3 + 0x8c) == 0) {
                      return 0;
                    }
                    if ((*(uint *)(*(int *)(iVar3 + 0x8c) + 0x28) & 1) == 0) {
                      return 0;
                    }
                  }
                  uVar8 = FUN_0c211018(iVar3,&uStack_50,0x32);
                  FUN_0c22687c(param_1,0x2cbe1dd4,uVar8);
                  return 0xffffffff;
                }
                if ((int)piVar6 < 0) {
                  uStack_48 = FUN_0ca9d318();
                  uVar11 = (uint)((ulonglong)uStack_48 >> 0x20);
                  piVar6 = (int *)uStack_48;
                  uVar20 = uVar11 & 0x7fffffff;
                  if (uVar20 < 0x7ff00000 || 0x7ff00000 - uVar20 < (uint)(piVar6 == (int *)0x0)) {
                    uVar11 = uVar11 + 0x8007fff4;
                  }
                  else {
                    piVar6 = (int *)0x0;
                    uVar11 = 0xfffffff4;
                  }
                }
                else {
                  uVar11 = 0;
                }
                uVar20 = puStack_40[1];
                puStack_40[1] = uVar11;
                piVar10 = (int *)*puStack_40;
                *puStack_40 = (uint)piVar6;
                if ((0xfffffff4 < uVar20) && (iVar17 = *piVar10 + -1, *piVar10 = iVar17, iVar17 < 1)
                   ) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                }
              }
LAB_0c224b0c:
              uVar11 = (uint)*(byte *)(iVar3 + 5);
              goto LAB_0c224b0e;
            }
            if (uVar20 - 0x15 < 9) {
              uVar23 = FUN_0c2219d4(param_1,uVar9);
              iVar17 = (int)(uVar23 >> 0x20);
              piVar6 = (int *)uVar23;
              if (iVar17 == 3) goto LAB_0c224b0c;
              if (iVar17 == 6) {
                return 0xffffffff;
              }
              if ((0xfffffff4ffffffff < uVar23) &&
                 (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar17,piVar6);
              }
              uVar8 = 0x2cbe20f0;
              goto FUN_0c2263e8;
            }
            if ((((uint)piVar2 & 0x20000) != 0) ||
               (iVar17 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar20 * 0x18 + 0x14),
               iVar17 == 0)) goto LAB_0c224b0e;
            pcVar4 = *(code **)(iVar17 + 0xc);
            if (pcVar4 != (code *)0x0) {
              uStack_60 = CONCAT44(uStack_60._4_4_,piStack_64);
              piStack_68 = (int *)uStack_50;
              piStack_64 = (int *)uStack_48._4_4_;
              piStack_58 = piStack_3c;
              piStack_54 = piStack_38;
              uStack_50._0_4_ = param_5;
              uVar9 = (*pcVar4)(param_1,pcVar4,iVar3,0xffffffff,uVar9);
              return uVar9;
            }
            if (uVar20 == 0x29) {
              iVar17 = FUN_0c224910(param_1,0,iVar3,0xffffffff);
              if (iVar17 < 0) {
                return 0xffffffff;
              }
              if (iVar17 != 0) goto LAB_0c224b0c;
            }
            else if ((*(byte *)(iVar3 + 5) & 1) != 0) goto LAB_0c224b0c;
          }
          else {
LAB_0c224b0e:
            if ((int)(uVar11 << 0x1f) < 0) {
              if (((uint)piVar2 & 0x1800) == 0) {
                puVar15 = (uint *)FUN_0c23a698(param_1,iVar3,uVar9,(uint)piVar2 & 7);
                if (puVar15 == (uint *)0x0) {
                  return 0xffffffff;
                }
                if (((uint)piVar2 & 0x2000) != 0) {
                  if (0xfffffff4 < uVar12) {
                    *piVar19 = *piVar19 + 1;
                  }
                  *puVar15 = (uint)piVar19;
                  puVar15[1] = uVar12;
                  return 1;
                }
                *puVar15 = 0;
                puVar15[1] = 3;
                return 1;
              }
              puVar15 = (uint *)FUN_0c23a698(param_1,iVar3,uVar9,(uint)piVar2 & 5 | 0x10);
              if (puVar15 == (uint *)0x0) {
                return 0xffffffff;
              }
              *puVar15 = 0;
              if ((((uint)piVar2 & 0x800) == 0) || (piStack_34 != (int *)0xffffffff))
              goto LAB_0c224b64;
              uVar9 = (uint)*(ushort *)((int)piVar21 + 6);
              if (uVar9 != 0xd) {
                if (uVar9 == 0x29) {
                  if (*(char *)(piVar21[8] + 0x10) == '\0') goto LAB_0c224b64;
                }
                else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar9 * 0x18 + 0x10)
                         == 0) goto LAB_0c224b64;
              }
              *piVar21 = *piVar21 + 1;
              *puVar15 = (uint)piVar21;
LAB_0c224b64:
              puVar15[1] = 0;
              if (((uint)piVar2 & 0x1000) == 0) {
                return 1;
              }
              if (piStack_38 == (int *)0xffffffff) {
                uVar9 = (uint)*(ushort *)((int)piStack_3c + 6);
                if (uVar9 != 0xd) {
                  if (uVar9 == 0x29) {
                    if (*(char *)(piStack_3c[8] + 0x10) == '\0') {
                      return 1;
                    }
                  }
                  else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar9 * 0x18 + 0x10)
                           == 0) {
                    return 1;
                  }
                }
                *piStack_3c = *piStack_3c + 1;
                puVar15[1] = (uint)piStack_3c;
                return 1;
              }
              return 1;
            }
          }
LAB_0c224bd2:
          uVar8 = 0x2cbe211c;
          goto FUN_0c2263e8;
        }
        uVar12 = (uint)*(ushort *)(iVar3 + 6);
        if (uVar12 != 2) {
          if (8 < uVar12 - 0x15) goto FUN_0c224a78;
          if (-1 < (int)uVar9) {
            uVar23 = FUN_0c2219d4(param_1,uVar9);
            puVar15 = (uint *)(uVar23 >> 0x20);
            puVar13 = (uint *)uVar23;
            if (puVar15 == (uint *)0x3) goto FUN_0c224a78;
            if (puVar15 == (uint *)0x6) {
              return 0xffffffff;
            }
            if (puVar15 == (uint *)0x0) {
LAB_0c225368:
              uVar22 = FUN_0ca9d338();
              goto LAB_0c225370;
            }
            puVar7 = puVar15;
            if (0x11 < (int)puVar15 + 0xbU) {
              if (0xfffffff4ffffffff < uVar23) {
                *puVar13 = *puVar13 + 1;
                uVar22 = FUN_0c2217d4(param_1,puVar15,puVar13,puVar15);
                iVar3 = (int)((ulonglong)uVar22 >> 0x20);
                if (iVar3 == 6) {
                  FUN_0c214a60(param_1,6,puVar13,puVar15);
                  return 0xffffffff;
                }
                if (0x11 < iVar3 + 0xbU) {
                  uVar22 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar22);
                  goto LAB_0c225370;
                }
                if (iVar3 == 0) goto LAB_0c225368;
                FUN_0ca47fd4();
                goto LAB_0c225566;
              }
              uVar22 = CONCAT44(puVar15 + 0x1ffe0003,puVar13);
LAB_0c225370:
              uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
              puVar18 = (uint *)uVar22;
              piStack_3c = (int *)(uVar9 & 0x7fffffff);
              puStack_40 = puVar18;
              uVar22 = FUN_0ca9d940(puVar18,piStack_3c,0xffffffff,0x7fefffff);
              puVar7 = (uint *)((ulonglong)uVar22 >> 0x20);
              if ((int)uVar22 == 0) {
                uVar22 = FUN_0ca9d92c(puStack_40,piStack_3c,0xffffffff,0x7fefffff);
                puVar7 = (uint *)((ulonglong)uVar22 >> 0x20);
                if ((int)uVar22 != 0) goto LAB_0c2254ee;
                uVar22 = FUN_0caa4820(puVar18);
                uVar22 = FUN_0ca9d8dc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),puVar18,uVar9);
                puVar7 = (uint *)((ulonglong)uVar22 >> 0x20);
                if ((int)uVar22 != 0) {
                  puVar18 = puVar13;
                  if (0x11 < (int)puVar15 + 0xbU) {
                    puVar18 = puVar15 + 0x1ffe0003;
                  }
                  FUN_0c214a60(param_1,puVar7,puVar13);
                  if (-1 < (int)puVar18) goto LAB_0c2254de;
                  uVar8 = 0x2cbe21a0;
                  piVar2 = piStack_34;
                  goto FUN_0c2263e8;
                }
              }
            }
LAB_0c2254ee:
            FUN_0c214a60(param_1,puVar7,puVar13);
            uVar8 = 0x2cbe2158;
            piVar2 = piStack_34;
            goto FUN_0c2263e8;
          }
          uVar9 = uVar9 & 0x7fffffff;
          if (uVar9 < *(uint *)(*(int *)(iVar3 + 0x20) + 0x14) >> *(sbyte *)(uVar12 + 0x2cd8ae23)) {
            if (uStack_50._4_4_ != 0) {
              uVar8 = 0x2cbe21c0;
              piVar2 = piStack_34;
              goto FUN_0c2263e8;
            }
            if (puStack_40 == (uint *)0x0) {
              return 1;
            }
            if (0xfffffff4 < uStack_48._4_4_) {
              *(int *)uStack_50 = *(int *)uStack_50 + 1;
            }
            piStack_3c = piStack_34;
            switch(*(undefined2 *)(iVar3 + 6)) {
            case 2:
              if (*(uint *)(iVar3 + 0x28) <= uVar9) {
                if ((*(uint *)(iVar3 + 0x28) != uVar9) || ((*(byte *)(iVar3 + 5) & 9) != 9))
                goto LAB_0c23b860;
                iVar17 = *(int *)(*(int *)(iVar3 + 0x10) + 0x2c);
                goto joined_r0x0c23b83e;
              }
              break;
            default:
              goto LAB_0c23b860;
            case 8:
              if (*(uint *)(iVar3 + 0x28) <= uVar9) goto LAB_0c23b860;
              break;
            case 0x15:
              goto code_r0x0c23b7ca;
            case 0x16:
            case 0x17:
              iVar17 = FUN_0c221c0c(param_1,&piStack_34,(int *)uStack_50,uStack_48._4_4_);
              if (iVar17 != 0) {
                return 0xffffffff;
              }
              if (uVar9 < *(uint *)(iVar3 + 0x28)) {
                *(char *)(*(int *)(iVar3 + 0x24) + uVar9) = (char)piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x18:
            case 0x19:
              iVar17 = FUN_0c221c0c(param_1,&piStack_34,(int *)uStack_50,uStack_48._4_4_);
              if (iVar17 != 0) {
                return 0xffffffff;
              }
              if (uVar9 < *(uint *)(iVar3 + 0x28)) {
                *(short *)(*(int *)(iVar3 + 0x24) + uVar9 * 2) = (short)piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1a:
            case 0x1b:
              iVar17 = FUN_0c221c0c(param_1,&piStack_34,(int *)uStack_50,uStack_48._4_4_);
              if (iVar17 != 0) {
                return 0xffffffff;
              }
              if (uVar9 < *(uint *)(iVar3 + 0x28)) {
                *(int **)(*(int *)(iVar3 + 0x24) + uVar9 * 4) = piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1c:
              iVar17 = FUN_0c221b90(param_1,&piStack_30,(int *)uStack_50,uStack_48._4_4_);
              if (iVar17 != 0) {
                return 0xffffffff;
              }
              if (uVar9 < *(uint *)(iVar3 + 0x28)) {
                uVar8 = FUN_0ca9d9fc(piStack_30,apiStack_2c[0]);
                *(undefined4 *)(*(int *)(iVar3 + 0x24) + uVar9 * 4) = uVar8;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1d:
              iVar17 = FUN_0c221b90(param_1,&piStack_30,(int *)uStack_50,uStack_48._4_4_);
              if (iVar17 != 0) {
                return 0xffffffff;
              }
              if (uVar9 < *(uint *)(iVar3 + 0x28)) {
                puVar15 = (uint *)(*(int *)(iVar3 + 0x24) + uVar9 * 8);
                *puVar15 = (uint)piStack_30;
                puVar15[1] = (uint)apiStack_2c[0];
                return 1;
              }
              goto code_r0x0c23b9d4;
            }
            iVar3 = *(int *)(iVar3 + 0x24);
            iVar17 = iVar3 + uVar9 * 8;
            uVar12 = *(uint *)(iVar17 + 4);
            piVar2 = *(int **)(iVar3 + uVar9 * 8);
            *(int **)(iVar3 + uVar9 * 8) = (int *)uStack_50;
            *(uint *)(iVar17 + 4) = uStack_48._4_4_;
            if (uVar12 < 0xfffffff5) {
              return 1;
            }
            iVar3 = *piVar2 + -1;
            *piVar2 = iVar3;
            if (0 < iVar3) {
              return 1;
            }
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
            return 1;
          }
LAB_0c2254de:
          uVar8 = 0x2cbe217c;
          piVar2 = piStack_34;
          goto FUN_0c2263e8;
        }
        if ((-1 < (int)uVar9) || (uVar12 = uVar9 & 0x7fffffff, *(uint *)(iVar3 + 0x28) <= uVar12))
        goto FUN_0c224a78;
        if (uStack_50._4_4_ == 0) {
          if (puStack_40 == (uint *)0x0) {
            return 1;
          }
          iVar3 = *(int *)(iVar3 + 0x24);
          puVar5 = (undefined4 *)(iVar3 + uVar12 * 8);
          if (0xfffffff4 < uStack_48._4_4_) {
            *(int *)uStack_50 = *(int *)uStack_50 + 1;
          }
          uVar8 = *puVar5;
          uVar16 = puVar5[1];
          *(int **)(iVar3 + uVar12 * 8) = (int *)uStack_50;
          puVar5[1] = uStack_48._4_4_;
          FUN_0c214a60(param_1,puVar5,uVar8,uVar16);
          return 1;
        }
        iVar17 = FUN_0c23a8e8(param_1,iVar3);
      } while (iVar17 == 0);
    }
    else {
      FUN_0c22687c(param_1,0x2cbe2f54);
    }
    return 0xffffffff;
  }
  uVar22 = FUN_0c232d74(param_1,uVar9);
  uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
  piVar21 = (int *)uVar22;
  if (uVar12 == 6) {
LAB_0c243ec8:
    if ((0xfffffff4 < piStack_64) && (iVar3 = *piStack_68, *piStack_68 = iVar3 + -1, iVar3 + -1 < 1)
       ) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar12,piStack_68,piStack_64);
    }
    return 0xffffffff;
  }
  uVar11 = uVar12;
  uVar23 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar3 = (int)(uVar23 >> 0x20);
  piVar19 = (int *)uVar23;
  if (iVar3 == 6) {
    uVar12 = 6;
    if ((0xfffffff4 < uVar11) && (iVar3 = *piVar21, *piVar21 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar21,uVar11);
      uVar12 = extraout_r1_08;
    }
    goto LAB_0c243ec8;
  }
  iVar17 = iVar3;
  if (((uint)param_13 & 0x800) != 0) {
    if ((int *)0xfffffff4 < param_10) {
      *param_9 = *param_9 + 1;
    }
    FUN_0c2255e8(param_1,iVar3,piVar19,iVar3,0x43,uVar8,param_9,param_10,7);
    iVar17 = extraout_r1_03;
  }
  if (((uint)param_13 & 0x1000) != 0) {
    if ((int *)0xfffffff4 < param_12) {
      *param_11 = *param_11 + 1;
    }
    FUN_0c2255e8(param_1,iVar17,piVar19,iVar3,0x44,uVar8,param_11,param_12,7);
    iVar17 = extraout_r1_04;
  }
  if (((uint)param_13 & 0x2000) != 0) {
    if (0xfffffff4 < param_8) {
      *param_7 = *param_7 + 1;
    }
    FUN_0c2255e8(param_1,iVar17,piVar19,iVar3,0x42,uVar8,param_7,param_8,7);
    iVar17 = extraout_r1_05;
  }
  if (((uint)param_13 & 0x200) != 0) {
    FUN_0c224d80(param_1,iVar17,piVar19,iVar3,0x40,uVar8,(int)param_13 << 0x1e < 0,1,0x300000000,
                 0x300000000,0x2707);
    iVar17 = extraout_r1_06;
  }
  if ((int)param_13 << 0x15 < 0) {
    FUN_0c224d80(param_1,(int)param_13 << 0x1d,piVar19,iVar3,0x41,uVar8,(int)param_13 << 0x1d < 0,1,
                 0x300000000,0x300000000,0x2707);
    iVar17 = extraout_r1_07;
  }
  if ((int)param_13 << 0x17 < 0) {
    FUN_0c224d80(param_1,iVar17,piVar19,iVar3,0x3f,uVar8,(uint)param_13 & 1,1,0x300000000,
                 0x300000000,0x2707);
  }
  uStack_60 = *(undefined8 *)piVar2;
  piStack_58 = piVar21;
  piStack_54 = (int *)uVar11;
  uStack_50 = uVar23;
  uVar22 = FUN_0c21b9d8(param_1,uVar11,piStack_68,piStack_64,*(undefined8 *)(piVar2 + 2),0x300000000
                        ,3,&uStack_60,2);
  iVar17 = (int)((ulonglong)uVar22 >> 0x20);
  uVar8 = (undefined4)uVar22;
  if ((0xfffffff4 < piStack_64) &&
     (iVar14 = *piStack_68, *piStack_68 = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piStack_68,piStack_64);
  }
  if ((0xfffffff4 < uVar11) && (iVar14 = *piVar21, *piVar21 = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar21,uVar11);
  }
  if ((0xfffffff4ffffffff < uVar23) && (iVar14 = *piVar19, *piVar19 = iVar14 + -1, iVar14 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar19,iVar3);
  }
  if (iVar17 == 6) {
    return 0xffffffff;
  }
  iVar3 = FUN_0c215e58(param_1,uVar8,uVar8,iVar17);
  if (iVar3 == 0) {
    if (((uint)param_13 & 0x4000) != 0) {
      FUN_0c22687c(param_1,0x2cbe2adc);
      return 0xffffffff;
    }
    return 0;
  }
  iVar17 = *piVar2;
  iVar3 = FUN_0c236ee8(param_1,&uStack_48,iVar17,uVar9);
  uVar9 = (uint)uStack_48;
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if (iVar3 == 0) {
    if (((int)((uint)*(byte *)(iVar17 + 5) << 0x1f) < 0) && (((uint)param_13 & 0x101) != 0x100)) {
      return 1;
    }
    goto LAB_0c243ef4;
  }
  uVar22 = FUN_0c210858((uint)uStack_48,param_13);
  if (((int)uVar22 != 0) && ((-1 < (int)(uVar9 << 0x1f) || (((uint)param_13 & 0x101) != 0x100)))) {
    if (((uint)param_13 & 0x1800) == 0) {
      if (((uint)param_13 & 0x2000) != 0) {
        if ((uVar9 & 3) == 2) {
          if (-1 < (int)param_13 << 0x1e) goto LAB_0c243eea;
        }
        else if ((uVar9 & 3) == 0) {
          iVar3 = FUN_0c21609c(param_1,piStack_3c,param_7,param_8,puStack_40,piStack_3c);
          goto joined_r0x0c243f7e;
        }
      }
    }
    else if ((uVar9 & 0x11) == 0x10) {
      if (((uint)param_13 & 0x800) != 0) {
        iVar3 = FUN_0c21609c(param_1,(int)((ulonglong)uVar22 >> 0x20),param_9,param_10,piStack_38,
                             piStack_34);
        if (iVar3 == 0) goto LAB_0c243eea;
      }
      if (((uint)param_13 & 0x1000) != 0) {
        iVar3 = FUN_0c21609c(param_1,apiStack_2c[0],param_11,param_12,piStack_30,apiStack_2c[0]);
joined_r0x0c243f7e:
        if (iVar3 == 0) goto LAB_0c243eea;
      }
    }
    if ((((uint)param_13 & 0x200) == 0) || (((uint)uStack_48 & 0x13) != 2)) {
      FUN_0c215384(param_1,&uStack_48);
      return 1;
    }
  }
LAB_0c243eea:
  FUN_0c215384(param_1,&uStack_48);
LAB_0c243ef4:
  FUN_0c22687c(param_1,0x2cbe2afc);
  return 0xffffffff;
joined_r0x0c224f7e:
  if (uVar12 == 0) {
    FUN_0ca3dfe4(0x2cbe1774,0x240f,0);
    puVar15 = (uint *)0x0;
    uVar11 = extraout_r1;
    goto LAB_0c225062;
  }
  iVar14 = uVar12 + 0x1fffffff;
  piVar2 = (int *)(iVar17 + 0x30 + iVar14 * 8);
  if (uVar9 == piVar2[1]) goto code_r0x0c224f8e;
  uVar12 = *(uint *)(iVar17 + 0x30 + iVar14 * 8) & 0x3ffffff;
  goto joined_r0x0c224f7e;
code_r0x0c23b7ca:
  iVar17 = (int)(uVar23 >> 0x20);
  uVar8 = (undefined4)uVar23;
  if (0x11 < iVar17 + 0xbU) {
    iVar17 = iVar17 + 0x7ff8000c;
    iVar14 = FUN_0ca9d940(uVar8,iVar17,uVar8);
    piVar2 = (int *)0x0;
    if ((iVar14 == 0) && (iVar14 = FUN_0ca9d8f0(uVar8,iVar17,0,0), iVar14 == 0)) {
      iVar17 = FUN_0ca9d92c(uVar8,iVar17,0,0x406fe000);
      if (iVar17 == 0) {
        piVar2 = (int *)FUN_0caa4928(uVar8);
      }
      else {
        piVar2 = (int *)0xff;
      }
    }
code_r0x0c23b812:
    piStack_34 = piVar2;
    if (uVar9 < *(uint *)(iVar3 + 0x28)) {
      *(char *)(*(int *)(iVar3 + 0x24) + uVar9) = (char)piVar2;
      return 1;
    }
code_r0x0c23b9d4:
    uVar8 = 0x2cbe29ac;
    piVar2 = piStack_3c;
FUN_0c2263e8:
    if (((int)piVar2 << 0x11 < 0) ||
       (((uVar9 = (uint)piVar2 & 0x8000, uVar9 != 0 &&
         (uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), uVar9 != 0)) &&
        (uVar9 = *(uint *)(uVar9 + 0x28) & 1, uVar9 != 0)))) {
      FUN_0c226198(param_1,4,uVar8);
      uVar9 = 0xffffffff;
    }
    return uVar9;
  }
  if (uVar23 < 0x400000000) {
    piVar2 = (int *)UnsignedSaturate(uVar8,8);
    UnsignedDoesSaturate(uVar8,8);
    goto code_r0x0c23b812;
  }
  uVar23 = FUN_0c2217d4(param_1,uVar8,uVar8,iVar17);
  if ((int)(uVar23 >> 0x20) == 6) {
    return 0xffffffff;
  }
  goto code_r0x0c23b7ca;
joined_r0x0c23b83e:
  if (iVar17 == 0) goto code_r0x0c23ba1a;
  if (*(short *)(iVar17 + 6) == 2) {
    if (-1 < (int)((uint)*(byte *)(iVar17 + 5) << 0x1c)) goto LAB_0c23b860;
  }
  else if ((*(short *)(iVar17 + 6) != 1) || (*(char *)(*(int *)(iVar17 + 0x10) + 0x11) != '\0')) {
LAB_0c23b860:
    puStack_40 = (uint *)(int *)uStack_50;
    iVar17 = FUN_0c21b398(param_1,(int *)uStack_50,uVar9,0);
    if (iVar17 == 0) {
      if ((0xfffffff4 < uVar11) && (iVar3 = *puStack_40, *puStack_40 = iVar3 + -1, iVar3 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puStack_40,puStack_40,uVar11);
      }
      return 0xffffffff;
    }
    uStack_50._0_4_ = piStack_3c;
    piStack_54 = (int *)uVar11;
    uStack_60 = CONCAT44(uStack_60._4_4_,iVar17);
    piStack_58 = (int *)puStack_40;
    uVar9 = FUN_0c23b1cc(param_1,puStack_40,iVar3,0xffffffff);
    if (iVar17 < 0xd4) {
      return uVar9;
    }
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar17);
    return uVar9;
  }
  iVar17 = *(int *)(*(int *)(iVar17 + 0x10) + 0x2c);
  goto joined_r0x0c23b83e;
code_r0x0c224f8e:
  puVar15 = (uint *)(*(int *)(iVar3 + 0x14) + iVar14 * 8);
  uVar12 = (uint)(*(byte *)((int)piVar2 + 3) >> 2);
  piStack_30 = piVar2;
LAB_0c224e2a:
  piVar21 = (int *)(uVar12 & 1);
  if (piVar21 != (int *)0x0) goto LAB_0c224e70;
  if ((piStack_38 == (int *)0x101) ||
     (((uint)uStack_48 != 0 && ((int)(((uint)piStack_34 ^ uVar12) << 0x1d) < 0))))
  goto LAB_0c224f28;
  if (piStack_54 == (int *)0x0) goto LAB_0c224e70;
  piVar2 = piStack_58;
  if (piStack_58 != (int *)0x0) {
    piVar2 = (int *)0x1;
  }
  if (piVar2 != (int *)(uint)((uVar12 & 0x30) == 0x10)) goto LAB_0c224f28;
  if (piStack_58 == (int *)0x0) {
    if ((uVar12 & 0x30) != 0x10) {
      if ((-1 < (int)(uVar12 << 0x1e)) && ((~(uint)piStack_34 & 0x202) == 0)) goto LAB_0c224f28;
      goto LAB_0c224e70;
    }
LAB_0c2252c2:
    uVar22 = FUN_0c236d60(param_1,iVar3,&piStack_30);
    uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 != 0) {
      return 0xffffffff;
    }
    if (*puVar15 != 0) {
      FUN_0c214a60(param_1,uVar11,*puVar15,0xffffffff);
      uVar11 = extraout_r1_01;
    }
    if (puVar15[1] != 0) {
      FUN_0c214a60(param_1,uVar11,puVar15[1],0xffffffff);
      uVar11 = extraout_r1_02;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 |
         (byte)((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd) << 2);
    *puVar15 = 0;
    puVar15[1] = 3;
    uVar12 = (uint)(*(byte *)((int)piStack_30 + 3) >> 2);
    piVar2 = piStack_30;
    if ((uVar12 & 0x30) == 0x20) {
LAB_0c22544c:
      if (puStack_40 != (uint *)0x0) {
        piVar21 = (int *)(uint)*(ushort *)(iVar3 + 6);
        uVar9 = *puVar15;
        if (piVar21 == (int *)0xb) {
          uVar22 = FUN_0c21609c(param_1,0xb,(int *)uStack_50,uStack_48._4_4_,
                                **(undefined4 **)(uVar9 + 0x10),(*(undefined4 **)(uVar9 + 0x10))[1])
          ;
          piVar21 = (int *)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 == 0) {
LAB_0c224f28:
            uVar8 = 0x2cbe2138;
            piVar2 = piStack_34;
            goto FUN_0c2263e8;
          }
          uVar9 = *puVar15;
        }
        puVar13 = *(uint **)(uVar9 + 0x10);
        if (0xfffffff4 < uStack_48._4_4_) {
          *(int *)uStack_50 = *(int *)uStack_50 + 1;
          piVar21 = (int *)uStack_50;
        }
        uVar9 = *puVar13;
        uVar12 = puVar13[1];
        *puVar13 = (uint)(int *)uStack_50;
        puVar13[1] = uStack_48._4_4_;
        FUN_0c214a60(param_1,piVar21,uVar9,uVar12);
      }
      if (((uint)piStack_34 & 0x202) == 0x200) {
        iVar17 = FUN_0c236d60(param_1,iVar3,&piStack_30);
        if (iVar17 != 0) {
          return 0xffffffff;
        }
        uVar9 = *puVar15;
        piVar2 = (int *)**(uint **)(uVar9 + 0x10);
        uVar12 = (*(uint **)(uVar9 + 0x10))[1];
        if (0xfffffff4 < uVar12) {
          *piVar2 = *piVar2 + 1;
          uVar9 = *puVar15;
        }
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),uVar9);
        *puVar15 = (uint)piVar2;
        puVar15[1] = uVar12;
        unaff_r10 = ((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd;
        *(byte *)((int)piStack_30 + 3) = *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2)
        ;
        goto LAB_0c225008;
      }
    }
    else {
LAB_0c22531a:
      if ((uVar12 & 8) != 0) {
        if (puStack_40 != (uint *)0x0) {
          if (0xfffffff4 < uStack_48._4_4_) {
            *(int *)uStack_50 = *(int *)uStack_50 + 1;
          }
          uVar9 = FUN_0c23aeb8(param_1,iVar3,(int *)uStack_50,uStack_48._4_4_,piStack_34);
          goto LAB_0c2251d2;
        }
LAB_0c2251d0:
        uVar9 = 1;
LAB_0c2251d2:
        if (((uint)piStack_34 & 0x202) != 0x200) {
          return uVar9;
        }
        bVar1 = *(byte *)(*(int *)(iVar3 + 0x10) + 0x33);
        piStack_30 = (int *)(*(int *)(iVar3 + 0x10) + 0x30);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          iVar3 = FUN_0c236d60(param_1,iVar3,&piStack_30);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)((bVar1 >> 2 & 0x3d) << 2);
          return uVar9;
        }
        return uVar9;
      }
      if (puStack_40 != (uint *)0x0) {
        FUN_0c214a60(param_1,uVar11,*puVar15,puVar15[1]);
        if (0xfffffff4 < uStack_48._4_4_) {
          *(int *)uStack_50 = *(int *)uStack_50 + 1;
        }
        *puVar15 = (uint)(int *)uStack_50;
        puVar15[1] = uStack_48._4_4_;
      }
LAB_0c22540e:
      if ((int)piStack_34 << 0x16 < 0) {
        uVar9 = (uint)(*(byte *)((int)piVar2 + 3) >> 2);
        unaff_r10 = uVar9 & 0xfffffffd | (uint)piStack_34 & 2;
        if (uVar9 != unaff_r10) {
          iVar17 = FUN_0c236d60(param_1,iVar3,&piStack_30);
          if (iVar17 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2);
        }
        goto LAB_0c225008;
      }
    }
LAB_0c225280:
    unaff_r10 = (uint)(*(byte *)((int)piVar2 + 3) >> 2);
  }
  else {
LAB_0c224e70:
    uVar11 = uVar12 & 0x30;
    if (uVar11 == 0x30) {
      apiStack_2c[0] = piStack_30;
      iVar17 = FUN_0c236d60(param_1,iVar3,apiStack_2c);
      if (iVar17 != 0) {
        return 0xffffffff;
      }
      uVar22 = (**(code **)((*puVar15 & 3) * 4 + 0x2cd8a404))
                         (*puVar15 & 0xfffffffc,iVar3,uVar9,puVar15[1]);
      unaff_r10 = (uint)((ulonglong)uVar22 >> 0x20);
      FUN_0c2171ec(*puVar15 & 0xfffffffc);
      *(byte *)((int)apiStack_2c[0] + 3) =
           *(byte *)((int)apiStack_2c[0] + 3) & 3 |
           (byte)((((uint)*(byte *)((int)apiStack_2c[0] + 3) << 0x1a) >> 0x1c) << 2);
      if (unaff_r10 == 6) {
        *puVar15 = 0;
        puVar15[1] = 3;
        return 0xffffffff;
      }
      *(undefined8 *)puVar15 = uVar22;
      goto LAB_0c224dee;
    }
    piVar2 = piStack_30;
    unaff_r10 = uVar12;
    piStack_38 = piVar21;
    if (piStack_54 == (int *)0x0) goto LAB_0c225008;
LAB_0c225062:
    piVar21 = piStack_64;
    if (piStack_58 == (int *)0x0) {
      if (uVar11 == 0x10) goto LAB_0c2252c2;
      if (uVar11 == 0x20) goto LAB_0c22544c;
      if ((uVar12 & 3) != 0) goto LAB_0c22531a;
      if (puStack_40 != (uint *)0x0) {
LAB_0c225566:
        iVar3 = FUN_0c21609c(param_1,puVar15[1],(int *)uStack_50,uStack_48._4_4_,*puVar15,puVar15[1]
                            );
        if (iVar3 != 0) {
          return 1;
        }
        goto LAB_0c224f28;
      }
      if ((int)(uVar12 << 0x1c) < 0) goto LAB_0c2251d0;
      goto LAB_0c22540e;
    }
    if (uStack_60._4_4_ == (int *)0xffffffff) {
      uVar22 = FUN_0c210e74(param_1,uVar11,piStack_64);
      uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) {
        piVar21 = (int *)0x0;
      }
    }
    else {
      piVar21 = (int *)0x0;
    }
    piVar19 = piStack_68;
    if ((int *)uStack_60 == (int *)0xffffffff) {
      uVar22 = FUN_0c210e74(param_1,uVar11,piStack_68);
      uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) {
        piVar19 = (int *)0x0;
      }
    }
    else {
      piVar19 = (int *)0x0;
    }
    if (uVar11 == 0x10) {
      piVar6 = piStack_38;
      if (piStack_38 != (int *)0x0) {
        uVar9 = (uint)piStack_34 & 0x1000;
        if (((uint)piStack_34 & 0x800) == 0) goto LAB_0c225100;
        piVar10 = (int *)*puVar15;
LAB_0c225224:
        if (piVar10 != (int *)0x0) {
          FUN_0c214a60(param_1,piStack_38,piVar10,0xffffffff);
          piVar6 = extraout_r1_00;
        }
        goto LAB_0c225230;
      }
      if (((uint)piStack_34 & 0x800) != 0) {
        if ((int *)*puVar15 != piVar21) goto LAB_0c224f28;
        piVar10 = piVar21;
        if (((uint)piStack_34 & 0x1000) == 0) {
          uVar9 = 0;
        }
        else {
          if ((int *)puVar15[1] != piVar19) goto LAB_0c224f28;
          uVar9 = 0x1000;
        }
        goto LAB_0c225224;
      }
      piVar6 = (int *)((int)piStack_34 << 0x13);
      if (-1 < (int)piVar6) goto LAB_0c225008;
      piVar21 = (int *)puVar15[1];
      if (piVar19 != piVar21) goto LAB_0c224f28;
    }
    else {
      uVar22 = FUN_0c236d60(param_1,iVar3,&piStack_30);
      piVar2 = piStack_30;
      if ((int)uVar22 != 0) {
        return 0xffffffff;
      }
      if ((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) {
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),*puVar15);
      }
      else {
        FUN_0c214a60(param_1,(int)((ulonglong)uVar22 >> 0x20),*puVar15,puVar15[1]);
      }
      *(byte *)((int)piVar2 + 3) =
           *(byte *)((int)piVar2 + 3) & 3 |
           (byte)((((uint)*(byte *)((int)piVar2 + 3) << 0x18) >> 0x1a & 5 | 0x10) << 2);
      *puVar15 = 0;
      puVar15[1] = 0;
      uVar9 = (uint)piStack_34 & 0x1000;
      piVar6 = piStack_34;
      if ((int)piStack_34 << 0x14 < 0) {
LAB_0c225230:
        if ((piVar21 != (int *)0x0) && ((int *)0xfffffff4 < uStack_60._4_4_)) {
          *piStack_64 = *piStack_64 + 1;
        }
        *puVar15 = (uint)piVar21;
      }
LAB_0c225100:
      if (uVar9 == 0) goto LAB_0c225280;
      piVar21 = (int *)puVar15[1];
    }
    if (piVar21 != (int *)0x0) {
      FUN_0c214a60(param_1,piVar6,piVar21,0xffffffff);
    }
    if ((piVar19 != (int *)0x0) && ((int *)0xfffffff4 < (int *)uStack_60)) {
      *piStack_68 = *piStack_68 + 1;
    }
    puVar15[1] = (uint)piVar19;
    unaff_r10 = (uint)(*(byte *)((int)piVar2 + 3) >> 2);
  }
LAB_0c225008:
  uVar9 = (uint)((int)piStack_34 << 0x17) >> 0x1f;
  if ((uint)uStack_48 != 0) {
    uVar9 = uVar9 | 4;
  }
  uVar9 = ((uint)piStack_34 ^ unaff_r10) & uVar9;
  if (uVar9 != 0) {
    iVar3 = FUN_0c236d60(param_1,iVar3,&piStack_30);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 | (byte)(((uVar9 ^ unaff_r10) & 0x3f) << 2);
  }
  return 1;
code_r0x0c23ba1a:
  param_5 = piStack_34;
FUN_0c22c4f0:
  uVar9 = uStack_48._4_4_;
  piVar2 = (int *)uStack_50;
  puVar15 = *(uint **)(iVar3 + 0x14);
  iVar17 = *(int *)(iVar3 + 0x28);
  uVar12 = iVar17 + 1;
  if ((puVar15[1] == 0) && (*puVar15 < uVar12)) {
    if ((int)((uint)*(byte *)(*(int *)(iVar3 + 0x10) + 0x33) << 0x1c) < 0) {
      *puVar15 = uVar12;
      goto LAB_0c22c516;
    }
    if ((0xfffffff4 < uStack_48._4_4_) &&
       (iVar3 = *(int *)uStack_50, *(int *)uStack_50 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((int)param_5 << 0x11 < 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    else {
      if (((uint)param_5 & 0x8000) == 0) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar3 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar3 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    uVar8 = FUN_0c211018(iVar3,&piStack_68,0x32);
    FUN_0c22687c(param_1,0x2cbe1dd4,uVar8);
LAB_0c22c58a:
    uVar11 = 0xffffffff;
  }
  else {
LAB_0c22c516:
    iVar14 = *(int *)(iVar3 + 0x24);
    if (*(uint *)(iVar3 + 0x20) < uVar12) {
      uVar11 = *(uint *)(iVar3 + 0x20) * 3 >> 1;
      if ((int)uVar11 < (int)uVar12) {
        uVar11 = uVar12;
      }
      iVar14 = FUN_0c22c4ac(param_1,iVar14,uVar11 << 3,&piStack_68);
      if (iVar14 == 0) {
        FUN_0c214a60(param_1,0,piVar2,uVar9);
        goto LAB_0c22c58a;
      }
      *(int *)(iVar3 + 0x24) = iVar14;
      *(uint *)(iVar3 + 0x20) = uVar11 + ((uint)piStack_68 >> 3);
    }
    uVar11 = 1;
    *(int **)(iVar14 + iVar17 * 8) = piVar2;
    *(uint *)(iVar14 + iVar17 * 8 + 4) = uVar9;
    *(uint *)(iVar3 + 0x28) = uVar12;
  }
  return uVar11;
}


