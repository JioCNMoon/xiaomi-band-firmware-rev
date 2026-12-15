// FUN_0c324da0 @ 0xc324da0  (thumb)

int FUN_0c324da0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  code *unaff_r4;
  undefined1 *puVar9;
  int unaff_r5;
  int iVar10;
  uint uVar11;
  undefined1 *unaff_r7;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 in_lr;
  undefined8 uVar15;
  uint auStack_52c [2];
  int iStack_524;
  char acStack_520 [84];
  uint auStack_4cc [32];
  uint uStack_44c;
  undefined1 auStack_448 [856];
  char acStack_f0 [172];
  undefined1 *puStack_44;
  undefined1 auStack_20 [7];
  undefined1 uStack_19;
  code *pcStack_18;
  
  uVar6 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar6 << 0x1f)) {
    uVar15 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar4 = (int)((ulonglong)uVar15 >> 0x20);
    iVar10 = (int)uVar15;
    *(char *)(param_3 + 0x10) = (char)uVar15;
    *(char *)(uVar6 + 0x12) = (char)uVar15;
    iVar1 = *(uint *)(iVar10 + 0xa0) << 0x1f;
    auStack_52c[0] = param_3;
    if (iVar1 < 0) {
      if ((*(uint *)(iVar10 + 0xa0) & 6) != 0) {
        puStack_44 = auStack_20;
        FUN_0c3245cc(iVar10,param_3);
        iVar1 = FUN_0c31bcb0(iVar10,0x2cbf7410);
        return iVar1;
      }
      if (param_3 < 0xe) {
        puStack_44 = auStack_20;
        FUN_0c3245cc(iVar10,param_3);
        iVar1 = FUN_0c31bcb0(iVar10,0x2cbbea88);
        return iVar1;
      }
      if (*(short *)(iVar10 + 0x362) < 0) {
        puStack_44 = auStack_20;
        iVar1 = FUN_0c3245cc(iVar10,param_3);
        return iVar1;
      }
      if ((int)((uint)*(ushort *)(iVar10 + 0x362) << 0x1d) < 0) {
        iVar1 = 0x2cbf7498;
        puStack_44 = auStack_20;
      }
      else {
        uVar6 = param_3;
        if (0x50 < param_3) {
          uVar6 = 0x51;
        }
        puStack_44 = auStack_20;
        FUN_0c31f788(iVar10,acStack_520,uVar6);
        param_3 = param_3 - uVar6;
        FUN_0c318c5c(iVar10,acStack_520,uVar6);
        auStack_52c[0] = param_3;
        if (param_3 < 0xb) {
          FUN_0c3245cc(iVar10,param_3);
          iVar1 = FUN_0c31bcb0(iVar10,0x2cbbea88);
          return iVar1;
        }
        uVar12 = 0;
        pcVar7 = acStack_520;
        do {
          if (*pcVar7 == '\0') {
            if (0x4e < uVar12 - 1) goto LAB_0c324eea;
            uVar11 = uVar12 + 1;
            if ((uVar11 < uVar6) && (acStack_520[uVar12 + 1] == '\0')) {
              iVar1 = FUN_0c323da8(iVar10,0x69434350);
              if (iVar1 != 0) {
                iVar1 = *(int *)(iVar10 + 200);
                goto LAB_0c324ffa;
              }
              func_0x0c596e18(auStack_4cc,0,0x84);
              *(uint *)(iVar10 + 0xb4) = (uVar6 - 2) - uVar12;
              *(char **)(iVar10 + 0xb0) = acStack_520 + uVar12 + 2;
              iStack_524 = 0x84;
              iVar1 = iVar10;
              unaff_r5 = iVar4;
              if (*(int *)(iVar10 + 0xac) != *(int *)(iVar10 + 0x148)) goto LAB_0c325170;
              *(uint **)(iVar10 + 0xbc) = auStack_4cc;
              *(undefined4 *)(iVar10 + 0xc0) = 0;
              FUN_0c323fdc(iVar10,auStack_448,auStack_52c,&iStack_524,0);
              if (iStack_524 != 0) goto LAB_0c324fec;
              iVar14 = iVar10 + 0x318;
              uVar6 = auStack_4cc[0] << 0x18 | (auStack_4cc[0] >> 8 & 0xff) << 0x10 |
                      (auStack_4cc[0] >> 0x10 & 0xff) << 8 | auStack_4cc[0] >> 0x18;
              iVar1 = FUN_0c3192a0(iVar10,iVar14,acStack_520,uVar6);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_0c3192f8(iVar10,iVar14,acStack_520,uVar6,auStack_4cc,
                                       *(undefined1 *)(iVar10 + 0x17b)), iVar1 == 0))
              goto LAB_0c32504a;
              iVar1 = *(int *)(iVar10 + 0x2d0);
              if (iVar1 == 0) {
LAB_0c325186:
                iVar1 = FUN_0c31bf40(iVar10,uVar6);
                if (iVar1 == 0) {
                  iVar1 = 0x2cbf6e20;
                  *(undefined4 *)(iVar10 + 0xac) = 0;
                  goto LAB_0c324ef0;
                }
                func_0x0c596e18(iVar1,0,uVar6);
                *(int *)(iVar10 + 0x2d0) = iVar1;
                *(uint *)(iVar10 + 0x2d4) = uVar6;
              }
              else if (*(uint *)(iVar10 + 0x2d4) < uVar6) {
                *(undefined4 *)(iVar10 + 0x2d0) = 0;
                *(undefined4 *)(iVar10 + 0x2d4) = 0;
                FUN_0c31c09c(iVar10,iVar1);
                goto LAB_0c325186;
              }
              func_0x0c595e30(iVar1,auStack_4cc,0x84);
              uVar12 = uStack_44c << 0x18 | (uStack_44c >> 8 & 0xff) << 0x10 |
                       (uStack_44c >> 0x10 & 0xff) << 8 | uStack_44c >> 0x18;
              iVar13 = uVar12 * 0xc;
              iStack_524 = iVar13;
              if (*(int *)(iVar10 + 0xac) == *(int *)(iVar10 + 0x148)) {
                *(int *)(iVar10 + 0xbc) = iVar1 + 0x84;
                *(undefined4 *)(iVar10 + 0xc0) = 0;
                FUN_0c323fdc(iVar10,auStack_448,auStack_52c,&iStack_524,0);
              }
              else {
                *(undefined4 *)(iVar10 + 200) = 0x2cbf732c;
              }
              if (iStack_524 != 0) goto LAB_0c324fec;
              iVar3 = FUN_0c319558(iVar10,iVar14,acStack_520,uVar6,iVar1);
              if (iVar3 == 0) {
LAB_0c32504a:
                *(undefined4 *)(iVar10 + 0xac) = 0;
                FUN_0c3245cc(iVar10,auStack_52c[0]);
                *(ushort *)(iVar10 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >> 1);
                iVar1 = FUN_0c31909c(iVar10,iVar4);
                return iVar1;
              }
              iStack_524 = (uVar6 - 0x84) + uVar12 * -0xc;
              if (*(int *)(iVar10 + 0xac) == *(int *)(iVar10 + 0x148)) {
                *(int *)(iVar10 + 0xbc) = iVar13 + 0x84 + iVar1;
                *(undefined4 *)(iVar10 + 0xc0) = 0;
                FUN_0c323fdc(iVar10,auStack_448,auStack_52c,&iStack_524,1);
              }
              else {
                *(undefined4 *)(iVar10 + 200) = 0x2cbf732c;
              }
              uVar12 = auStack_52c[0];
              if (auStack_52c[0] == 0) {
                if (iStack_524 != 0) {
LAB_0c325230:
                  iVar1 = *(int *)(iVar10 + 200);
                  *(undefined4 *)(iVar10 + 0xac) = 0;
                  param_3 = auStack_52c[0];
                  goto LAB_0c324ffa;
                }
              }
              else {
                if ((*(uint *)(iVar10 + 0xa4) & 0x100000) == 0) {
                  iVar1 = 0x2cbf734c;
                  *(undefined4 *)(iVar10 + 0xac) = 0;
                  goto LAB_0c324ef0;
                }
                if (iStack_524 != 0) goto LAB_0c325230;
                FUN_0c31b8f4(iVar10,0x2cbf734c);
              }
              FUN_0c3245cc(iVar10,uVar12);
              iVar14 = FUN_0c3195e8(iVar10,iVar14,iVar1,*(undefined4 *)(iVar10 + 0xe0));
              if (iVar4 != 0) {
                FUN_0c318e7c(iVar10,iVar4,0x10,0);
                iVar14 = FUN_0c31bf40(iVar10,uVar11);
                *(int *)(iVar4 + 0x74) = iVar14;
                if (iVar14 == 0) {
                  *(ushort *)(iVar10 + 0x362) = *(ushort *)(iVar10 + 0x362) | 0x8000;
                  FUN_0c31909c(iVar10,iVar4);
                  *(undefined4 *)(iVar10 + 0xac) = 0;
                  *(ushort *)(iVar10 + 0x362) = *(ushort *)(iVar10 + 0x362) | 0x8000;
                  FUN_0c31909c(iVar10,iVar4);
                  iVar1 = 0x2cbf6e20;
                  goto LAB_0c324f10;
                }
                func_0x0c595e30(iVar14,acStack_520,uVar11);
                uVar12 = *(uint *)(iVar4 + 0xf4);
                *(undefined4 *)(iVar10 + 0x2d0) = 0;
                *(uint *)(iVar4 + 0x7c) = uVar6;
                *(int *)(iVar4 + 0x78) = iVar1;
                *(uint *)(iVar4 + 0xf4) = uVar12 | 0x10;
                *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x1000;
                iVar14 = FUN_0c31909c(iVar10,iVar4);
              }
              *(undefined4 *)(iVar10 + 0xac) = 0;
              return iVar14;
            }
            break;
          }
          uVar12 = uVar12 + 1;
          if (uVar12 == 0x50) {
LAB_0c324eea:
            iVar1 = 0x2cbf74c4;
            goto LAB_0c324ef0;
          }
          pcVar7 = pcVar7 + 1;
        } while (uVar12 != uVar6);
        iVar1 = 0x2cbf74ac;
      }
LAB_0c324ef0:
      FUN_0c3245cc(iVar10,auStack_52c[0]);
      *(ushort *)(iVar10 + 0x362) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >> 1);
      FUN_0c31909c(iVar10,iVar4);
    }
    else {
      puStack_44 = auStack_20;
      FUN_0c31bc90(iVar10,0x2cbf7420);
LAB_0c325170:
      uVar15 = CONCAT44(unaff_r5,iVar1);
      *(undefined4 *)(iVar1 + 200) = 0x2cbf732c;
LAB_0c324fec:
      iVar1 = *(int *)((int)uVar15 + 200);
      *(undefined4 *)((int)uVar15 + 0xac) = 0;
      param_3 = auStack_52c[0];
LAB_0c324ffa:
      iVar10 = (int)uVar15;
      FUN_0c3245cc(iVar10,param_3);
      *(ushort *)(iVar10 + 0x362) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >> 1);
      iVar4 = FUN_0c31909c(iVar10,(int)((ulonglong)uVar15 >> 0x20));
      if (iVar1 == 0) {
        return iVar4;
      }
    }
LAB_0c324f10:
    iVar1 = FUN_0c31bcb0(iVar10,iVar1);
    return iVar1;
  }
  if ((uVar6 & 6) == 0) {
    if (param_3 == 1) {
      FUN_0c31f788(param_1,&uStack_19);
      FUN_0c318c5c(param_1,&uStack_19,1);
      iVar1 = FUN_0c324150(param_1);
      if ((iVar1 == 0) && (-1 < *(short *)(param_1 + 0x362))) {
        if ((int)((uint)*(ushort *)(param_1 + 0x362) << 0x1d) < 0) {
          *(ushort *)(param_1 + 0x362) =
               ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x362) << 0x11) >> 0x10) >> 1);
          FUN_0c31909c(param_1,param_2);
          iVar1 = FUN_0c31bcb0(param_1,0x2cbf7498);
        }
        else {
          FUN_0c319110(param_1,param_1 + 0x318,uStack_19);
          iVar1 = FUN_0c31909c(param_1,param_2);
        }
      }
      return iVar1;
    }
    FUN_0c3245cc(param_1,param_3);
    uVar5 = 0x2cd01e3c;
  }
  else {
    FUN_0c3245cc(param_1,param_3);
    uVar5 = 0x2cbf7410;
  }
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc31bcc5;
    uVar15 = FUN_0c31bc90();
    pcVar7 = (char *)((ulonglong)uVar15 >> 0x20);
    iVar1 = (int)uVar15;
    uVar6 = *(uint *)(iVar1 + 0xa0) & 0x8000;
    pcStack_18 = UNRECOVERED_JUMPTABLE;
    if (*(int *)(iVar1 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar1 + 0x148), uVar6 == 0)) {
        pcVar8 = pcVar7;
        if (iVar1 != 0) {
          if (*pcVar7 == '#') {
            if (pcVar7[1] == ' ') {
              pcVar8 = pcVar7 + 1;
            }
            else if (pcVar7[2] == ' ') {
              pcVar8 = pcVar7 + 2;
            }
            else if (pcVar7[3] == ' ') {
              pcVar8 = pcVar7 + 3;
            }
            else if (pcVar7[4] == ' ') {
              pcVar8 = pcVar7 + 4;
            }
            else if (pcVar7[5] == ' ') {
              pcVar8 = pcVar7 + 5;
            }
            else if (pcVar7[6] == ' ') {
              pcVar8 = pcVar7 + 6;
            }
            else if (pcVar7[7] == ' ') {
              pcVar8 = pcVar7 + 7;
            }
            else if (pcVar7[8] == ' ') {
              pcVar8 = pcVar7 + 8;
            }
            else if (pcVar7[9] == ' ') {
              pcVar8 = pcVar7 + 9;
            }
            else if (pcVar7[10] == ' ') {
              pcVar8 = pcVar7 + 10;
            }
            else if (pcVar7[0xb] == ' ') {
              pcVar8 = pcVar7 + 0xb;
            }
            else if (pcVar7[0xc] == ' ') {
              pcVar8 = pcVar7 + 0xc;
            }
            else if (pcVar7[0xd] == ' ') {
              pcVar8 = pcVar7 + 0xd;
            }
            else if (pcVar7[0xe] == ' ') {
              pcVar8 = pcVar7 + 0xe;
            }
            else {
              pcVar8 = pcVar7 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar1 = (*UNRECOVERED_JUMPTABLE)(iVar1,pcVar8);
            return iVar1;
          }
        }
        pcStack_18 = unaff_r4;
        uVar5 = FUN_0ca47eb0(2,pcVar7,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar8);
        iVar1 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        UNRECOVERED_JUMPTABLE = pcStack_18;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar1 + 0x148) == 0)) {
        FUN_0c31bab8(iVar1,pcVar7);
      }
      uVar15 = FUN_0c31bc90();
    }
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    param_1 = (int)uVar15;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar9 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (param_1 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar5);
    iVar1 = FUN_0ca47eb0(2);
    unaff_r5 = *(int *)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -4);
    UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x10);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(code **)((int)register0x00000054 + -0x10) = UNRECOVERED_JUMPTABLE;
    iVar10 = 10;
    FUN_0ca47e70(iVar1);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar1);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar1), iVar4 < 0)))) {
      iVar10 = -1;
    }
    FUN_0ca47e80(iVar1);
    return iVar10;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),
               uVar5);
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        puVar9 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,puVar9);
    return iVar1;
  }
  uVar5 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar5,0x2cbf6854,puVar9);
  uVar5 = FUN_0ca47eb0(2);
  iVar1 = FUN_0ca47a88(10,uVar5);
  return iVar1;
}


