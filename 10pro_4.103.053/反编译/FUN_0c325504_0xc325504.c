// FUN_0c325504 @ 0xc325504  (thumb)

int FUN_0c325504(int param_1,int param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  char *pcVar8;
  int iVar9;
  ushort *unaff_r4;
  ushort *puVar10;
  int iVar11;
  int unaff_r5;
  uint uVar12;
  int iVar13;
  ushort *unaff_r7;
  uint unaff_r8;
  ushort *puVar14;
  int iVar15;
  int in_lr;
  undefined8 uVar16;
  byte abStack_16c [4];
  ushort *puStack_168;
  ushort auStack_150 [2];
  undefined2 uStack_14c;
  ushort uStack_14a;
  ushort uStack_148;
  byte abStack_144 [2];
  undefined4 uStack_142;
  undefined4 uStack_13e;
  undefined1 uStack_13a;
  undefined1 *puStack_138;
  ushort *puStack_134;
  int aiStack_120 [2];
  ushort uStack_118;
  ushort uStack_116;
  ushort uStack_114;
  undefined1 uStack_108;
  undefined1 uStack_103;
  ushort *puStack_100;
  
  iVar7 = *(int *)(param_1 + 0xa0);
  puVar10 = &uStack_118;
  if (iVar7 << 0x1f < 0) {
    if (iVar7 << 0x1d < 0) {
LAB_0c3255be:
      FUN_0c3245cc(param_1,param_3);
      uVar5 = 0x2cbf7410;
    }
    else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x1b)) {
      cVar1 = *(char *)(param_1 + 0x17b);
      if (cVar1 == '\0') {
        if (param_3 == 2) {
          FUN_0c31f788(param_1,puVar10,2);
          FUN_0c318c5c(param_1,puVar10,2);
          *(undefined2 *)(param_1 + 0x174) = 1;
          *(ushort *)(param_1 + 0x1e8) = (ushort)((uStack_118 & 0xff) << 8) | uStack_118 >> 8;
LAB_0c32558c:
          iVar7 = FUN_0c324150(param_1);
          if (iVar7 != 0) {
            *(undefined2 *)(param_1 + 0x174) = 0;
            return iVar7;
          }
          aiStack_120[0] = param_1 + 0x1e0;
          iVar7 = FUN_0c327fc8(param_1,param_2,puVar10,*(undefined2 *)(param_1 + 0x174));
          return iVar7;
        }
      }
      else if (cVar1 == '\x02') {
        if (param_3 == 6) {
          FUN_0c31f788(param_1,puVar10,6);
          FUN_0c318c5c(param_1,puVar10,6);
          *(ushort *)(param_1 + 0x1e2) = (ushort)((uStack_118 & 0xff) << 8) | uStack_118 >> 8;
          *(undefined2 *)(param_1 + 0x174) = 1;
          *(ushort *)(param_1 + 0x1e4) = (ushort)((uStack_116 & 0xff) << 8) | uStack_116 >> 8;
          *(ushort *)(param_1 + 0x1e6) = (ushort)((uStack_114 & 0xff) << 8) | uStack_114 >> 8;
          goto LAB_0c32558c;
        }
      }
      else {
        if (cVar1 != '\x03') {
          FUN_0c3245cc(param_1,param_3);
          uVar5 = 0x2cbf7560;
          goto code_r0x0c31bcb0;
        }
        if (-1 < iVar7 << 0x1e) goto LAB_0c3255be;
        if ((param_3 <= *(ushort *)(param_1 + 0x16c)) && (param_3 - 1 < 0x100)) {
          FUN_0c31f788(param_1,puVar10,param_3);
          FUN_0c318c5c(param_1,puVar10,param_3);
          *(short *)(param_1 + 0x174) = (short)param_3;
          goto LAB_0c32558c;
        }
      }
      FUN_0c3245cc(param_1,param_3);
      uVar5 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar5 = 0x2cbf61a4;
    }
  }
  else {
    in_lr = 0xc32565b;
    uVar16 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    param_1 = (int)uVar16;
    uStack_108 = (undefined1)uVar16;
    *(undefined1 *)(param_3 + 0x10) = uStack_108;
    puVar14 = auStack_150;
    unaff_r7 = auStack_150;
    uVar6 = *(uint *)(param_1 + 0xa0);
    uVar12 = uVar6 & 1;
    puStack_134 = puVar10;
    uStack_103 = uStack_108;
    puStack_100 = puVar10;
    if (uVar12 == 0) {
      in_lr = 0xc3257d9;
      uVar16 = FUN_0c31bc90(param_1,0x2cbf7420);
      iVar7 = (int)((ulonglong)uVar16 >> 0x20);
      param_1 = (int)uVar16;
      *(char *)(iVar7 + 0x16) = (char)auStack_150;
      uStack_13a = (undefined1)uVar16;
      *(undefined1 *)(param_3 + 0x10) = uStack_13a;
      uStack_13e = CONCAT13((char)auStack_150,(undefined3)uStack_13e);
      uStack_142._0_3_ = CONCAT12(uStack_13a,(undefined2)uStack_142);
      if (*(int *)(param_1 + 0xa0) << 0x1f < 0) {
        if (param_3 < 2) {
          puStack_168 = auStack_150;
          puStack_138 = (undefined1 *)auStack_150;
          FUN_0c3245cc(param_1,param_3);
          uVar5 = 0x2cbbea88;
          register0x00000054 = (BADSPACEBASE *)auStack_150;
          unaff_r4 = puStack_168;
          goto code_r0x0c31bcb0;
        }
        if ((iVar7 != 0) && ((*(uint *)(iVar7 + 8) & 0x10000) == 0)) {
          *(uint *)(iVar7 + 0xf4) = *(uint *)(iVar7 + 0xf4) | 0x8000;
          puStack_168 = auStack_150;
          puStack_138 = (undefined1 *)auStack_150;
          iVar9 = FUN_0c31c068(param_1,param_3);
          *(int *)(iVar7 + 0xd4) = iVar9;
          uVar6 = 0;
          if (iVar9 != 0) {
            while( true ) {
              FUN_0c31f788(param_1,abStack_16c,1);
              FUN_0c318c5c(param_1,abStack_16c,1);
              *(byte *)(*(int *)(iVar7 + 0xd4) + uVar6) = abStack_16c[0];
              if (((uVar6 == 1) && ((abStack_16c[0] & 0xfb) != 0x49)) &&
                 (**(byte **)(iVar7 + 0xd4) != abStack_16c[0])) break;
              uVar6 = uVar6 + 1;
              if (param_3 == uVar6) {
                iVar9 = FUN_0c324150(param_1);
                if (iVar9 == 0) {
                  FUN_0c327828(param_1,iVar7,param_3,*(undefined4 *)(iVar7 + 0xd4));
                }
LAB_0c32589e:
                iVar9 = FUN_0c31c09c(param_1,*(undefined4 *)(iVar7 + 0xd4));
                *(undefined4 *)(iVar7 + 0xd4) = 0;
                return iVar9;
              }
            }
            FUN_0c3245cc(param_1,param_3 - 2);
            FUN_0c31bcb0(param_1,0x2cbf75b0);
            goto LAB_0c32589e;
          }
          goto LAB_0c3258e2;
        }
        puStack_168 = auStack_150;
        puStack_138 = (undefined1 *)auStack_150;
        FUN_0c3245cc(param_1,param_3);
        uVar5 = 0x2cbf61a4;
      }
      else {
        puStack_168 = auStack_150;
        puStack_138 = (undefined1 *)auStack_150;
        FUN_0c31bc90(param_1,0x2cbf7420);
        param_1 = unaff_r5;
        param_3 = unaff_r8;
LAB_0c3258e2:
        FUN_0c3245cc(param_1,param_3);
        uVar5 = 0x2cbf6e20;
      }
      register0x00000054 = (BADSPACEBASE *)auStack_150;
      unaff_r4 = puStack_168;
      unaff_r7 = puVar14;
    }
    else {
      unaff_r7 = puVar10;
      if ((int)(uVar6 << 0x1d) < 0) {
LAB_0c32570c:
        FUN_0c3245cc(param_1);
        uVar5 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)aiStack_120;
        unaff_r4 = puStack_134;
      }
      else {
        if (*(byte *)(param_1 + 0x17b) == 3) {
          if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0c32570c;
          if ((iVar7 != 0) && (*(int *)(iVar7 + 8) << 0x1a < 0)) goto LAB_0c32572c;
LAB_0c3256a6:
          if (uVar12 == param_3) {
            FUN_0c31f788(param_1,&uStack_14c,uVar12);
            FUN_0c318c5c(param_1,&uStack_14c,uVar12);
            iVar9 = FUN_0c324150(param_1);
            if (iVar9 != 0) {
              return iVar9;
            }
            abStack_144[0] = (byte)uStack_14c;
            uVar6 = (uint)(byte)uStack_14c;
            if (*(byte *)(param_1 + 0x17b) == 3) {
              if ((iVar7 == 0) || (*(ushort *)(iVar7 + 0x14) == 0)) {
                uVar2 = 0;
                uStack_142 = 0;
              }
              else {
                if (*(ushort *)(iVar7 + 0x14) <= uVar6) {
                  iVar7 = FUN_0c31bcb0(param_1,0x2cbf757c);
                  return iVar7;
                }
                iVar9 = *(int *)(param_1 + 0x168) + uVar6 * 3;
                uStack_142 = (uint)CONCAT12(*(undefined1 *)(iVar9 + 1),
                                            (ushort)*(byte *)(*(int *)(param_1 + 0x168) + uVar6 * 3)
                                           );
                uVar2 = (ushort)*(byte *)(iVar9 + 2);
              }
              uStack_13e = (uint)uVar2;
            }
            else {
              uVar12 = (uint)*(byte *)(param_1 + 0x17c);
              if ((int)((uint)*(byte *)(param_1 + 0x17b) << 0x1e) < 0) {
                if ((uVar12 < 9) &&
                   ((char)uStack_148 != '\0' || ((char)uStack_14a != '\0' || (byte)uStack_14c != 0))
                   ) {
                  iVar7 = FUN_0c31bcb0(param_1,0x2cbf75a0);
                  return iVar7;
                }
                uStack_142 = CONCAT22((ushort)((uStack_14a & 0xff) << 8) | uStack_14a >> 8,
                                      (ushort)((uStack_14c & 0xff) << 8) | uStack_14c >> 8);
                abStack_144[0] = 0;
                uStack_13e = (uint)(ushort)((ushort)((uStack_148 & 0xff) << 8) | uStack_148 >> 8);
              }
              else {
                if ((uVar12 < 9) && ((uVar6 != 0 || (uStack_14c._1_1_ >> uVar12 != 0)))) {
                  iVar7 = FUN_0c31bcb0(param_1,0x2cbf758c);
                  return iVar7;
                }
                abStack_144[0] = 0;
                uStack_142 = (uStack_14c & 0xff) << 8 | (uint)(uStack_14c >> 8);
                uStack_142 = uStack_142 | uStack_142 << 0x10;
                uStack_13e = uStack_142;
              }
            }
            iVar7 = FUN_0c3277f8(param_1,iVar7,abStack_144);
            return iVar7;
          }
          FUN_0c3245cc(param_1);
          uVar5 = 0x2cd01e3c;
        }
        else {
          if ((iVar7 == 0) || (-1 < *(int *)(iVar7 + 8) << 0x1a)) {
            if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
              uVar12 = 2;
            }
            else {
              uVar12 = 6;
            }
            goto LAB_0c3256a6;
          }
LAB_0c32572c:
          FUN_0c3245cc(param_1);
          uVar5 = 0x2cbf61a4;
        }
        register0x00000054 = (BADSPACEBASE *)aiStack_120;
        unaff_r4 = puStack_134;
      }
    }
  }
code_r0x0c31bcb0:
  uVar16 = CONCAT44(uVar5,param_1);
  iVar7 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < iVar7) {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(ushort **)((int)register0x00000054 + -8) = unaff_r7;
    iVar11 = 0xc31bcc5;
    uVar16 = FUN_0c31bc90();
    pcVar4 = (char *)((ulonglong)uVar16 >> 0x20);
    iVar9 = (int)uVar16;
    *(int *)((int)register0x00000054 + -0xc) = iVar11;
    *(ushort **)((int)register0x00000054 + -0x10) = (ushort *)((int)register0x00000054 + -8);
    puVar10 = (ushort *)((int)register0x00000054 + -0x14);
    *(ushort **)puVar10 = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = iVar7;
    uVar6 = *(uint *)(iVar9 + 0xa0) & 0x8000;
    if (*(int *)(iVar9 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar9 + 0x148), uVar6 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        iVar7 = *(int *)puVar10;
        *(int *)((int)register0x00000054 + -0xc) = *(int *)((int)register0x00000054 + -0xc);
        *(int *)((int)register0x00000054 + -0x10) = *(int *)((int)register0x00000054 + -0x10);
        *(int *)puVar10 = unaff_r5;
        *(int *)((int)register0x00000054 + -0x18) = iVar7;
        pcVar8 = pcVar4;
        if (iVar9 != 0) {
          if (*pcVar4 == '#') {
            if (pcVar4[1] == ' ') {
              pcVar8 = pcVar4 + 1;
            }
            else if (pcVar4[2] == ' ') {
              pcVar8 = pcVar4 + 2;
            }
            else if (pcVar4[3] == ' ') {
              pcVar8 = pcVar4 + 3;
            }
            else if (pcVar4[4] == ' ') {
              pcVar8 = pcVar4 + 4;
            }
            else if (pcVar4[5] == ' ') {
              pcVar8 = pcVar4 + 5;
            }
            else if (pcVar4[6] == ' ') {
              pcVar8 = pcVar4 + 6;
            }
            else if (pcVar4[7] == ' ') {
              pcVar8 = pcVar4 + 7;
            }
            else if (pcVar4[8] == ' ') {
              pcVar8 = pcVar4 + 8;
            }
            else if (pcVar4[9] == ' ') {
              pcVar8 = pcVar4 + 9;
            }
            else if (pcVar4[10] == ' ') {
              pcVar8 = pcVar4 + 10;
            }
            else if (pcVar4[0xb] == ' ') {
              pcVar8 = pcVar4 + 0xb;
            }
            else if (pcVar4[0xc] == ' ') {
              pcVar8 = pcVar4 + 0xc;
            }
            else if (pcVar4[0xd] == ' ') {
              pcVar8 = pcVar4 + 0xd;
            }
            else if (pcVar4[0xe] == ' ') {
              pcVar8 = pcVar4 + 0xe;
            }
            else {
              pcVar8 = pcVar4 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar9 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar7 = (*UNRECOVERED_JUMPTABLE)(iVar9,pcVar8);
            return iVar7;
          }
        }
        uVar5 = FUN_0ca47eb0(2,pcVar4,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar8);
        iVar7 = FUN_0ca47eb0(2);
        iVar9 = *(int *)((int)register0x00000054 + -0x18);
        iVar11 = *(int *)puVar10;
        iVar13 = *(int *)((int)register0x00000054 + -0x10);
        iVar15 = *(int *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar9 + 0x148) == 0)) {
        FUN_0c31bab8(iVar9,pcVar4);
      }
      uVar16 = FUN_0c31bc90();
    }
    unaff_r4 = *(ushort **)puVar10;
    unaff_r7 = *(ushort **)((int)register0x00000054 + -0x10);
    in_lr = *(int *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(ushort **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(ushort **)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar10 = (ushort *)((int)register0x00000054 + -0xe8);
  if (iVar7 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar5);
    iVar7 = FUN_0ca47eb0(2);
    iVar9 = *(int *)((int)register0x00000054 + -0x10);
    iVar11 = *(int *)((int)register0x00000054 + -0xc);
    iVar13 = *(int *)((int)register0x00000054 + -8);
    iVar15 = *(int *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(int *)((int)register0x00000054 + -4) = iVar15;
    *(int *)((int)register0x00000054 + -8) = iVar13;
    *(int *)((int)register0x00000054 + -0xc) = iVar11;
    *(int *)((int)register0x00000054 + -0x10) = iVar9;
    iVar9 = 10;
    FUN_0ca47e70(iVar7);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar11 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar7);
    if ((iVar11 < 1) ||
       (((int)((uint)*(byte *)(iVar7 + 0x7e) << 0x1d) < 0 &&
        (iVar11 = FUN_0ca47954(iVar7), iVar11 < 0)))) {
      iVar9 = -1;
    }
    FUN_0ca47e80(iVar7);
    return iVar9;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar7 + 0x148),(ushort *)((int)register0x00000054 + -0xe8),uVar5);
  if ((char)*(ushort *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe7);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe3);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xdf);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xde) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar10 = (ushort *)((int)register0x00000054 + -0xdb);
    }
    else {
      if ((char)*(ushort *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x7c);
        puVar10 = (ushort *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar10 = (ushort *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    iVar7 = (*UNRECOVERED_JUMPTABLE)(iVar7,puVar10);
    return iVar7;
  }
  uVar5 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar5,0x2cbf6854,puVar10);
  uVar5 = FUN_0ca47eb0(2);
  iVar7 = FUN_0ca47a88(10,uVar5);
  return iVar7;
}


