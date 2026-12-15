// FUN_0c4f8fc8 @ 0xc4f8fc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4cec2a) */
/* WARNING: Removing unreachable block (ram,0x0c4cec2c) */

int * FUN_0c4f8fc8(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7)

{
  code *pcVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r4;
  int iVar16;
  int unaff_r5;
  int *unaff_r6;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  
  if (param_7 == 0) {
    return param_1;
  }
  if (*(int *)(param_3 + 0x188) == 0) {
    iVar6 = func_0x0c597140(param_4,0x2cc2c700);
    if (iVar6 == 0) {
LAB_0c4f9116:
      *(undefined1 *)(param_7 + 0x18) = 1;
    }
  }
  else {
    uVar7 = (*(int *)(param_3 + 0x188) + *(int *)(param_3 + 0x184)) - 1;
    cVar3 = *(char *)(*(int *)(*(int *)(param_3 + 0x178) + (uVar7 >> 0xc) * 4) + (uVar7 & 0xfff));
    iVar6 = func_0x0c597140(param_4,0x2cc2c700);
    if ((iVar6 == 0) || (cVar3 != '\0')) goto LAB_0c4f9116;
  }
  iVar6 = func_0x0c597140(param_4,0x2cc2c700);
  if (iVar6 == 0) {
    return (int *)0x0;
  }
  iVar6 = func_0x0c597140(param_4,0x2cccf334);
  if (iVar6 == 0) {
    piVar11 = (int *)FUN_0c4c1004();
    if (piVar11 != (int *)0x0) {
      FUN_0c500c98(param_7,0x118,param_5,param_6);
      return piVar11;
    }
    FUN_0c4c0444(&piStack_50,param_1);
    piVar11 = (int *)0x0;
    if (puStack_3c != (uint *)0x0) {
      piVar11 = (int *)FUN_0c9c1e5c(0xc);
      if (piVar11 != (int *)0x0) {
        if (((uint)puStack_3c & 0xffff) == 0) {
          *piVar11 = 0;
          piVar11[1] = 0;
          *(short *)(piVar11 + 2) = (short)puStack_3c;
        }
        else {
          iVar17 = ((uint)puStack_3c & 0xffff) << 3;
          iVar6 = FUN_0ca57fd4(iVar17);
          *(short *)(piVar11 + 1) = (short)puStack_3c;
          *(undefined2 *)((int)piVar11 + 6) = 0;
          *(undefined2 *)(piVar11 + 2) = 0;
          *piVar11 = iVar6;
          if (iVar6 != 0) {
            func_0x0c596e18(iVar6,0,iVar17);
          }
        }
      }
      while (iVar6 = FUN_0c4c04a8(&piStack_50), iVar6 != 0) {
        while( true ) {
          if (iStack_34 == 0) {
            iStack_34 = FUN_0c4c1b0c(piStack_50,*(undefined4 *)(iStack_40 + uStack_38 * 8 + 4));
          }
          iVar6 = iStack_34;
          uVar9 = (undefined4)uStack_30;
          uVar13 = uStack_30._4_4_;
          uVar8 = func_0x0c5975d8(iStack_34);
          uVar21 = FUN_0c4ef8a0(iVar6,uVar8);
          uVar20 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar9,uVar13);
          piVar12 = (int *)uVar20;
          if (piVar12 == (int *)0x0) break;
          FUN_0c500c98(param_7,(int)uVar21);
          iVar6 = FUN_0c4c04a8(&piStack_50);
          if (iVar6 == 0) goto LAB_0c4f8eb2;
        }
        uStack_58 = piVar12;
        piStack_54 = piVar12;
        uVar20 = FUN_0c4c2a14(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar9,uVar13);
        uVar13 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar9 = FUN_0c4c1968(param_1,uVar13,(int)uVar20,uVar13);
        FUN_0c514d08(&uStack_58,uVar9);
        FUN_0c4c19e0(param_1,uVar9);
        FUN_0c4c1044(param_1,extraout_r1,(int)uVar20,uVar13);
        uStack_58 = (int *)CONCAT22(0xb7,(ushort)((uint)((int)uVar21 << 0x14) >> 0x14) |
                                         (ushort)uStack_58 & 0xf000);
        FUN_0c515368(piVar11,&uStack_58);
        if (((int)((uint)uStack_58 & 0xffff) >> 0xc == 5) && (piStack_54 != (int *)0x0)) {
          if (*piStack_54 == 0) {
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8)
            ;
            FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar6 = *piStack_54 + -1;
          *piStack_54 = iVar6;
          if (iVar6 < 1) {
            FUN_0ca57f88();
          }
        }
      }
LAB_0c4f8eb2:
      FUN_0c4ceff8(param_2,piVar11);
      piVar11 = (int *)0x1;
    }
    FUN_0c4c051c(&piStack_50);
    return piVar11;
  }
  iVar6 = func_0x0c597140(param_4,0x2cc3c42c);
  if (iVar6 == 0) {
    iStack_40 = FUN_0c4c0f24(param_5,param_6);
    if (iStack_40 == 0) {
      uStack_48 = 0;
      iStack_44 = 3;
      puStack_3c = &uStack_38;
      uVar19 = FUN_0c4c19b0(param_1,3,param_5,param_6);
      uVar7 = (uint)(uVar19 >> 0x20);
      piVar11 = (int *)uVar19;
      iVar6 = FUN_0c4c0edc();
      if (iVar6 == 0) {
        iVar6 = FUN_0c4c0f24(piVar11,uVar7);
      }
      else {
        FUN_0c4c1d40(param_1);
        iVar6 = FUN_0c4c0f24(piVar11,uVar7);
      }
      if (iVar6 != 0) {
        uVar21 = FUN_0c4d4674(param_2);
        uStack_38 = 0;
        iStack_34 = 0;
        uStack_30 = (ulonglong)uStack_30._4_4_ << 0x20;
        iVar6 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar11,uVar7);
        if (iVar6 != 0) {
          FUN_0c9c2d70(&uStack_38,iVar6);
          FUN_0c4c19e0(param_1,iVar6);
        }
        FUN_0c4c97b0((int)uVar21,&uStack_38,param_2);
        if ((int)(uStack_38 << 0x1f) < 0) {
          FUN_0c9c1eac((undefined4)uStack_30,uStack_38 & 0xfffffffe);
        }
        if (uVar19 < 0xfffffff500000000) {
          return param_1;
        }
        piVar12 = (int *)FUN_0c271450();
        iVar6 = *piVar11;
        *piVar11 = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return piVar12;
        }
        iVar6 = param_1[4];
        switch(uVar7) {
        case 0xfffffff9:
          uVar7 = (uint)*(byte *)((int)piVar11 + 0xb);
          if (uVar7 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar11 = (int *)(**(code **)(iVar6 + 4))(iVar6 + 0x10);
            return piVar11;
          }
        case 0xfffffff8:
          iVar17 = piVar11[3];
          iVar16 = *(int *)(iVar6 + 0x38);
          piVar12 = unaff_r6;
          if ((*(byte *)((int)piVar11 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
            iVar18 = iVar17 << 2;
          }
          else {
            piVar12 = *(int **)(iVar6 + 0x34);
            uVar14 = *(int *)(iVar6 + 0x24) - 1U & piVar11[2] & 0x3fffffffU;
            iVar17 = piVar12[uVar14];
            piVar5 = *(int **)(iVar16 + iVar17 * 4);
            iVar18 = iVar17 << 2;
            if (piVar11 == piVar5) {
              piVar12[uVar14] = piVar11[3];
              iVar16 = *(int *)(iVar6 + 0x38);
            }
            else {
              do {
                piVar10 = piVar5;
                if (iVar17 == 0) {
                  FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                  goto LAB_0c210272;
                }
                iVar17 = piVar10[3];
                piVar5 = *(int **)(iVar16 + iVar17 * 4);
                iVar18 = iVar17 << 2;
              } while (piVar11 != piVar5);
              piVar10[3] = piVar11[3];
              iVar16 = *(int *)(iVar6 + 0x38);
            }
          }
          *(uint *)(iVar16 + iVar18) = *(int *)(iVar6 + 0x3c) << 1 | 1;
          *(int *)(iVar6 + 0x3c) = iVar17;
          piVar11 = (int *)(**(code **)(iVar6 + 4))(iVar6 + 0x10);
          iVar17 = *(int *)(iVar6 + 0x28) + -1;
          *(int *)(iVar6 + 0x28) = iVar17;
          if (-1 < iVar17) {
            return piVar11;
          }
          iVar6 = 0;
          uVar9 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
          uStack_30 = CONCAT44(iVar16,(int)piVar12 >> 0x1d);
          piVar11 = &iStack_40;
          piStack_28 = piVar12;
          if ((iVar17 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
            puVar15 = *(undefined4 **)(iVar6 + 0x20);
            uVar14 = (uint)*(byte *)(puVar15 + 1);
            piVar12 = unaff_r6;
            if (unaff_r5 < (int)uVar14) {
              piVar11 = &iStack_40 + uVar14 * -2;
              piVar12 = (int *)(&uStack_30 + -uVar14);
              if ((unaff_r5 < 1) ||
                 (func_0x0c595e30(piVar12,unaff_r6,unaff_r5 << 3),
                 unaff_r5 < (int)(uint)*(byte *)(puVar15 + 1))) {
                piVar5 = piVar12 + (unaff_r5 + 0x1fffffff) * 2;
                iVar6 = unaff_r5;
                do {
                  piVar5[2] = 0;
                  piVar5[3] = 3;
                  iVar6 = iVar6 + 1;
                  piVar5 = piVar5 + 2;
                } while (iVar6 < (int)(uint)*(byte *)(puVar15 + 1));
              }
            }
            piVar11[3] = (int)(puVar15 + 2);
            uVar2 = *(ushort *)((int)puVar15 + 6);
            *piVar11 = unaff_r5;
            piVar11[1] = (int)piVar12;
            piVar11[2] = (uint)uVar2;
            piVar11 = (int *)(*(code *)*puVar15)(uVar9,(code *)*puVar15,uVar7,unaff_r4);
            return piVar11;
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc210344);
          (*pcVar1)();
        default:
LAB_0c2176bc:
          FUN_0ca4ef40(6,0,0x2cbe1960);
        case 0xfffffffd:
          param_1 = (int *)FUN_0ca47fd4();
code_r0x0c2176ca:
          *(undefined1 *)(iVar6 + 0x68) = 0;
          return param_1;
        case 0xfffffffe:
        case 0xffffffff:
          goto code_r0x0c21763c;
        }
      }
      uStack_48 = 0x7f;
      iStack_44 = param_2;
      piVar11 = (int *)FUN_0ca4ef40(6,0,0x2cc25be4,0x2cc25bc4);
    }
    else {
      uVar9 = FUN_0c4d4674(param_2);
      iStack_34 = 0;
      uStack_30 = (ulonglong)uStack_30._4_4_ << 0x20;
      uStack_38 = 0;
      iVar6 = FUN_0c4c1968(param_1,0,param_5,param_6);
      if (iVar6 != 0) {
        FUN_0c9c2d70(&uStack_38,iVar6);
        FUN_0c4c19e0(param_1,iVar6);
      }
      piVar11 = (int *)FUN_0c4c97b0(uVar9,&uStack_38,param_2);
      if ((int)(uStack_38 << 0x1f) < 0) {
        piVar11 = (int *)FUN_0c9c1eac((undefined4)uStack_30,uStack_38 & 0xfffffffe);
        return piVar11;
      }
    }
    return piVar11;
  }
  iVar6 = func_0x0c597140(param_4,0x2cbc9e08);
  if (iVar6 == 0) {
    FUN_0c4c0444(&piStack_50,param_1,param_5,param_6);
    piVar11 = (int *)FUN_0c9c1e5c(0x20);
    if (piVar11 != (int *)0x0) {
      piVar11[1] = 0;
      piVar11[2] = 0;
      *piVar11 = 0x2cdb9674;
      piVar11[6] = 0;
      piVar11[7] = 0;
      piVar11[3] = 0x2cdb99b8;
      piVar11[4] = (int)param_1;
      piVar11[5] = (int)(piVar11 + 6);
    }
    piVar12 = piVar11 + 3;
    while (iVar6 = FUN_0c4c04a8(&piStack_50), iVar6 != 0) {
      if (iStack_34 == 0) {
        iStack_34 = FUN_0c4c1b0c(piStack_50,*(undefined4 *)(iStack_40 + uStack_38 * 8 + 4));
      }
      uVar9 = (undefined4)uStack_30;
      uVar13 = uStack_30._4_4_;
      uVar8 = FUN_0c4f59f8();
      FUN_0c4fc330(piVar12,uVar8,uVar9,uVar13);
    }
    uStack_58 = piVar12;
    piStack_54 = piVar11;
    if (piVar11 == (int *)0x0) {
      FUN_0c4ceb78(param_2,&uStack_58);
      if (piStack_54 == (int *)0x0) goto LAB_0c4f90da;
      iVar6 = piStack_54[1];
      piStack_54[1] = iVar6 + -1;
      piVar11 = piStack_54;
    }
    else {
      piVar12 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar4 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar4);
      *piVar12 = *piVar12 + 1;
      FUN_0c4ceb78(param_2,&uStack_58);
      piVar5 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piStack_54 + 8))(piStack_54);
        FUN_0c9c1c5c(piVar5);
      }
      iVar6 = *piVar12;
      *piVar12 = iVar6 + -1;
    }
    if (iVar6 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c9c1c5c(piVar11);
    }
LAB_0c4f90da:
    piVar11 = (int *)FUN_0c4c051c(&piStack_50);
    return piVar11;
  }
  uVar21 = func_0x0c597140(param_4,0x2cc24010);
  if ((int)uVar21 == 0) {
    iVar6 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar21 >> 0x20),param_5,param_6);
    if (iVar6 == 0) {
      piVar12 = (int *)FUN_0c4f82ac(param_1);
      piVar11 = piVar12;
      if (*(int *)(param_2 + 0x80) != 0) {
        piVar11 = (int *)FUN_0ca57f88(*(int *)(param_2 + 0x80));
      }
      *(int **)(param_2 + 0x80) = piVar12;
      *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x1000;
      return piVar11;
    }
    uVar7 = 0xc9;
  }
  else {
    uVar21 = func_0x0c597140(param_4,0x2cc206e4);
    if ((int)uVar21 == 0) {
      FUN_0c51b0a4(param_1,(int)((ulonglong)uVar21 >> 0x20),param_5,param_6);
      uVar21 = FUN_0c4c1a20(param_1,extraout_r1_00,param_5,param_6);
      *(undefined8 *)(param_2 + 0x88) = uVar21;
      return (int *)uVar21;
    }
    uVar7 = func_0x0c5975d8(param_4);
    if ((2 < uVar7) && (iVar6 = FUN_0ca4eea8(param_4,0x2ccccea4,2), iVar6 == 0)) {
      param_4 = param_4 + 2;
      piVar12 = *(int **)(param_2 + 0x74);
      iVar6 = *(int *)(param_2 + 0x70);
      if (piVar12 == (int *)0x0) {
        if (iVar6 != 0) {
          uVar9 = FUN_0c4f59f8(param_4);
          FUN_0c4fc330(iVar6,uVar9,param_5,param_6);
          piVar11 = *(int **)(param_2 + 0x70);
          if (piVar11 != (int *)0x0) {
            piStack_28 = (int *)0x2cdb40cc;
            (**(code **)(*piVar11 + 0x14))(piVar11,&piStack_28);
            (*(code *)piStack_28[4])();
            piVar11 = *(int **)(param_2 + 0x30);
            if ((piVar11 != (int *)0x0) &&
               (*(int *)(param_2 + 0x98) != 0 || *(int *)(param_2 + 0x9c) != 0)) {
              uStack_30 = CONCAT44(uStack_30._4_4_,&UNK_0c4cda69);
              piVar11 = (int *)(**(code **)(*piVar11 + 0x94))();
            }
          }
          return piVar11;
        }
        piVar11 = (int *)FUN_0c9c1e5c(0x20);
        if (piVar11 != (int *)0x0) goto LAB_0c4f9396;
        piStack_4c = (int *)0x0;
LAB_0c4f9470:
        piStack_50 = (int *)0xc;
        piVar11 = (int *)0x0;
LAB_0c4f9400:
        piVar12 = piStack_50;
        FUN_0c4ceb78(param_2,&piStack_50);
        piVar5 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)(*piStack_4c + 8))(piStack_4c);
          FUN_0c9c1c5c(piVar5);
        }
        uVar9 = FUN_0c4f59f8(param_4);
        FUN_0c4fc330(piVar12,uVar9,param_5,param_6);
        piVar10 = (int *)FUN_0c4cec08(param_2);
        if (piVar11 == (int *)0x0) {
          return piVar10;
        }
        piVar5 = piVar11 + 1;
      }
      else {
        piVar5 = piVar12 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar4 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar4);
        *piVar5 = *piVar5 + 1;
        if (iVar6 == 0) {
          piVar11 = (int *)FUN_0c9c1e5c(0x20);
          if (piVar11 == (int *)0x0) {
            iVar6 = *piVar5;
            *piVar5 = iVar6 + -1;
            piStack_4c = piVar11;
            if (iVar6 == 0) {
              (**(code **)(*piVar12 + 8))(piVar12);
              FUN_0c9c1c5c(piVar12);
              piStack_4c = (int *)0x0;
            }
            goto LAB_0c4f9470;
          }
LAB_0c4f9396:
          piVar11[4] = (int)param_1;
          *piVar11 = 0x2cdb9674;
          piVar11[1] = 0;
          piVar11[2] = 0;
          piVar11[3] = 0x2cdb99b8;
          piVar11[6] = 0;
          piVar11[7] = 0;
          piVar11[5] = (int)(piVar11 + 6);
          if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)(*piVar12 + 8))(piVar12);
            FUN_0c9c1c5c(piVar12);
          }
          piVar12 = piVar11 + 1;
          do {
            ExclusiveAccess(piVar12);
            bVar4 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar4);
          *piVar12 = *piVar12 + 1;
          piStack_50 = piVar11 + 3;
          piStack_4c = piVar11;
          goto LAB_0c4f9400;
        }
        uVar9 = FUN_0c4f59f8(param_4);
        FUN_0c4fc330(iVar6,uVar9,param_5,param_6);
        piVar10 = (int *)FUN_0c4cec08(param_2);
        piVar11 = piVar12;
      }
      iVar6 = *piVar5;
      *piVar5 = iVar6 + -1;
      if (iVar6 != 0) {
        return piVar10;
      }
      (**(code **)(*piVar11 + 8))(piVar11);
      goto code_r0x0c9c1c5c;
    }
    uVar21 = FUN_0c4ef9ac(param_4,0);
    uVar7 = (uint)uVar21;
    uVar21 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar21 >> 0x20),param_5,param_6);
    if ((int)uVar21 == 0) {
      FUN_0c4ffe38(param_1,(int)((ulonglong)uVar21 >> 0x20),param_5,param_6,&uStack_58,&piStack_50);
      iVar6 = FUN_0c500694(param_1,extraout_r1_01,param_5,param_6,uVar7,&uStack_58,&piStack_50);
      if ((iVar6 == 0) && (iVar6 = FUN_0c4c0fec(param_5,param_6), iVar6 != 0)) {
        FUN_0c500710(param_1,&uStack_58,param_5,param_6,param_2,uVar7,&uStack_58,&piStack_50);
      }
      piVar11 = (int *)FUN_0c4cf598(param_2,((uint)uStack_58 & 0xf) << 0xc | uVar7 & 0xfff,
                                    piStack_50,piStack_4c);
      return piVar11;
    }
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x28);
  if (piVar11 == (int *)0x0) {
    piVar12 = (int *)0x10;
  }
  else {
    piVar11[1] = 0;
    piVar11[2] = 0;
    piVar12 = piVar11 + 4;
    *piVar11 = 0x2cdb991c;
    uStack_30 = 0x300000000;
    FUN_0c4efbb0(piVar12,*(undefined4 *)(param_7 + 0x28),param_5,param_6);
  }
  piStack_28 = piVar12;
  piVar12 = (int *)FUN_0c500ae8(param_7,uVar7,&piStack_28);
  if (piVar11 == (int *)0x0) {
    return piVar12;
  }
  iVar6 = piVar11[1];
  piVar11[1] = iVar6 + -1;
  if (iVar6 != 0) {
    return (int *)0x0;
  }
  (**(code **)(*piVar11 + 8))(piVar11);
code_r0x0c9c1c5c:
  piVar12 = piVar11 + 2;
  if (*piVar12 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar11 = (int *)(**(code **)(*piVar11 + 0x10))();
    return piVar11;
  }
  iVar6 = *piVar12;
  *piVar12 = iVar6 + -1;
  if (iVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar11 = (int *)(**(code **)(*piVar11 + 0x10))();
    return piVar11;
  }
  return piVar11;
code_r0x0c21763c:
  if (*(char *)(iVar6 + 0x68) != '\x02') {
    iVar17 = piVar11[2];
    param_1 = (int *)piVar11[3];
    *(int **)(iVar17 + 4) = param_1;
    *param_1 = iVar17;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar12 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar11 + 2;
    piVar11[2] = iVar6 + 0x58;
    piVar11[3] = (int)piVar12;
    *piVar12 = (int)(piVar11 + 2);
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar17 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar17) {
        if (*(int *)(iVar17 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        param_1 = (int *)FUN_0c216590(iVar6,iVar17 + -8);
        iVar17 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return param_1;
}


