// FUN_0c2586a0 @ 0xc2586a0  (thumb)

uint FUN_0c2586a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                 ,undefined4 param_6,int *param_7,uint param_8,undefined8 param_9,uint param_10)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  uint uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  uint *puStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  int *piStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  uint auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_34;
  
  puStack_80 = param_5;
  uStack_7c = param_8;
  uStack_88._4_4_ = param_10;
  puVar5 = (undefined8 *)FUN_0c22c3a8(param_1,&uStack_78,param_3,param_4,0x44);
  uVar2 = uStack_7c;
  puVar1 = puStack_80;
  uVar6 = uStack_88._4_4_;
  if (puVar5 != (undefined8 *)0x0) {
    if (uStack_78._4_4_ == 3) {
      piVar11 = *(int **)puVar5;
      uVar15 = *(uint *)((int)puVar5 + 4);
      if (0xfffffff4 < uStack_7c) {
        *param_7 = *param_7 + 1;
      }
      if (0xfffffff4 < uVar15) {
        *piVar11 = *piVar11 + 1;
      }
LAB_0c257eee:
      do {
        uVar12 = uVar15;
        piVar16 = piVar11;
        if ((((int)((uint)*(byte *)((int)piVar16 + 5) << 0x1d) < 0) &&
            (iVar17 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                               (uint)*(ushort *)((int)piVar16 + 6) * 0x18 + 0x14), iVar17 != 0)) &&
           (pcVar7 = *(code **)(iVar17 + 0x18), pcVar7 != (code *)0x0)) {
          uVar24 = (*pcVar7)(param_1,pcVar7,piVar16,uVar12,puVar1);
joined_r0x0c25842e:
          if (0xfffffff4 < uVar12) {
            iVar17 = *piVar16;
            *piVar16 = iVar17 + -1;
            if (iVar17 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar24 >> 0x20),piVar16,
                           uVar12);
              uVar24 = CONCAT44(extraout_r1_04,(int)uVar24);
            }
          }
          goto LAB_0c25843a;
        }
LAB_0c257f16:
        iVar17 = piVar16[4];
        uVar15 = *(uint *)(iVar17 + (((uint)puVar1 & *(uint *)(iVar17 + 0x18)) + 1) * -4);
        uVar8 = iVar17 + 0x30;
        uStack_94 = uVar12;
        if (uVar15 != 0) {
          while( true ) {
            iVar9 = uVar15 + 0x1fffffff;
            iVar17 = uVar8 + iVar9 * 8;
            if (puVar1 == *(uint **)(iVar17 + 4)) break;
            uVar15 = *(uint *)(uVar8 + iVar9 * 8) & 0x3ffffff;
            if (uVar15 == 0) goto LAB_0c258042;
          }
          iVar19 = piVar16[5];
          uStack_88._0_4_ = (int *)0x0;
          uStack_88._4_4_ = 3;
          puStack_80 = (uint *)0x0;
          uStack_7c = 3;
          uStack_78 = 0x300000000;
          uStack_90 = ((uint)*(byte *)(iVar17 + 3) << 0x1b) >> 0x1d;
          bVar18 = *(byte *)(iVar17 + 3);
          lVar21 = (ulonglong)(uint)bVar18 << 0x20;
          iVar14 = iVar9 * 8 + iVar19;
          if (bVar18 < 0x40) {
            uVar15 = *(uint *)(iVar14 + 4);
            piVar11 = *(int **)(iVar19 + iVar9 * 8);
LAB_0c257f6e:
            lVar21 = CONCAT44(uVar15,piVar11);
            uStack_88._4_4_ = uVar15;
            if (uVar15 < 0xfffffff5) goto LAB_0c257f78;
            *piVar11 = *piVar11 + 1;
            goto LAB_0c25833c;
          }
          bVar18 = bVar18 >> 2 & 0x30;
          if (bVar18 != 0x10) {
            if (bVar18 == 0x20) {
              puVar13 = *(undefined4 **)(*(int *)(iVar19 + iVar9 * 8) + 0x10);
              piVar11 = (int *)*puVar13;
              uVar15 = puVar13[1];
              if (uVar15 != 4) goto LAB_0c257f6e;
              FUN_0c22af2c(param_1,*(undefined4 *)(iVar17 + 4));
              uVar4 = extraout_r1_08;
              goto LAB_0c2581f2;
            }
            if (bVar18 == 0x30) goto code_r0x0c2581de;
            goto LAB_0c258330;
          }
          uStack_90 = uStack_90 | 0x10;
          puVar10 = *(uint **)(iVar19 + iVar9 * 8);
          uVar8 = uStack_90;
          if (puVar10 != (uint *)0x0) {
            uVar8 = *puVar10 + 1;
            *puVar10 = uVar8;
            uStack_7c = 0xffffffff;
            puStack_80 = puVar10;
          }
          piVar11 = *(int **)(iVar14 + 4);
          if (piVar11 == (int *)0x0) goto LAB_0c2584b8;
          lVar21 = -0x100000000;
          *piVar11 = *piVar11 + 1;
          uStack_78 = CONCAT44(0xffffffff,piVar11);
          uVar15 = 0x10;
          goto LAB_0c25832a;
        }
LAB_0c258042:
        if ((int)((uint)*(byte *)((int)piVar16 + 5) << 0x1d) < 0) {
          if ((int)((uint)*(byte *)((int)piVar16 + 5) << 0x1c) < 0) {
            if (((int)puVar1 < 0) && (((uint)puVar1 & 0x7fffffff) < (uint)piVar16[10])) {
              uStack_90 = 7;
              puStack_80 = (uint *)0x0;
              uStack_7c = 3;
              uStack_78 = 0x300000000;
              lVar21 = FUN_0c224460(param_1,uVar8,piVar16,0xffffffff,(uint)puVar1 & 0x7fffffff);
              uStack_88._4_4_ = (uint)((ulonglong)lVar21 >> 0x20);
              uVar15 = uStack_90 & 0x10;
LAB_0c25832a:
              uStack_88._0_4_ = (int *)lVar21;
              if (uVar15 != 0) {
                uVar4 = (uint *)uStack_78;
                if (uStack_78._4_4_ == 3) {
                  uVar4 = 0;
                }
                uVar24 = FUN_0c226c18(param_1,uVar4,(int)param_9,param_9._4_4_,param_7,uVar2,uVar6);
                uVar6 = (uint)((ulonglong)uVar24 >> 0x20);
                uVar2 = (uint)uVar24;
                if (0xfffffff4 < uStack_7c) {
                  uVar6 = *puStack_80 - 1;
                  *puStack_80 = uVar6;
                  if ((int)uVar6 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                    uVar6 = extraout_r1_02;
                  }
                }
                if (0xfffffff4 < uStack_78._4_4_) {
                  uVar6 = *(uint *)uStack_78 - 1;
                  *(uint *)uStack_78 = uVar6;
                  if ((int)uVar6 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                    uVar6 = extraout_r1_11;
                  }
                }
                if (uVar12 < 0xfffffff5) {
                  return uVar2;
                }
                iVar17 = *piVar16;
                *piVar16 = iVar17 + -1;
                if (0 < iVar17 + -1) {
                  return uVar2;
                }
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar16,uVar12);
                return uVar2;
              }
LAB_0c258330:
              if (0xfffffff4 < uStack_88._4_4_) {
LAB_0c25833c:
                uStack_88._0_4_ = (int *)lVar21;
                iVar17 = *(int *)uStack_88;
                *(int *)uStack_88 = iVar17 + -1;
                if (iVar17 + -1 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  lVar21 = CONCAT44(extraout_r1_10,(int *)uStack_88);
                }
              }
LAB_0c257f78:
              uStack_88._0_4_ = (int *)lVar21;
              if ((uStack_90 & 2) == 0) {
                FUN_0c214a60(param_1,(int)((ulonglong)lVar21 >> 0x20),piVar16,uVar12);
                iVar17 = extraout_r1_03;
                goto LAB_0c258388;
              }
              goto LAB_0c257f84;
            }
          }
          else {
            puVar13 = *(undefined4 **)
                       (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                        (uint)*(ushort *)((int)piVar16 + 6) * 0x18 + 0x14);
            if ((puVar13 != (undefined4 *)0x0) && (pcVar7 = (code *)*puVar13, pcVar7 != (code *)0x0)
               ) {
              uVar24 = (*pcVar7)(param_1,&uStack_90,piVar16,0xffffffff,puVar1);
              uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
              if ((int)uVar24 < 0) goto joined_r0x0c25842e;
              if ((int)uVar24 != 0) {
LAB_0c2584b8:
                lVar21 = CONCAT44(uVar8,(int *)uStack_88);
                uVar15 = uStack_90 & 0x10;
                goto LAB_0c25832a;
              }
            }
          }
        }
        lVar21 = CONCAT44(uVar8,(int *)uStack_88);
        if (uVar12 == 0xffffffff) {
          if (*(ushort *)((int)piVar16 + 6) == uRam20101550) {
            piVar11 = (int *)piVar16[8];
            if (piVar11 != (int *)0x0) {
              iVar17 = *piVar11;
              iVar9 = piVar11[1];
LAB_0c2583fa:
              uVar23 = FUN_0c254a28(param_1,uVar8,iVar17,iVar9);
              uVar15 = (uint)(uVar23 >> 0x20);
              uStack_94 = uVar15;
              goto LAB_0c25816e;
            }
            uVar15 = 6;
            piVar11 = (int *)0x0;
LAB_0c258148:
            iVar17 = *piVar16 + -1;
            *piVar16 = iVar17;
          }
          else {
            if (*(ushort *)((int)piVar16 + 6) == 0x29) {
              uVar24 = FUN_0c22c3a8(param_1,&uStack_70,piVar16,0xffffffff,0x61);
              uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
              piVar11 = (int *)uVar24;
              if (piVar11 != (int *)0x0) {
                if (uStack_70._4_4_ == 3) {
                  iVar17 = *piVar11;
                  iVar9 = piVar11[1];
                  goto LAB_0c2583fa;
                }
                uVar20 = FUN_0c2211e8(param_1,1,(undefined4)uStack_70,uStack_70._4_4_,
                                      *(undefined8 *)(piVar11 + 2),1,piVar11);
                uStack_94 = (uint)(uVar20 >> 0x20);
                piVar3 = (int *)uVar20;
                uVar15 = uStack_94;
                uVar23 = uVar20;
                if (uStack_94 == 6) goto LAB_0c25816e;
                if ((uStack_94 != 2) && (uStack_94 != 0xffffffff)) {
LAB_0c2582aa:
                  if ((0xfffffff4ffffffff < uVar20) &&
                     (iVar17 = *piVar3, *piVar3 = iVar17 + -1, iVar17 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar15,piVar3,uStack_94);
                  }
                  uVar23 = FUN_0c22687c(param_1,0x2cbe2d3c);
                  uVar15 = (uint)(uVar23 >> 0x20);
                  uStack_94 = uVar15;
                  goto LAB_0c25816e;
                }
                iVar9 = *piVar11;
                iVar14 = piVar11[1];
                iVar17 = iVar14 + 1;
                if (iVar17 == 0) {
                  if (*(short *)(iVar9 + 6) != 0x29) {
                    uVar22 = (ulonglong)CONCAT24(*(short *)(iVar9 + 6),(uint)*(byte *)(iVar9 + 5)) &
                             0xffffffff00000001;
LAB_0c258282:
                    iVar17 = (int)(uVar22 >> 0x20);
                    uVar23 = CONCAT44(iVar17,piVar3);
                    if ((int)uVar22 != 0) goto LAB_0c25816e;
                    iVar9 = *piVar11;
                    iVar14 = piVar11[1];
                    goto LAB_0c25828e;
                  }
                  uVar22 = FUN_0c224910(param_1);
                  iVar17 = (int)(uVar22 >> 0x20);
                  if (-1 < (int)uVar22) goto LAB_0c258282;
                }
                else {
LAB_0c25828e:
                  uVar24 = FUN_0c254a28(param_1,iVar17,iVar9,iVar14);
                  iVar17 = (int)((ulonglong)uVar24 >> 0x20);
                  if (iVar17 != 6) {
                    if ((int *)uVar24 == piVar3) {
                      FUN_0c214a60(param_1,iVar17,piVar3,iVar17);
                      uVar23 = CONCAT44(extraout_r1_09,piVar3);
                      goto LAB_0c25816e;
                    }
                    FUN_0c214a60(param_1,iVar17,(int *)uVar24,iVar17);
                    uVar15 = extraout_r1_00;
                    goto LAB_0c2582aa;
                  }
                }
                FUN_0c214a60(param_1,iVar17,piVar3,uStack_94);
                uVar8 = extraout_r1_05;
              }
              uVar23 = (ulonglong)uVar8 << 0x20;
              uStack_94 = 6;
              uVar15 = 6;
              goto LAB_0c25816e;
            }
            piVar11 = *(int **)(piVar16[4] + 0x2c);
            if (piVar11 == (int *)0x0) goto LAB_0c258200;
            *piVar11 = *piVar11 + 1;
            iVar17 = *piVar16 + -1;
            *piVar16 = iVar17;
            uVar15 = uVar12;
          }
          if (iVar17 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar16,uVar12);
          }
          goto LAB_0c257eee;
        }
        if (uVar12 + 0xb < 0x12) {
          switch(uVar12) {
          case 0:
            goto LAB_0c2580fa;
          case 1:
            piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
            uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
            goto joined_r0x0c258120;
          case 0xfffffff8:
            piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
            uVar15 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
            break;
          case 0xfffffff9:
            piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
            uVar15 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
            break;
          default:
            if (uVar12 < 0xfffffff5) goto joined_r0x0c25807c;
LAB_0c258200:
            iVar17 = *piVar16 + -1;
            *piVar16 = iVar17;
            goto joined_r0x0c258208;
          }
          uVar23 = CONCAT44(uVar8,piVar11);
          uStack_94 = uVar15;
          if (0xfffffff4 < uVar15) {
            *piVar11 = *piVar11 + 1;
            goto LAB_0c258148;
          }
LAB_0c25816e:
          iVar17 = *piVar16;
          *piVar16 = iVar17 + -1;
          if (iVar17 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar23 >> 0x20),piVar16,uVar12);
            uVar23 = CONCAT44(extraout_r1_01,(int)uVar23);
          }
        }
        else {
LAB_0c2580fa:
          piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
          uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
joined_r0x0c258120:
          uVar23 = CONCAT44(uVar8,piVar11);
          uVar15 = uStack_94;
          if (0xfffffff4 < uStack_94) {
            *piVar11 = *piVar11 + 1;
            goto LAB_0c257eee;
          }
        }
        uVar12 = uVar15;
        piVar16 = (int *)uVar23;
        lVar21 = CONCAT44((int)(uVar23 >> 0x20),(int *)uStack_88);
        piVar11 = piVar16;
        uVar15 = uStack_94;
        if (uStack_94 == 2) {
LAB_0c257f84:
          if (0xfffffff4 < uVar12) {
            iVar17 = *piVar16 + -1;
            *piVar16 = iVar17;
joined_r0x0c258208:
            if (iVar17 < 1) {
              uStack_88._0_4_ = (int *)lVar21;
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar21 >> 0x20),piVar16,
                           uStack_94);
              lVar21 = CONCAT44(extraout_r1,(int *)uStack_88);
            }
          }
joined_r0x0c25807c:
          uStack_88._0_4_ = (int *)lVar21;
          if (param_9._4_4_ != -1) {
            if ((0xfffffff4 < uVar2) && (iVar17 = *param_7, *param_7 = iVar17 + -1, iVar17 + -1 < 1)
               ) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar21 >> 0x20),param_7,
                           uVar2);
            }
            uVar6 = FUN_0c2263e8(param_1,uVar6,0x2cbe2f48);
            return uVar6;
          }
          uVar24 = FUN_0c236ee8(param_1,&uStack_90,(int)param_9,puVar1);
          if (-1 < (int)uVar24) {
            if ((int)uVar24 == 0) {
              uVar24 = FUN_0c224a78(param_1,(int)param_9,puVar1,param_7,param_7,uVar2,0,3,0,3,
                                    uVar6 | 0x2707);
LAB_0c25843a:
              uVar6 = (uint)uVar24;
              if (uVar2 < 0xfffffff5) {
                return uVar6;
              }
              iVar17 = *param_7;
              *param_7 = iVar17 + -1;
              if (0 < iVar17 + -1) {
                return uVar6;
              }
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar24 >> 0x20),param_7,
                           uVar2);
              return uVar6;
            }
            if ((int)(uStack_90 << 0x1b) < 0) {
              FUN_0c214a60(param_1,uStack_90,puStack_80,uStack_7c);
              FUN_0c214a60(param_1,extraout_r1_06,(uint *)uStack_78,uStack_78._4_4_);
              FUN_0c214a60(param_1,extraout_r1_07,param_7,uVar2);
              uVar6 = FUN_0c2263e8(param_1,uVar6,0x2cbe2f64);
              return uVar6;
            }
            if ((0xfffffff4 < uStack_88._4_4_) &&
               (iVar17 = *(int *)uStack_88, *(int *)uStack_88 = iVar17 + -1, iVar17 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
            }
            iVar17 = uStack_90 << 0x1e;
            if ((-1 < iVar17) || (*(short *)((int)param_9 + 6) == 0xb)) {
LAB_0c258388:
              if ((0xfffffff4 < uVar2) && (iVar9 = *param_7, *param_7 = iVar9 + -1, iVar9 + -1 < 1))
              {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar17,param_7,uVar2);
              }
              if ((int)(uVar6 << 0x11) < 0) {
                iVar17 = *(int *)(param_1 + 0x10);
              }
              else {
                if ((uVar6 & 0x8000) == 0) {
                  return 0;
                }
                iVar17 = *(int *)(param_1 + 0x10);
                if (*(int *)(iVar17 + 0x8c) == 0) {
                  return 0;
                }
                if ((*(uint *)(*(int *)(iVar17 + 0x8c) + 0x28) & 1) == 0) {
                  return 0;
                }
              }
              uVar4 = FUN_0c211018(iVar17,&uStack_70,puVar1);
              FUN_0c22687c(param_1,0x2cbe1dd4,uVar4);
              return 0xffffffff;
            }
            uVar24 = FUN_0c224d80(param_1,0x2000,(int)param_9,0xffffffff,puVar1);
          }
          FUN_0c214a60(param_1,(int)((ulonglong)uVar24 >> 0x20),param_7,uVar2);
          return (uint)uVar24;
        }
      } while( true );
    }
    uVar23 = FUN_0c232d74(param_1,puStack_80);
    iVar17 = (int)(uVar23 >> 0x20);
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uVar23);
    if (iVar17 == 6) {
      if ((0xfffffff4 < uStack_78._4_4_) &&
         (iVar17 = *(uint *)uStack_78, *(uint *)uStack_78 = iVar17 + -1, iVar17 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,(uint *)uStack_78,uStack_78._4_4_);
      }
    }
    else {
      uStack_70 = *puVar5;
      uStack_58 = param_9;
      piStack_60 = param_7;
      uStack_5c = uStack_7c;
      uStack_68 = uVar23;
      uVar24 = FUN_0c21b9d8(param_1,uStack_7c,(uint *)uStack_78,uStack_78._4_4_,puVar5[1],
                            0x300000000,4,&uStack_70,2);
      iVar9 = (int)((ulonglong)uVar24 >> 0x20);
      uVar4 = (undefined4)uVar24;
      if ((0xfffffff4 < uStack_78._4_4_) &&
         (iVar14 = *(uint *)uStack_78, *(uint *)uStack_78 = iVar14 + -1, iVar14 + -1 < 1)) {
        uStack_8c = uVar4;
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,(uint *)uStack_78,uStack_78._4_4_);
        uVar4 = uStack_8c;
      }
      if (0xfffffff4ffffffff < uVar23) {
        iVar14 = *(int *)uStack_88;
        *(int *)uStack_88 = iVar14 + -1;
        if (iVar14 + -1 < 1) {
          uStack_8c = uVar4;
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,(int *)uStack_88,iVar17);
          uVar4 = uStack_8c;
        }
      }
      if (iVar9 != 6) {
        uVar6 = FUN_0c215e58(param_1,uVar4,uVar4,iVar9);
        if (uVar6 == 0) {
          if (-1 < (int)(uStack_88._4_4_ << 0x11)) {
            if ((uStack_88 & 0x800000000000) == 0) {
              return uStack_88._4_4_ & 0x8000;
            }
            iVar17 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
            if (iVar17 == 0) {
              return 0;
            }
            if ((*(uint *)(iVar17 + 0x28) & 1) == 0) {
              return 0;
            }
          }
          FUN_0c22687c(param_1,0x2cbe2f90);
        }
        else {
          uVar24 = FUN_0c236ee8(param_1,auStack_50,*(undefined4 *)puVar5,puStack_80);
          if (-1 < (int)uVar24) {
            if ((int)uVar24 == 0) {
              return uVar6;
            }
            if ((auStack_50[0] & 0x13) == 0) {
              iVar17 = FUN_0c21609c(param_1,(int)((ulonglong)uVar24 >> 0x20),uStack_48,uStack_44,
                                    param_7,uStack_7c);
              if (iVar17 != 0) goto LAB_0c258828;
            }
            else if (((auStack_50[0] & 0x11) != 0x10) || (iStack_34 != 3)) {
LAB_0c258828:
              FUN_0c215384(param_1,auStack_50);
              return uVar6;
            }
            FUN_0c215384(param_1,auStack_50);
            FUN_0c22687c(param_1,0x2cbe2f78);
          }
        }
      }
    }
  }
  return 0xffffffff;
code_r0x0c2581de:
  uVar24 = FUN_0c236e00(param_1,piVar16,puVar1,iVar14,iVar17);
  uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 != 0) {
LAB_0c2581f2:
    uVar24 = CONCAT44(uVar4,0xffffffff);
    goto joined_r0x0c25842e;
  }
  goto LAB_0c257f16;
}


