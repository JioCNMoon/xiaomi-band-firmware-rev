// FUN_0c510cd4 @ 0xc510cd4  (thumb)

int FUN_0c510cd4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int *piStack_bc;
  uint uStack_a4;
  undefined4 uStack_9c;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  int **ppiStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int iStack_60;
  
  iVar15 = *(int *)(param_1 + 8);
  iVar4 = FUN_0c9c1e5c(0xa8);
  if (iVar4 != 0) {
    FUN_0c4cd3f8(iVar4,*(undefined4 *)(param_5 + 0x10));
  }
  FUN_0c4c9630(param_2,iVar4);
  iVar22 = *(int *)(param_5 + 0x1c);
  uStack_9c = 0;
  piStack_98 = (int *)0x0;
  ppiStack_80 = &piStack_7c;
  iStack_94 = 0;
  iStack_90 = 0;
  piStack_7c = (int *)0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  iStack_8c = 0;
  uStack_84 = 0;
  iStack_88 = iVar4;
  iStack_74 = iVar15;
  if (iVar22 != 0) {
    iVar16 = 0;
    piVar17 = (int *)(*(int *)(param_5 + 0x20) + -4);
LAB_0c510d3c:
    do {
      piVar17 = piVar17 + 1;
      iVar19 = *piVar17;
      uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0xc) + 0x10);
      if (*(int *)(param_2 + 0x188) == 0) {
        iVar5 = func_0x0c597140(uVar12,0x2cc2c700);
        if (iVar5 == 0) {
LAB_0c510e98:
          uStack_84 = 1;
        }
      }
      else {
        uVar11 = (*(int *)(param_2 + 0x188) + *(int *)(param_2 + 0x184)) - 1;
        cVar1 = *(char *)(*(int *)(*(int *)(param_2 + 0x178) + (uVar11 >> 0xc) * 4) +
                         (uVar11 & 0xfff));
        iVar5 = func_0x0c597140(uVar12,0x2cc2c700);
        if ((iVar5 == 0) || (cVar1 != '\0')) goto LAB_0c510e98;
      }
      iVar5 = func_0x0c597140(uVar12,0x2cc2c700);
      if (iVar5 == 0) {
joined_r0x0c511270:
        iVar16 = iVar16 + 1;
        if (iVar22 == iVar16) break;
        goto LAB_0c510d3c;
      }
      iVar5 = func_0x0c597140(uVar12,0x2cbbe930);
      if (iVar5 == 0) {
        iVar19 = *(int *)(iVar19 + 0x18);
        if (((iVar19 != 0) && (*(int *)(iVar19 + 0x10) != 0)) &&
           (iVar5 = *(int *)(iVar19 + 0xc), iVar5 != 0)) {
          piVar9 = (int *)(*(int *)(iVar19 + 0x10) + -4);
          iVar19 = 0;
          do {
            piVar9 = piVar9 + 1;
            iVar7 = *(int *)(*piVar9 + 0x18);
            if (((iVar7 != 0) && (*(int *)(iVar7 + 0x10) != 0)) &&
               (iVar18 = *(int *)(iVar7 + 0xc), iVar18 != 0)) {
              piVar21 = (int *)(*(int *)(iVar7 + 0x10) + -4);
              uVar12 = *(undefined4 *)(*(int *)(*piVar9 + 0xc) + 0x10);
              iVar7 = 0;
              do {
                piVar21 = piVar21 + 1;
                iVar6 = func_0x0c597140(*(undefined4 *)(*(int *)(*piVar21 + 0xc) + 0x10),0x2cc2c700)
                ;
                if (iVar6 == 0) {
                  uVar13 = 1;
                  goto LAB_0c510f0c;
                }
                iVar7 = iVar7 + 1;
              } while (iVar18 != iVar7);
              uVar13 = 0;
LAB_0c510f0c:
              FUN_0c500d2c(&uStack_9c,uVar12,uVar13);
            }
            iVar19 = iVar19 + 1;
          } while (iVar5 != iVar19);
        }
        goto joined_r0x0c511270;
      }
      uVar23 = func_0x0c597140(uVar12,0x2cccf334);
      if ((int)uVar23 == 0) {
        iVar5 = *(int *)(iVar19 + 0x10);
        if (iVar5 == 4) {
          uVar23 = FUN_0c4c1014(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
          if ((int)uVar23 != 0) {
            uVar23 = FUN_0c4c22f4(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                  *(undefined4 *)(iVar19 + 0x18));
            uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar24 = FUN_0c4c1004(iVar15,uVar13,(int)uVar23,uVar13);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              FUN_0c500c98(&uStack_9c,0x118,(int)uVar23,uVar13);
              uVar12 = extraout_r1_05;
            }
LAB_0c5113f2:
            FUN_0c4c1044(iVar15,uVar12,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          }
        }
        else if (iVar5 == 6) {
          uVar13 = *(undefined4 *)(iVar19 + 0x18);
          uVar12 = func_0x0c5975d8(uVar13);
          uVar23 = FUN_0c4c1b7c(iVar15,uVar13,uVar12,0x2ccef414);
          uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
          FUN_0c4f8e08(iVar15,iVar4,(int)uVar23,uVar12,&uStack_9c);
          FUN_0c4c1044(iVar15,extraout_r1_02,(int)uVar23,uVar12);
        }
        else if (iVar5 == 8) {
          uVar11 = *(uint *)(*(int *)(iVar19 + 0x18) + 0xc);
          iVar19 = *(int *)(*(int *)(iVar19 + 0x18) + 0x10);
          if (uVar11 != 0) {
            piVar9 = (int *)FUN_0c9c1e5c(0xc);
            if (piVar9 != (int *)0x0) {
              uStack_a4._0_2_ = (undefined2)uVar11;
              if ((uVar11 & 0xffff) == 0) {
                *piVar9 = 0;
                piVar9[1] = 0;
                *(undefined2 *)(piVar9 + 2) = (undefined2)uStack_a4;
              }
              else {
                iVar7 = (uVar11 & 0xffff) << 3;
                iVar5 = FUN_0ca57fd4(iVar7);
                *(undefined2 *)(piVar9 + 1) = (undefined2)uStack_a4;
                *(undefined2 *)((int)piVar9 + 6) = 0;
                *(undefined2 *)(piVar9 + 2) = 0;
                *piVar9 = iVar5;
                if (iVar5 != 0) {
                  func_0x0c596e18(iVar5,0,iVar7);
                }
              }
            }
            uVar20 = 0;
            piVar21 = (int *)(iVar19 + -4);
            uStack_a4 = uVar11;
            do {
              piVar21 = piVar21 + 1;
              iVar19 = *piVar21;
              uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0xc) + 0x10);
              uVar12 = func_0x0c5975d8(uVar13);
              uVar23 = FUN_0c4ef8a0(uVar13,uVar12);
              uVar12 = (undefined4)uVar23;
              if (*(int *)(iVar19 + 0x10) == 4) {
                uVar23 = FUN_0c4c1014(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
                if ((int)uVar23 != 0) {
                  uVar23 = FUN_0c4c22f4(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                        *(undefined4 *)(iVar19 + 0x18));
                  uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
                  uVar24 = FUN_0c4c1004(iVar15,uVar13,(int)uVar23,uVar13);
                  uVar13 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  if ((int)uVar24 != 0) goto LAB_0c511656;
LAB_0c511398:
                  uStack_a4 = (uint)uVar23;
                  FUN_0c4c1044(iVar15,uVar13,uStack_a4,(int)((ulonglong)uVar23 >> 0x20));
                }
              }
              else {
                uStack_68 = (int *)0x0;
                piStack_64 = (int *)0x0;
                switch(*(int *)(iVar19 + 0x10)) {
                case 2:
                  FUN_0c514cb4(&uStack_68,*(undefined4 *)(iVar19 + 0x18));
                  break;
                case 3:
                  iVar19 = *(int *)(iVar19 + 0x18);
                  if (iVar19 != 0) {
                    iVar19 = 1;
                  }
                  FUN_0c514cd0(&uStack_68,iVar19);
                  break;
                default:
                  FUN_0c514cb4(&uStack_68,0);
                  break;
                case 5:
                  uVar12 = FUN_0ca9d9fc(*(undefined4 *)(iVar19 + 0x18),
                                        *(undefined4 *)(iVar19 + 0x1c));
                  FUN_0c514c98(uVar12,&uStack_68);
                  break;
                case 6:
                  FUN_0c514d08(&uStack_68,*(undefined4 *)(iVar19 + 0x18));
                }
                uStack_68 = (int *)CONCAT22(0xb7,(ushort)uStack_68 & 0xf000 | (ushort)uVar23 & 0xfff
                                           );
                FUN_0c515368(piVar9,&uStack_68);
                if (((int)((uint)uStack_68 & 0xffff) >> 0xc == 5) && (piStack_64 != (int *)0x0)) {
                  if (*piStack_64 == 0) {
                    uVar23 = CONCAT44(0x60,uStack_a4);
                    uVar11 = 0x2cc1f4dc;
                    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                                 0x2cc1f4c8);
                    FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    uVar12 = 0;
LAB_0c511656:
                    FUN_0c500c98(&uStack_9c,uVar12);
                    uVar13 = extraout_r1_04;
                    goto LAB_0c511398;
                  }
                  iVar19 = *piStack_64 + -1;
                  *piStack_64 = iVar19;
                  if (iVar19 < 1) {
                    FUN_0ca57f88();
                  }
                }
              }
              uVar20 = uVar20 + 1;
            } while (uVar11 != uVar20);
            FUN_0c4ceff8(iVar4,piVar9);
          }
        }
        goto joined_r0x0c511270;
      }
      uVar23 = func_0x0c597140(uVar12,0x2cc3c42c);
      if ((int)uVar23 == 0) {
        iVar5 = *(int *)(iVar19 + 0x10);
        if (iVar5 != 6) {
          if (iVar5 == 4) {
            uVar23 = FUN_0c4c22f4(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                  *(undefined4 *)(iVar19 + 0x18));
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            FUN_0c4f83b8(iVar15,uVar12,(int)uVar23,uVar12,iVar4);
            FUN_0c4c1044(iVar15,extraout_r1,(int)uVar23,uVar12);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc277ac,0x2cc27798,0x11b,iVar5);
          }
          goto joined_r0x0c511270;
        }
        uVar12 = *(undefined4 *)(iVar19 + 0x18);
        piVar9 = (int *)func_0x0c5975d8(uVar12);
        if (piVar9 < (int *)0xb) {
          uStack_68 = (int *)CONCAT31(uStack_68._1_3_,(char)((int)piVar9 << 1));
          iVar19 = (int)&uStack_68 + 1;
          if (piVar9 != (int *)0x0) goto LAB_0c5115d6;
        }
        else {
          iVar19 = FUN_0c9c1e5c((uint)(piVar9 + 4) & 0xfffffff0);
          uStack_68 = (int *)((uint)(piVar9 + 4) & 0xfffffff0 | 1);
          piStack_64 = piVar9;
          iStack_60 = iVar19;
LAB_0c5115d6:
          iVar19 = func_0x0c595c58(iVar19,uVar12,piVar9);
        }
        *(undefined1 *)(iVar19 + (int)piVar9) = 0;
        uVar12 = FUN_0c4d4674(iVar4);
        FUN_0c4c97b0(uVar12,&uStack_68,iVar4);
        if ((int)uStack_68 << 0x1f < 0) {
          FUN_0c9c1eac(iStack_60,(uint)uStack_68 & 0xfffffffe);
        }
        goto joined_r0x0c511270;
      }
      iVar5 = func_0x0c597140(uVar12,0x2cbc9e08);
      if (iVar5 == 0) {
        if (*(int *)(iVar19 + 0x10) == 8) {
          uVar23 = FUN_0c9c1e5c(0x20);
          uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
          piVar9 = (int *)uVar23;
          if (piVar9 == (int *)0x0) {
            iVar19 = *(int *)(iVar19 + 0x18);
            if (*(int *)(iVar19 + 0xc) != 0) {
              piStack_bc = (int *)0xc;
              goto LAB_0c511092;
            }
            uStack_68 = (int *)0xc;
            piStack_64 = (int *)0x0;
LAB_0c5110be:
            FUN_0c4ceb78(iVar4,&uStack_68);
            piVar9 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar19 = piStack_64[1], piStack_64[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)(*piStack_64 + 8))(piStack_64);
              FUN_0c9c1c5c(piVar9);
            }
          }
          else {
            piVar9[1] = 0;
            piVar9[2] = 0;
            piVar9[6] = 0;
            piVar9[7] = 0;
            piVar9[4] = iVar15;
            *piVar9 = 0x2cdb9674;
            piVar9[3] = 0x2cdb99b8;
            piVar9[5] = (int)(piVar9 + 6);
            iVar19 = *(int *)(iVar19 + 0x18);
            piStack_bc = piVar9 + 3;
            if (*(int *)(iVar19 + 0xc) != 0) {
LAB_0c511092:
              uVar11 = 0;
              do {
                while (iVar5 = *(int *)(*(int *)(iVar19 + 0x10) + uVar11 * 4),
                      *(int *)(iVar5 + 0x10) != 4) {
                  uVar11 = uVar11 + 1;
                  if (*(uint *)(iVar19 + 0xc) <= uVar11) goto LAB_0c5110b0;
                }
                uVar11 = uVar11 + 1;
                uVar23 = FUN_0c4c22f4(iVar15,uVar12,param_3,param_4,*(undefined4 *)(iVar5 + 0x18));
                uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
                uVar12 = FUN_0c4f59f8(*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x10));
                FUN_0c4fc330(piStack_bc,uVar12,(int)uVar23,uVar13);
                FUN_0c4c1044(iVar15,extraout_r1_00,(int)uVar23,uVar13);
                uVar12 = extraout_r1_01;
              } while (uVar11 < *(uint *)(iVar19 + 0xc));
LAB_0c5110b0:
              uStack_68 = piStack_bc;
              piStack_64 = piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c5110be;
            }
            piVar21 = piVar9 + 1;
            do {
              ExclusiveAccess(piVar21);
              bVar2 = (bool)hasExclusiveAccess(piVar21);
            } while (!bVar2);
            *piVar21 = *piVar21 + 1;
            uStack_68 = piStack_bc;
            piStack_64 = piVar9;
            FUN_0c4ceb78(iVar4,&uStack_68);
            piVar3 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar19 = piStack_64[1], piStack_64[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)(*piStack_64 + 8))(piStack_64);
              FUN_0c9c1c5c(piVar3);
            }
            iVar19 = *piVar21;
            *piVar21 = iVar19 + -1;
            if (iVar19 == 0) {
              (**(code **)(*piVar9 + 8))(piVar9);
              FUN_0c9c1c5c(piVar9);
            }
          }
        }
        goto joined_r0x0c511270;
      }
      uVar23 = func_0x0c597140(uVar12,0x2cc24010);
      if ((int)uVar23 == 0) {
        if (*(int *)(iVar19 + 0x10) == 4) {
          uVar23 = FUN_0c4c1014(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
          if ((int)uVar23 != 0) {
            uVar23 = FUN_0c4c22f4(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                  *(undefined4 *)(iVar19 + 0x18));
            uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar24 = FUN_0c4c1004(iVar15,uVar13,(int)uVar23,uVar13);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              FUN_0c500c98(&uStack_9c,0xc9,(int)uVar23,uVar13);
              uVar12 = extraout_r1_03;
            }
            goto LAB_0c5113f2;
          }
        }
        else if (*(int *)(iVar19 + 0x10) == 7) {
          iVar19 = *(int *)(iVar19 + 0x18);
          uVar11 = *(uint *)(iVar19 + 0xc);
          if (uVar11 != 0) {
            iVar5 = 0;
            uVar20 = 0;
            piVar9 = &uStack_68;
            do {
              iVar7 = *(int *)(*(int *)(iVar19 + 0x10) + uVar20 * 4);
              if (iVar7 != 0) {
                iVar7 = func_0x0c5975d8();
                uVar11 = *(uint *)(iVar19 + 0xc);
              }
              uVar20 = uVar20 + 1;
              *piVar9 = iVar7;
              iVar5 = iVar5 + iVar7 + 1;
              if (uVar11 <= uVar20) {
                if (iVar5 == 0) goto joined_r0x0c511270;
                puVar8 = (undefined1 *)FUN_0ca57fd4(iVar5 + 1);
                puVar14 = puVar8;
                if (uVar11 != 0) goto LAB_0c51115a;
                goto LAB_0c511540;
              }
              piVar9 = piVar9 + 1;
            } while (uVar20 != 0x10);
            if (iVar5 != 0) {
              puVar8 = (undefined1 *)FUN_0ca57fd4(iVar5 + 1);
LAB_0c51115a:
              uVar11 = 0;
              puVar14 = puVar8;
              do {
                iVar5 = (&uStack_68)[uVar11];
                func_0x0c595e30(puVar14,*(undefined4 *)(*(int *)(iVar19 + 0x10) + uVar11 * 4),iVar5)
                ;
                puVar14[iVar5] = 0;
                puVar14 = puVar14 + iVar5 + 1;
                uVar11 = uVar11 + 1;
                if (*(uint *)(iVar19 + 0xc) <= uVar11) break;
              } while (uVar11 != 0x10);
LAB_0c511540:
              *puVar14 = 0;
              if (*(int *)(iVar4 + 0x80) != 0) {
                FUN_0ca57f88();
              }
              *(undefined1 **)(iVar4 + 0x80) = puVar8;
              *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) | 0x1000;
            }
          }
        }
        goto joined_r0x0c511270;
      }
      iVar5 = func_0x0c597140(uVar12,0x2cc206e4);
      if (iVar5 == 0) {
        if (*(int *)(iVar19 + 0x10) == 8) {
          uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x18) + 0xc);
          uVar23 = FUN_0c4dbde0(iVar15,uVar12,param_3,param_4,
                                *(undefined4 *)(*(int *)(iVar19 + 0x18) + 0x10),uVar12);
          uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
          FUN_0c51b0a4(iVar15,uVar12,(int)uVar23,uVar12);
          *(undefined8 *)(iVar4 + 0x88) = uVar23;
        }
        goto joined_r0x0c511270;
      }
      uVar23 = FUN_0c4ef9ac(uVar12,0);
      if (*(int *)(iVar19 + 0x10) == 4) {
        uVar24 = FUN_0c4c1014(iVar15,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
        if ((int)uVar24 != 0) {
          uVar24 = FUN_0c4c22f4(iVar15,(int)((ulonglong)uVar24 >> 0x20),param_3,param_4,
                                *(undefined4 *)(iVar19 + 0x18));
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar13 = (undefined4)uVar24;
          uVar24 = FUN_0c4c1004(iVar15,uVar10,uVar13,uVar10);
          uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
          if ((int)uVar24 != 0) {
            FUN_0c500c98(&uStack_9c,(uint)uVar23,uVar13,uVar10);
            uVar12 = extraout_r1_06;
          }
          FUN_0c4c1044(iVar15,uVar12,uVar13,uVar10);
        }
        goto joined_r0x0c511270;
      }
      switch(*(int *)(iVar19 + 0x10)) {
      case 2:
        iVar19 = *(int *)(iVar19 + 0x18);
        goto LAB_0c5115b2;
      case 3:
        iVar19 = *(int *)(iVar19 + 0x18);
        uVar11 = 0x2000;
        if (iVar19 != 0) {
          iVar19 = 1;
        }
        break;
      default:
        iVar19 = 0;
LAB_0c5115b2:
        uVar11 = 0x1000;
        break;
      case 5:
        iVar19 = FUN_0ca9d9fc(*(undefined4 *)(iVar19 + 0x18),*(undefined4 *)(iVar19 + 0x1c));
        uVar11 = 0x4000;
        break;
      case 6:
        iVar19 = FUN_0ca4e878(*(undefined4 *)(iVar19 + 0x18));
        uVar11 = 0x5000;
      }
      FUN_0c4cf598(iVar4,uVar11 | (uint)uVar23 & 0xfff,iVar19,0);
      iVar16 = iVar16 + 1;
    } while (iVar22 != iVar16);
  }
  FUN_0c500eb4(&uStack_9c);
  FUN_0c4ce518(iVar4);
  piVar17 = piStack_7c;
  if (piStack_7c != (int *)0x0) {
    if (*piStack_7c != 0) {
      FUN_0c510108();
    }
    if (piVar17[1] != 0) {
      FUN_0c510108();
    }
    FUN_0c9c1eac(piVar17,0x18);
  }
  iVar16 = iStack_94;
  iVar15 = iStack_90;
  iVar22 = iStack_90;
  if (iStack_94 != 0) {
    while (iVar16 != iVar15) {
      while( true ) {
        piVar17 = *(int **)(iVar15 + -4);
        iVar15 = iVar15 + -0xc;
        if ((piVar17 != (int *)0x0) && (iVar22 = piVar17[1], piVar17[1] = iVar22 + -1, iVar22 == 0))
        break;
        iVar22 = iStack_94;
        if (iVar16 == iVar15) goto LAB_0c510e3c;
      }
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c9c1c5c(piVar17);
      iVar22 = iStack_94;
    }
LAB_0c510e3c:
    iStack_90 = iVar16;
    FUN_0c9c1eac(iVar22,iStack_8c - iVar22);
  }
  piVar17 = piStack_98;
  if ((piStack_98 != (int *)0x0) &&
     (iVar15 = piStack_98[1], piStack_98[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)(*piStack_98 + 8))(piStack_98);
    FUN_0c9c1c5c(piVar17);
    return iVar4;
  }
  return iVar4;
}


