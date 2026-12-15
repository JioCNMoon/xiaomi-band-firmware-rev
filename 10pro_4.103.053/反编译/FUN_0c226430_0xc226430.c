// FUN_0c226430 @ 0xc226430  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c23b992) */
/* WARNING: Removing unreachable block (ram,0x0c23b9ac) */
/* WARNING: Removing unreachable block (ram,0x0c23b9bc) */

uint FUN_0c226430(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                 undefined4 param_6,int *param_7,uint param_8,undefined8 param_9,undefined8 param_10
                 ,int *param_11)

{
  byte bVar1;
  code *pcVar2;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar3;
  int *piVar4;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 uVar8;
  ushort uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  uint unaff_r10;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  uint *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *apiStack_2c [4];
  
  uVar23 = CONCAT44(uStack_48._4_4_,(uint)uStack_48);
  uStack_48._4_4_ = param_8;
  if (((-1 < (int)param_5) || (iVar19 = *(int *)(param_3 + 0x20), *(int *)(param_3 + 0x24) != -7))
     || (uVar21 = (uint)param_5 & 0x7fffffff, (*(uint *)(iVar19 + 4) & 0x7fffffff) <= uVar21)) {
    piStack_34 = (int *)((uint)param_11 | 0x20000);
    piStack_64 = (int *)param_9;
    piStack_5c = param_9._4_4_;
    piStack_68 = (int *)param_10;
    piStack_60 = param_10._4_4_;
    piStack_50 = param_7;
    if (param_4 == -1) {
      piStack_58 = (int *)((uint)param_11 & 0x1800);
      uStack_4c = ((uint)piStack_34 ^ 7) & (int)piStack_34 >> 8 & 7 | (uint)piStack_58;
      puStack_40 = (uint *)((uint)param_11 & 0x2000);
      uStack_48._0_4_ = (uint)param_11 & 0x400;
      piStack_54 = (int *)((uint)param_11 & 0x3a00);
      piStack_38 = (int *)((uint)param_11 & 0x101);
LAB_0c224dee:
      do {
        uVar17 = uStack_48._4_4_;
        uVar22 = CONCAT44(uStack_48._4_4_,piStack_50);
        iVar19 = *(int *)(param_3 + 0x10);
        uVar21 = *(uint *)(iVar19 + (((uint)param_5 & *(uint *)(iVar19 + 0x18)) + 1) * -4);
        while (uVar21 != 0) {
          iVar10 = uVar21 + 0x1fffffff;
          piVar13 = (int *)(iVar19 + 0x30 + iVar10 * 8);
          if (param_5 == (int *)piVar13[1]) {
            uVar21 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
            puVar12 = (uint *)(*(int *)(param_3 + 0x14) + iVar10 * 8);
            piStack_30 = piVar13;
            if ((-1 < (int)((uint)*(byte *)((int)piVar13 + 3) << 0x1a)) ||
               (puStack_40 == (uint *)0x0)) goto LAB_0c224e2a;
            if (0xfffffff4 < uStack_48._4_4_) {
              *piStack_50 = *piStack_50 + 1;
            }
            iVar19 = FUN_0c22b8c4(param_1,apiStack_2c,piStack_50,uStack_48._4_4_,0);
            if (iVar19 != 0) {
              return 0xffffffff;
            }
            if ((int)apiStack_2c[0] < 0) {
              uVar23 = FUN_0ca9d318();
              uVar21 = (uint)((ulonglong)uVar23 >> 0x20);
              piStack_50 = (int *)uVar23;
              uVar17 = uVar21 & 0x7fffffff;
              if (uVar17 < 0x7ff00000 || 0x7ff00000 - uVar17 < (uint)(piStack_50 == (int *)0x0)) {
                uStack_48._4_4_ = uVar21 + 0x8007fff4;
              }
              else {
                uStack_48._4_4_ = 0xfffffff4;
                piStack_50 = (int *)0x0;
              }
            }
            else {
              piStack_50 = apiStack_2c[0];
              uStack_48._4_4_ = 0;
            }
            iVar19 = *(int *)(param_3 + 0x10);
            uVar21 = *(uint *)(iVar19 + (((uint)param_5 & *(uint *)(iVar19 + 0x18)) + 1) * -4);
            goto joined_r0x0c224f7e;
          }
          uVar21 = *(uint *)(iVar19 + 0x30 + iVar10 * 8) & 0x3ffffff;
        }
        piStack_30 = (int *)0x0;
        if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1c)) {
FUN_0c224a78:
          param_11 = piStack_34;
          uVar21 = uStack_48._4_4_;
          piVar20 = piStack_50;
          piVar13 = piStack_64;
          piStack_34 = piStack_5c;
          piStack_3c = piStack_68;
          piStack_38 = piStack_60;
          uVar17 = (uint)*(byte *)(param_3 + 5);
          if ((int)(uVar17 << 0x1d) < 0) {
            uVar18 = (uint)*(ushort *)(param_3 + 6);
            if (uVar18 == 2) {
              if ((int)(uVar17 << 0x1c) < 0) {
                if ((int)param_5 < 0) {
                  piStack_30 = (int *)((uint)param_5 & 0x7fffffff);
                  if (*(int **)(param_3 + 0x28) == piStack_30) {
                    if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c224bd2;
                    if ((((uint)param_11 & 0x1800) == 0) &&
                       (((uint)param_11 & (int)param_11 >> 8 & 7) == 7)) {
                      if (0xfffffff4 < uStack_48._4_4_) {
                        *piStack_50 = *piStack_50 + 1;
                      }
                      param_5 = param_11;
                      goto FUN_0c22c4f0;
                    }
                  }
                }
                else {
                  iVar19 = FUN_0c21094c(param_1,&piStack_30);
                  if (iVar19 == 0) goto LAB_0c224b0c;
                }
                iVar19 = FUN_0c23a8e8(param_1,param_3);
                if (iVar19 != 0) {
                  return 0xffffffff;
                }
              }
              else {
                iVar19 = FUN_0c21094c(param_1,&piStack_30);
                if (iVar19 == 0) goto LAB_0c224b0c;
              }
              puStack_40 = *(uint **)(param_3 + 0x14);
              if (0xfffffff4 < puStack_40[1]) {
                *(int *)*puStack_40 = *(int *)*puStack_40 + 1;
              }
              FUN_0c221c0c(param_1,apiStack_2c);
              piVar16 = (int *)((int)piStack_30 + 1);
              if (apiStack_2c[0] < piVar16) {
                if (-1 < (int)((uint)*(byte *)(*(int *)(param_3 + 0x10) + 0x33) << 0x1c)) {
                  if ((int)param_11 << 0x11 < 0) {
                    iVar19 = *(int *)(param_1 + 0x10);
                  }
                  else {
                    if (((uint)param_11 & 0x8000) == 0) {
                      return 0;
                    }
                    iVar19 = *(int *)(param_1 + 0x10);
                    if (*(int *)(iVar19 + 0x8c) == 0) {
                      return 0;
                    }
                    if ((*(uint *)(*(int *)(iVar19 + 0x8c) + 0x28) & 1) == 0) {
                      return 0;
                    }
                  }
                  uVar8 = FUN_0c211018(iVar19,&piStack_50,0x32);
                  FUN_0c22687c(param_1,0x2cbe1dd4,uVar8);
                  return 0xffffffff;
                }
                if ((int)piVar16 < 0) {
                  uStack_48 = FUN_0ca9d318();
                  uVar17 = (uint)((ulonglong)uStack_48 >> 0x20);
                  piVar16 = (int *)uStack_48;
                  uVar18 = uVar17 & 0x7fffffff;
                  if (uVar18 < 0x7ff00000 || 0x7ff00000 - uVar18 < (uint)(piVar16 == (int *)0x0)) {
                    uVar17 = uVar17 + 0x8007fff4;
                  }
                  else {
                    piVar16 = (int *)0x0;
                    uVar17 = 0xfffffff4;
                  }
                }
                else {
                  uVar17 = 0;
                }
                uVar18 = puStack_40[1];
                puStack_40[1] = uVar17;
                piVar4 = (int *)*puStack_40;
                *puStack_40 = (uint)piVar16;
                if ((0xfffffff4 < uVar18) && (iVar19 = *piVar4 + -1, *piVar4 = iVar19, iVar19 < 1))
                {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                }
              }
LAB_0c224b0c:
              uVar17 = (uint)*(byte *)(param_3 + 5);
              goto LAB_0c224b0e;
            }
            if (uVar18 - 0x15 < 9) {
              uVar22 = FUN_0c2219d4(param_1,param_5);
              iVar19 = (int)(uVar22 >> 0x20);
              piVar16 = (int *)uVar22;
              if (iVar19 == 3) goto LAB_0c224b0c;
              if (iVar19 == 6) {
                return 0xffffffff;
              }
              if ((0xfffffff4ffffffff < uVar22) &&
                 (iVar10 = *piVar16, *piVar16 = iVar10 + -1, iVar10 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar19,piVar16);
              }
              uVar8 = 0x2cbe20f0;
              goto FUN_0c2263e8;
            }
            if ((((uint)param_11 & 0x20000) != 0) ||
               (iVar19 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar18 * 0x18 + 0x14),
               iVar19 == 0)) goto LAB_0c224b0e;
            pcVar2 = *(code **)(iVar19 + 0xc);
            if (pcVar2 != (code *)0x0) {
              piStack_50 = param_11;
              piStack_58 = piStack_68;
              piStack_54 = piStack_60;
              piStack_68 = piVar20;
              piStack_64 = (int *)uStack_48._4_4_;
              piStack_60 = piVar13;
              uVar21 = (*pcVar2)(param_1,pcVar2,param_3,0xffffffff,param_5);
              return uVar21;
            }
            if (uVar18 == 0x29) {
              iVar19 = FUN_0c224910(param_1,0,param_3,0xffffffff);
              if (iVar19 < 0) {
                return 0xffffffff;
              }
              if (iVar19 != 0) goto LAB_0c224b0c;
            }
            else if ((*(byte *)(param_3 + 5) & 1) != 0) goto LAB_0c224b0c;
          }
          else {
LAB_0c224b0e:
            if ((int)(uVar17 << 0x1f) < 0) {
              if (((uint)param_11 & 0x1800) == 0) {
                puVar12 = (uint *)FUN_0c23a698(param_1,param_3,param_5,(uint)param_11 & 7);
                if (puVar12 == (uint *)0x0) {
                  return 0xffffffff;
                }
                if (((uint)param_11 & 0x2000) != 0) {
                  if (0xfffffff4 < uVar21) {
                    *piVar20 = *piVar20 + 1;
                  }
                  *puVar12 = (uint)piVar20;
                  puVar12[1] = uVar21;
                  return 1;
                }
                *puVar12 = 0;
                puVar12[1] = 3;
                return 1;
              }
              puVar12 = (uint *)FUN_0c23a698(param_1,param_3,param_5,(uint)param_11 & 5 | 0x10);
              if (puVar12 == (uint *)0x0) {
                return 0xffffffff;
              }
              *puVar12 = 0;
              if ((((uint)param_11 & 0x800) == 0) || (piStack_34 != (int *)0xffffffff))
              goto LAB_0c224b64;
              uVar21 = (uint)*(ushort *)((int)piVar13 + 6);
              if (uVar21 != 0xd) {
                if (uVar21 == 0x29) {
                  if (*(char *)(piVar13[8] + 0x10) == '\0') goto LAB_0c224b64;
                }
                else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar21 * 0x18 + 0x10)
                         == 0) goto LAB_0c224b64;
              }
              *piVar13 = *piVar13 + 1;
              *puVar12 = (uint)piVar13;
LAB_0c224b64:
              puVar12[1] = 0;
              if (((uint)param_11 & 0x1000) == 0) {
                return 1;
              }
              if (piStack_38 == (int *)0xffffffff) {
                uVar21 = (uint)*(ushort *)((int)piStack_3c + 6);
                if (uVar21 != 0xd) {
                  if (uVar21 == 0x29) {
                    if (*(char *)(piStack_3c[8] + 0x10) == '\0') {
                      return 1;
                    }
                  }
                  else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar21 * 0x18 + 0x10
                                   ) == 0) {
                    return 1;
                  }
                }
                *piStack_3c = *piStack_3c + 1;
                puVar12[1] = (uint)piStack_3c;
                return 1;
              }
              return 1;
            }
          }
LAB_0c224bd2:
          uVar8 = 0x2cbe211c;
          goto FUN_0c2263e8;
        }
        uVar21 = (uint)*(ushort *)(param_3 + 6);
        if (uVar21 != 2) {
          if (8 < uVar21 - 0x15) goto FUN_0c224a78;
          if (-1 < (int)param_5) {
            uVar22 = FUN_0c2219d4(param_1,param_5);
            puVar12 = (uint *)(uVar22 >> 0x20);
            puVar11 = (uint *)uVar22;
            if (puVar12 == (uint *)0x3) goto FUN_0c224a78;
            if (puVar12 == (uint *)0x6) {
              return 0xffffffff;
            }
            if (puVar12 == (uint *)0x0) {
LAB_0c225368:
              uVar23 = FUN_0ca9d338();
              goto LAB_0c225370;
            }
            puVar5 = puVar12;
            if (0x11 < (int)puVar12 + 0xbU) {
              if (0xfffffff4ffffffff < uVar22) {
                *puVar11 = *puVar11 + 1;
                uVar23 = FUN_0c2217d4(param_1,puVar12,puVar11,puVar12);
                iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                if (iVar19 == 6) {
                  FUN_0c214a60(param_1,6,puVar11,puVar12);
                  return 0xffffffff;
                }
                if (0x11 < iVar19 + 0xbU) {
                  uVar23 = CONCAT44(iVar19 + 0x7ff8000c,(int)uVar23);
                  goto LAB_0c225370;
                }
                if (iVar19 == 0) goto LAB_0c225368;
                FUN_0ca47fd4();
                goto LAB_0c225566;
              }
              uVar23 = CONCAT44(puVar12 + 0x1ffe0003,puVar11);
LAB_0c225370:
              uVar21 = (uint)((ulonglong)uVar23 >> 0x20);
              puVar15 = (uint *)uVar23;
              piStack_3c = (int *)(uVar21 & 0x7fffffff);
              puStack_40 = puVar15;
              uVar23 = FUN_0ca9d940(puVar15,piStack_3c,0xffffffff,0x7fefffff);
              puVar5 = (uint *)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) goto LAB_0c2254ee;
              uVar23 = FUN_0ca9d92c(puStack_40,piStack_3c,0xffffffff,0x7fefffff);
              puVar5 = (uint *)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 == 0) {
                uVar23 = FUN_0caa4820(puVar15);
                uVar23 = FUN_0ca9d8dc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),puVar15,uVar21);
                puVar5 = (uint *)((ulonglong)uVar23 >> 0x20);
                if ((int)uVar23 != 0) {
                  puVar15 = puVar11;
                  if (0x11 < (int)puVar12 + 0xbU) {
                    puVar15 = puVar12 + 0x1ffe0003;
                  }
                  FUN_0c214a60(param_1,puVar5,puVar11);
                  if (-1 < (int)puVar15) goto LAB_0c2254de;
                  uVar8 = 0x2cbe21a0;
                  param_11 = piStack_34;
                  goto FUN_0c2263e8;
                }
              }
            }
LAB_0c2254ee:
            FUN_0c214a60(param_1,puVar5,puVar11);
            uVar8 = 0x2cbe2158;
            param_11 = piStack_34;
            goto FUN_0c2263e8;
          }
          uVar18 = (uint)param_5 & 0x7fffffff;
          if (uVar18 < *(uint *)(*(int *)(param_3 + 0x20) + 0x14) >> *(sbyte *)(uVar21 + 0x2cd8ae23)
             ) {
            if (uStack_4c != 0) {
              uVar8 = 0x2cbe21c0;
              param_11 = piStack_34;
              goto FUN_0c2263e8;
            }
            if (puStack_40 == (uint *)0x0) {
              return 1;
            }
            if (0xfffffff4 < uStack_48._4_4_) {
              *piStack_50 = *piStack_50 + 1;
            }
            piStack_3c = piStack_34;
            switch(*(undefined2 *)(param_3 + 6)) {
            case 2:
              if (*(uint *)(param_3 + 0x28) <= uVar18) {
                if ((*(uint *)(param_3 + 0x28) != uVar18) || ((*(byte *)(param_3 + 5) & 9) != 9))
                goto LAB_0c23b860;
                iVar19 = *(int *)(*(int *)(param_3 + 0x10) + 0x2c);
                goto joined_r0x0c23b83e;
              }
              break;
            default:
              goto LAB_0c23b860;
            case 8:
              if (*(uint *)(param_3 + 0x28) <= uVar18) goto LAB_0c23b860;
              break;
            case 0x15:
              goto code_r0x0c23b7ca;
            case 0x16:
            case 0x17:
              iVar19 = FUN_0c221c0c(param_1,&piStack_34,piStack_50,uStack_48._4_4_);
              if (iVar19 != 0) {
                return 0xffffffff;
              }
              if (uVar18 < *(uint *)(param_3 + 0x28)) {
                *(char *)(*(int *)(param_3 + 0x24) + uVar18) = (char)piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x18:
            case 0x19:
              iVar19 = FUN_0c221c0c(param_1,&piStack_34,piStack_50,uStack_48._4_4_);
              if (iVar19 != 0) {
                return 0xffffffff;
              }
              if (uVar18 < *(uint *)(param_3 + 0x28)) {
                *(short *)(*(int *)(param_3 + 0x24) + uVar18 * 2) = (short)piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1a:
            case 0x1b:
              iVar19 = FUN_0c221c0c(param_1,&piStack_34,piStack_50,uStack_48._4_4_);
              if (iVar19 != 0) {
                return 0xffffffff;
              }
              if (uVar18 < *(uint *)(param_3 + 0x28)) {
                *(int **)(*(int *)(param_3 + 0x24) + uVar18 * 4) = piStack_34;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1c:
              iVar19 = FUN_0c221b90(param_1,&piStack_30,piStack_50,uStack_48._4_4_);
              if (iVar19 != 0) {
                return 0xffffffff;
              }
              if (uVar18 < *(uint *)(param_3 + 0x28)) {
                uVar8 = FUN_0ca9d9fc(piStack_30,apiStack_2c[0]);
                *(undefined4 *)(*(int *)(param_3 + 0x24) + uVar18 * 4) = uVar8;
                return 1;
              }
              goto code_r0x0c23b9d4;
            case 0x1d:
              iVar19 = FUN_0c221b90(param_1,&piStack_30,piStack_50,uStack_48._4_4_);
              if (iVar19 != 0) {
                return 0xffffffff;
              }
              if (uVar18 < *(uint *)(param_3 + 0x28)) {
                puVar12 = (uint *)(*(int *)(param_3 + 0x24) + uVar18 * 8);
                *puVar12 = (uint)piStack_30;
                puVar12[1] = (uint)apiStack_2c[0];
                return 1;
              }
              goto code_r0x0c23b9d4;
            }
            iVar19 = *(int *)(param_3 + 0x24);
            iVar10 = iVar19 + uVar18 * 8;
            uVar21 = *(uint *)(iVar10 + 4);
            piVar13 = *(int **)(iVar19 + uVar18 * 8);
            *(int **)(iVar19 + uVar18 * 8) = piStack_50;
            *(uint *)(iVar10 + 4) = uStack_48._4_4_;
            if (uVar21 < 0xfffffff5) {
              return 1;
            }
            iVar19 = *piVar13 + -1;
            *piVar13 = iVar19;
            if (iVar19 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              return 1;
            }
            return 1;
          }
LAB_0c2254de:
          uVar8 = 0x2cbe217c;
          param_11 = piStack_34;
          goto FUN_0c2263e8;
        }
        if ((-1 < (int)param_5) ||
           (uVar21 = (uint)param_5 & 0x7fffffff, *(uint *)(param_3 + 0x28) <= uVar21))
        goto FUN_0c224a78;
        if (uStack_4c == 0) {
          if (puStack_40 == (uint *)0x0) {
            return 1;
          }
          iVar19 = *(int *)(param_3 + 0x24);
          puVar3 = (undefined4 *)(iVar19 + uVar21 * 8);
          if (0xfffffff4 < uStack_48._4_4_) {
            *piStack_50 = *piStack_50 + 1;
          }
          uVar8 = *puVar3;
          uVar14 = puVar3[1];
          *(int **)(iVar19 + uVar21 * 8) = piStack_50;
          puVar3[1] = uStack_48._4_4_;
          FUN_0c214a60(param_1,puVar3,uVar8,uVar14);
          return 1;
        }
        iVar19 = FUN_0c23a8e8(param_1,param_3);
      } while (iVar19 == 0);
    }
    else {
      FUN_0c22687c(param_1,0x2cbe2f54);
    }
    return 0xffffffff;
  }
  if (((~(uint)param_11 & 0x101) != 0) &&
     ((-1 < (int)param_11 << 0x15 || ((int)param_11 << 0x1d < 0)))) {
    if (((uint)param_11 & 0x3a00) == 0) {
      return 1;
    }
    if ((((uint)param_11 & 0x1800) == 0) && ((~(uint)param_11 & 0x202) != 0)) {
      if (-1 < (int)param_11 << 0x12) {
        return 1;
      }
      if ((param_8 == 0xfffffff9) && ((param_7[1] & 0x7fffffffU) == 1)) {
        if (*(char *)(iVar19 + 7) < '\0') {
          uVar9 = *(ushort *)(iVar19 + (uVar21 + 8) * 2);
        }
        else {
          uVar9 = (ushort)*(byte *)(iVar19 + uVar21 + 0x10);
        }
        if (*(char *)((int)param_7 + 7) < '\0') {
          uVar6 = *(ushort *)(param_7 + 4);
        }
        else {
          uVar6 = (ushort)*(byte *)(param_7 + 4);
        }
        if (uVar6 == uVar9) {
          return 1;
        }
      }
    }
  }
  uVar8 = 0x2cbe2138;
  uStack_48 = uVar23;
FUN_0c2263e8:
  if (((int)param_11 << 0x11 < 0) ||
     (((uVar21 = (uint)param_11 & 0x8000, uVar21 != 0 &&
       (uVar21 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), uVar21 != 0)) &&
      (uVar21 = *(uint *)(uVar21 + 0x28) & 1, uVar21 != 0)))) {
    FUN_0c226198(param_1,4,uVar8);
    uVar21 = 0xffffffff;
  }
  return uVar21;
joined_r0x0c224f7e:
  if (uVar21 == 0) {
    FUN_0ca3dfe4(0x2cbe1774,0x240f,0);
    puVar12 = (uint *)0x0;
    uVar17 = extraout_r1;
    goto LAB_0c225062;
  }
  iVar10 = uVar21 + 0x1fffffff;
  piVar13 = (int *)(iVar19 + 0x30 + iVar10 * 8);
  if (param_5 == (int *)piVar13[1]) goto code_r0x0c224f8e;
  uVar21 = *(uint *)(iVar19 + 0x30 + iVar10 * 8) & 0x3ffffff;
  goto joined_r0x0c224f7e;
code_r0x0c23b7ca:
  iVar19 = (int)(uVar22 >> 0x20);
  uVar8 = (undefined4)uVar22;
  if (0x11 < iVar19 + 0xbU) {
    iVar19 = iVar19 + 0x7ff8000c;
    iVar10 = FUN_0ca9d940(uVar8,iVar19,uVar8);
    piVar13 = (int *)0x0;
    if ((iVar10 == 0) && (iVar10 = FUN_0ca9d8f0(uVar8,iVar19,0,0), iVar10 == 0)) {
      iVar19 = FUN_0ca9d92c(uVar8,iVar19,0,0x406fe000);
      if (iVar19 == 0) {
        piVar13 = (int *)FUN_0caa4928(uVar8);
      }
      else {
        piVar13 = (int *)0xff;
      }
    }
code_r0x0c23b812:
    piStack_34 = piVar13;
    if (uVar18 < *(uint *)(param_3 + 0x28)) {
      *(char *)(*(int *)(param_3 + 0x24) + uVar18) = (char)piVar13;
      return 1;
    }
code_r0x0c23b9d4:
    uVar8 = 0x2cbe29ac;
    param_11 = piStack_3c;
    goto FUN_0c2263e8;
  }
  if (uVar22 < 0x400000000) {
    piVar13 = (int *)UnsignedSaturate(uVar8,8);
    UnsignedDoesSaturate(uVar8,8);
    goto code_r0x0c23b812;
  }
  uVar22 = FUN_0c2217d4(param_1,uVar8,uVar8,iVar19);
  if ((int)(uVar22 >> 0x20) == 6) {
    return 0xffffffff;
  }
  goto code_r0x0c23b7ca;
joined_r0x0c23b83e:
  if (iVar19 == 0) goto code_r0x0c23ba1a;
  if (*(short *)(iVar19 + 6) == 2) {
    if (-1 < (int)((uint)*(byte *)(iVar19 + 5) << 0x1c)) goto LAB_0c23b860;
  }
  else if ((*(short *)(iVar19 + 6) != 1) || (*(char *)(*(int *)(iVar19 + 0x10) + 0x11) != '\0')) {
LAB_0c23b860:
    puStack_40 = (uint *)piStack_50;
    iVar19 = FUN_0c21b398(param_1,piStack_50,uVar18,0);
    if (iVar19 == 0) {
      if ((0xfffffff4 < uVar17) &&
         (iVar19 = *puStack_40, *puStack_40 = iVar19 + -1, iVar19 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puStack_40,puStack_40,uVar17);
      }
      return 0xffffffff;
    }
    piStack_50 = piStack_3c;
    piStack_54 = (int *)uVar17;
    piStack_60 = (int *)iVar19;
    piStack_58 = (int *)puStack_40;
    uVar21 = FUN_0c23b1cc(param_1,puStack_40,param_3,0xffffffff);
    if (0xd3 < iVar19) {
      FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar19);
      return uVar21;
    }
    return uVar21;
  }
  iVar19 = *(int *)(*(int *)(iVar19 + 0x10) + 0x2c);
  goto joined_r0x0c23b83e;
code_r0x0c224f8e:
  puVar12 = (uint *)(*(int *)(param_3 + 0x14) + iVar10 * 8);
  uVar21 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
  piStack_30 = piVar13;
LAB_0c224e2a:
  piVar20 = (int *)(uVar21 & 1);
  if (piVar20 != (int *)0x0) goto LAB_0c224e70;
  if ((piStack_38 == (int *)0x101) ||
     (((uint)uStack_48 != 0 && ((int)(((uint)piStack_34 ^ uVar21) << 0x1d) < 0))))
  goto LAB_0c224f28;
  if (piStack_54 == (int *)0x0) goto LAB_0c224e70;
  piVar13 = piStack_58;
  if (piStack_58 != (int *)0x0) {
    piVar13 = (int *)0x1;
  }
  if (piVar13 != (int *)(uint)((uVar21 & 0x30) == 0x10)) goto LAB_0c224f28;
  if (piStack_58 == (int *)0x0) {
    if ((uVar21 & 0x30) != 0x10) {
      if ((-1 < (int)(uVar21 << 0x1e)) && ((~(uint)piStack_34 & 0x202) == 0)) goto LAB_0c224f28;
      goto LAB_0c224e70;
    }
LAB_0c2252c2:
    uVar23 = FUN_0c236d60(param_1,param_3,&piStack_30);
    uVar17 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 != 0) {
      return 0xffffffff;
    }
    if (*puVar12 != 0) {
      FUN_0c214a60(param_1,uVar17,*puVar12,0xffffffff);
      uVar17 = extraout_r1_01;
    }
    if (puVar12[1] != 0) {
      FUN_0c214a60(param_1,uVar17,puVar12[1],0xffffffff);
      uVar17 = extraout_r1_02;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 |
         (byte)((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd) << 2);
    *puVar12 = 0;
    puVar12[1] = 3;
    uVar21 = (uint)(*(byte *)((int)piStack_30 + 3) >> 2);
    piVar13 = piStack_30;
    if ((uVar21 & 0x30) == 0x20) {
LAB_0c22544c:
      if (puStack_40 != (uint *)0x0) {
        piVar20 = (int *)(uint)*(ushort *)(param_3 + 6);
        uVar21 = *puVar12;
        if (piVar20 == (int *)0xb) {
          uVar23 = FUN_0c21609c(param_1,0xb,piStack_50,uStack_48._4_4_,
                                **(undefined4 **)(uVar21 + 0x10),
                                (*(undefined4 **)(uVar21 + 0x10))[1]);
          piVar20 = (int *)((ulonglong)uVar23 >> 0x20);
          if ((int)uVar23 == 0) {
LAB_0c224f28:
            uVar8 = 0x2cbe2138;
            param_11 = piStack_34;
            goto FUN_0c2263e8;
          }
          uVar21 = *puVar12;
        }
        puVar11 = *(uint **)(uVar21 + 0x10);
        if (0xfffffff4 < uStack_48._4_4_) {
          *piStack_50 = *piStack_50 + 1;
          piVar20 = piStack_50;
        }
        uVar21 = *puVar11;
        uVar17 = puVar11[1];
        *puVar11 = (uint)piStack_50;
        puVar11[1] = uStack_48._4_4_;
        FUN_0c214a60(param_1,piVar20,uVar21,uVar17);
      }
      if (((uint)piStack_34 & 0x202) == 0x200) {
        iVar19 = FUN_0c236d60(param_1,param_3,&piStack_30);
        if (iVar19 != 0) {
          return 0xffffffff;
        }
        uVar21 = *puVar12;
        piVar13 = (int *)**(uint **)(uVar21 + 0x10);
        uVar17 = (*(uint **)(uVar21 + 0x10))[1];
        if (0xfffffff4 < uVar17) {
          *piVar13 = *piVar13 + 1;
          uVar21 = *puVar12;
        }
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),uVar21);
        *puVar12 = (uint)piVar13;
        puVar12[1] = uVar17;
        unaff_r10 = ((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd;
        *(byte *)((int)piStack_30 + 3) = *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2)
        ;
        goto LAB_0c225008;
      }
    }
    else {
LAB_0c22531a:
      if ((uVar21 & 8) != 0) {
        if (puStack_40 != (uint *)0x0) {
          if (0xfffffff4 < uStack_48._4_4_) {
            *piStack_50 = *piStack_50 + 1;
          }
          uVar21 = FUN_0c23aeb8(param_1,param_3,piStack_50,uStack_48._4_4_,piStack_34);
          goto LAB_0c2251d2;
        }
LAB_0c2251d0:
        uVar21 = 1;
LAB_0c2251d2:
        if (((uint)piStack_34 & 0x202) != 0x200) {
          return uVar21;
        }
        bVar1 = *(byte *)(*(int *)(param_3 + 0x10) + 0x33);
        piStack_30 = (int *)(*(int *)(param_3 + 0x10) + 0x30);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          iVar19 = FUN_0c236d60(param_1,param_3,&piStack_30);
          if (iVar19 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)((bVar1 >> 2 & 0x3d) << 2);
          return uVar21;
        }
        return uVar21;
      }
      if (puStack_40 != (uint *)0x0) {
        FUN_0c214a60(param_1,uVar17,*puVar12,puVar12[1]);
        if (0xfffffff4 < uStack_48._4_4_) {
          *piStack_50 = *piStack_50 + 1;
        }
        *puVar12 = (uint)piStack_50;
        puVar12[1] = uStack_48._4_4_;
      }
LAB_0c22540e:
      if ((int)piStack_34 << 0x16 < 0) {
        uVar21 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
        unaff_r10 = uVar21 & 0xfffffffd | (uint)piStack_34 & 2;
        if (uVar21 != unaff_r10) {
          iVar19 = FUN_0c236d60(param_1,param_3,&piStack_30);
          if (iVar19 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2);
        }
        goto LAB_0c225008;
      }
    }
LAB_0c225280:
    unaff_r10 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
  }
  else {
LAB_0c224e70:
    uVar17 = uVar21 & 0x30;
    if (uVar17 == 0x30) {
      apiStack_2c[0] = piStack_30;
      iVar19 = FUN_0c236d60(param_1,param_3,apiStack_2c);
      if (iVar19 != 0) {
        return 0xffffffff;
      }
      uVar23 = (**(code **)((*puVar12 & 3) * 4 + 0x2cd8a404))
                         (*puVar12 & 0xfffffffc,param_3,param_5,puVar12[1]);
      unaff_r10 = (uint)((ulonglong)uVar23 >> 0x20);
      FUN_0c2171ec(*puVar12 & 0xfffffffc);
      *(byte *)((int)apiStack_2c[0] + 3) =
           *(byte *)((int)apiStack_2c[0] + 3) & 3 |
           (byte)((((uint)*(byte *)((int)apiStack_2c[0] + 3) << 0x1a) >> 0x1c) << 2);
      if (unaff_r10 == 6) {
        *puVar12 = 0;
        puVar12[1] = 3;
        return 0xffffffff;
      }
      *(undefined8 *)puVar12 = uVar23;
      goto LAB_0c224dee;
    }
    piVar13 = piStack_30;
    unaff_r10 = uVar21;
    piStack_38 = piVar20;
    if (piStack_54 == (int *)0x0) goto LAB_0c225008;
LAB_0c225062:
    piVar20 = piStack_64;
    if (piStack_58 == (int *)0x0) {
      if (uVar17 == 0x10) goto LAB_0c2252c2;
      if (uVar17 == 0x20) goto LAB_0c22544c;
      if ((uVar21 & 3) != 0) goto LAB_0c22531a;
      if (puStack_40 != (uint *)0x0) {
LAB_0c225566:
        iVar19 = FUN_0c21609c(param_1,puVar12[1],piStack_50,uStack_48._4_4_,*puVar12,puVar12[1]);
        if (iVar19 != 0) {
          return 1;
        }
        goto LAB_0c224f28;
      }
      if ((int)(uVar21 << 0x1c) < 0) goto LAB_0c2251d0;
      goto LAB_0c22540e;
    }
    if (piStack_5c == (int *)0xffffffff) {
      uVar23 = FUN_0c210e74(param_1,uVar17,piStack_64);
      uVar17 = (uint)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 == 0) {
        piVar20 = (int *)0x0;
      }
    }
    else {
      piVar20 = (int *)0x0;
    }
    piVar16 = piStack_68;
    if (piStack_60 == (int *)0xffffffff) {
      uVar23 = FUN_0c210e74(param_1,uVar17,piStack_68);
      uVar17 = (uint)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 == 0) {
        piVar16 = (int *)0x0;
      }
    }
    else {
      piVar16 = (int *)0x0;
    }
    if (uVar17 == 0x10) {
      piVar4 = piStack_38;
      if (piStack_38 != (int *)0x0) {
        uVar21 = (uint)piStack_34 & 0x1000;
        if (((uint)piStack_34 & 0x800) == 0) goto LAB_0c225100;
        piVar7 = (int *)*puVar12;
LAB_0c225224:
        if (piVar7 != (int *)0x0) {
          FUN_0c214a60(param_1,piStack_38,piVar7,0xffffffff);
          piVar4 = extraout_r1_00;
        }
        goto LAB_0c225230;
      }
      if (((uint)piStack_34 & 0x800) != 0) {
        if ((int *)*puVar12 != piVar20) goto LAB_0c224f28;
        piVar7 = piVar20;
        if (((uint)piStack_34 & 0x1000) == 0) {
          uVar21 = 0;
        }
        else {
          if ((int *)puVar12[1] != piVar16) goto LAB_0c224f28;
          uVar21 = 0x1000;
        }
        goto LAB_0c225224;
      }
      piVar4 = (int *)((int)piStack_34 << 0x13);
      if (-1 < (int)piVar4) goto LAB_0c225008;
      piVar20 = (int *)puVar12[1];
      if (piVar16 != piVar20) goto LAB_0c224f28;
    }
    else {
      uVar23 = FUN_0c236d60(param_1,param_3,&piStack_30);
      piVar13 = piStack_30;
      if ((int)uVar23 != 0) {
        return 0xffffffff;
      }
      if ((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) {
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),*puVar12);
      }
      else {
        FUN_0c214a60(param_1,(int)((ulonglong)uVar23 >> 0x20),*puVar12,puVar12[1]);
      }
      *(byte *)((int)piVar13 + 3) =
           *(byte *)((int)piVar13 + 3) & 3 |
           (byte)((((uint)*(byte *)((int)piVar13 + 3) << 0x18) >> 0x1a & 5 | 0x10) << 2);
      *puVar12 = 0;
      puVar12[1] = 0;
      uVar21 = (uint)piStack_34 & 0x1000;
      piVar4 = piStack_34;
      if ((int)piStack_34 << 0x14 < 0) {
LAB_0c225230:
        if ((piVar20 != (int *)0x0) && ((int *)0xfffffff4 < piStack_5c)) {
          *piStack_64 = *piStack_64 + 1;
        }
        *puVar12 = (uint)piVar20;
      }
LAB_0c225100:
      if (uVar21 == 0) goto LAB_0c225280;
      piVar20 = (int *)puVar12[1];
    }
    if (piVar20 != (int *)0x0) {
      FUN_0c214a60(param_1,piVar4,piVar20,0xffffffff);
    }
    if ((piVar16 != (int *)0x0) && ((int *)0xfffffff4 < piStack_60)) {
      *piStack_68 = *piStack_68 + 1;
    }
    puVar12[1] = (uint)piVar16;
    unaff_r10 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
  }
LAB_0c225008:
  uVar21 = (uint)((int)piStack_34 << 0x17) >> 0x1f;
  if ((uint)uStack_48 != 0) {
    uVar21 = uVar21 | 4;
  }
  uVar21 = ((uint)piStack_34 ^ unaff_r10) & uVar21;
  if (uVar21 != 0) {
    iVar19 = FUN_0c236d60(param_1,param_3,&piStack_30);
    if (iVar19 != 0) {
      return 0xffffffff;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 | (byte)(((uVar21 ^ unaff_r10) & 0x3f) << 2);
  }
  return 1;
code_r0x0c23ba1a:
  param_5 = piStack_34;
FUN_0c22c4f0:
  uVar21 = uStack_48._4_4_;
  piVar13 = piStack_50;
  puVar12 = *(uint **)(param_3 + 0x14);
  iVar19 = *(int *)(param_3 + 0x28);
  uVar17 = iVar19 + 1;
  if ((puVar12[1] == 0) && (*puVar12 < uVar17)) {
    if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x10) + 0x33) << 0x1c) < 0) {
      *puVar12 = uVar17;
      goto LAB_0c22c516;
    }
    if ((0xfffffff4 < uStack_48._4_4_) &&
       (iVar19 = *piStack_50, *piStack_50 = iVar19 + -1, iVar19 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((int)param_5 << 0x11 < 0) {
      iVar19 = *(int *)(param_1 + 0x10);
    }
    else {
      if (((uint)param_5 & 0x8000) == 0) {
        return 0;
      }
      iVar19 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar19 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar19 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    uVar8 = FUN_0c211018(iVar19,&piStack_68,0x32);
    FUN_0c22687c(param_1,0x2cbe1dd4,uVar8);
LAB_0c22c58a:
    uVar18 = 0xffffffff;
  }
  else {
LAB_0c22c516:
    iVar10 = *(int *)(param_3 + 0x24);
    if (*(uint *)(param_3 + 0x20) < uVar17) {
      uVar18 = *(uint *)(param_3 + 0x20) * 3 >> 1;
      if ((int)uVar18 < (int)uVar17) {
        uVar18 = uVar17;
      }
      iVar10 = FUN_0c22c4ac(param_1,iVar10,uVar18 << 3,&piStack_68);
      if (iVar10 == 0) {
        FUN_0c214a60(param_1,0,piVar13,uVar21);
        goto LAB_0c22c58a;
      }
      *(int *)(param_3 + 0x24) = iVar10;
      *(uint *)(param_3 + 0x20) = uVar18 + ((uint)piStack_68 >> 3);
    }
    uVar18 = 1;
    *(int **)(iVar10 + iVar19 * 8) = piVar13;
    *(uint *)(iVar10 + iVar19 * 8 + 4) = uVar21;
    *(uint *)(param_3 + 0x28) = uVar17;
  }
  return uVar18;
}


