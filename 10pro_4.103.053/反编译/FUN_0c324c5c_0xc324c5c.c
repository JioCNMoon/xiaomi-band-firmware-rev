// FUN_0c324c5c @ 0xc324c5c  (thumb)

uint FUN_0c324c5c(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *unaff_r4;
  uint *puVar15;
  uint uVar16;
  uint unaff_r5;
  uint uVar17;
  undefined1 *unaff_r7;
  int iVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  uint in_lr;
  undefined8 uVar22;
  uint auStack_584 [2];
  int iStack_57c;
  char acStack_578 [84];
  uint auStack_524 [32];
  uint uStack_4a4;
  undefined1 auStack_4a0 [856];
  char acStack_148 [172];
  undefined1 *puStack_9c;
  undefined1 auStack_78 [7];
  undefined1 auStack_71 [5];
  undefined1 *puStack_6c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  puVar20 = &uStack_58;
  puVar15 = &uStack_58;
  if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
    puVar15 = (uint *)unaff_r7;
    if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
      if (param_3 == 0x20) {
        FUN_0c31f788(param_1,&uStack_58);
        FUN_0c318c5c(param_1,&uStack_58,0x20);
        uStack_28 = FUN_0c324150(param_1);
        if (uStack_28 == 0) {
          uVar12 = uStack_58 << 0x18 | (uStack_58 >> 8 & 0xff) << 0x10 |
                   (uStack_58 >> 0x10 & 0xff) << 8 | uStack_58 >> 0x18;
          uVar8 = uStack_54 << 0x18 | (uStack_54 >> 8 & 0xff) << 0x10 |
                  (uStack_54 >> 0x10 & 0xff) << 8 | uStack_54 >> 0x18;
          uStack_20 = uVar12 | (int)uVar12 >> 0x1f;
          uVar11 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 |
                   (uStack_50 >> 0x10 & 0xff) << 8 | uStack_50 >> 0x18;
          uStack_1c = uVar8 | (int)uVar8 >> 0x1f;
          uVar9 = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                  (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18;
          uVar16 = uStack_48 << 0x18 | (uStack_48 >> 8 & 0xff) << 0x10 |
                   (uStack_48 >> 0x10 & 0xff) << 8 | uStack_48 >> 0x18;
          uStack_30 = uVar16 | (int)uVar16 >> 0x1f;
          uStack_34 = uVar9 | (int)uVar9 >> 0x1f;
          uVar17 = uStack_44 << 0x18 | (uStack_44 >> 8 & 0xff) << 0x10 |
                   (uStack_44 >> 0x10 & 0xff) << 8 | uStack_44 >> 0x18;
          uStack_2c = uVar17 | (int)uVar17 >> 0x1f;
          uVar21 = (int)puStack_40 << 0x18 | ((uint)puStack_40 >> 8 & 0xff) << 0x10 |
                   ((uint)puStack_40 >> 0x10 & 0xff) << 8 | (uint)puStack_40 >> 0x18;
          uStack_38 = uVar11 | (int)uVar11 >> 0x1f;
          uVar10 = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                   (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18;
          uStack_28 = uVar21 | (int)uVar21 >> 0x1f;
          uStack_24 = uVar10 | (int)uVar10 >> 0x1f;
          if ((int)(uVar12 | uVar8 | uVar11 | uVar9 | uVar16 | uVar17 | uVar21 | uVar10) < 0) {
            uVar11 = FUN_0c31bcb0(param_1,0x2cbf7488);
            return uVar11;
          }
          uVar1 = *(ushort *)(param_1 + 0x362);
          if (-1 < *(short *)(param_1 + 0x362)) {
            if ((int)((uint)uVar1 << 0x1b) < 0) {
              *(ushort *)(param_1 + 0x362) =
                   ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
              FUN_0c31909c(param_1,param_2);
              uStack_28 = FUN_0c31bcb0(param_1,0x2cbf61a4);
            }
            else {
              *(ushort *)(param_1 + 0x362) = uVar1 | 0x10;
              FUN_0c31a4e8(param_1,param_1 + 0x318,&uStack_38,1);
              uStack_28 = FUN_0c31909c(param_1,param_2);
            }
          }
        }
        return uStack_28;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar7 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar7 = 0x2cbf7410;
    }
  }
  else {
    in_lr = 0xc324d8b;
    uVar22 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    param_1 = (int)uVar22;
    uVar2 = (undefined1)uVar22;
    *(undefined1 *)(param_3 + 0x10) = uVar2;
    *(undefined1 *)(iVar4 + 0x12) = uVar2;
    uStack_48 = CONCAT31(uStack_48._1_3_,uVar2);
    puStack_9c = auStack_78;
    uVar11 = *(uint *)(param_1 + 0xa0);
    if (-1 < (int)(uVar11 << 0x1f)) {
      puStack_6c = (undefined1 *)&uStack_58;
      puStack_40 = (undefined1 *)&uStack_58;
      uVar22 = FUN_0c31bc90(param_1,0x2cbf7420);
      uVar16 = (uint)((ulonglong)uVar22 >> 0x20);
      iVar6 = (int)uVar22;
      *(char *)(param_3 + 0x10) = (char)uVar22;
      *(char *)(uVar11 + 0x12) = (char)uVar22;
      iVar4 = *(uint *)(iVar6 + 0xa0) << 0x1f;
      auStack_584[0] = param_3;
      if (iVar4 < 0) {
        if ((*(uint *)(iVar6 + 0xa0) & 6) != 0) {
          puStack_9c = auStack_78;
          FUN_0c3245cc(iVar6,param_3);
          uVar11 = FUN_0c31bcb0(iVar6,0x2cbf7410);
          return uVar11;
        }
        if (param_3 < 0xe) {
          puStack_9c = auStack_78;
          FUN_0c3245cc(iVar6,param_3);
          uVar11 = FUN_0c31bcb0(iVar6,0x2cbbea88);
          return uVar11;
        }
        if (*(short *)(iVar6 + 0x362) < 0) {
          puStack_9c = auStack_78;
          uVar11 = FUN_0c3245cc(iVar6,param_3);
          return uVar11;
        }
        if ((int)((uint)*(ushort *)(iVar6 + 0x362) << 0x1d) < 0) {
          iVar4 = 0x2cbf7498;
          puStack_9c = auStack_78;
        }
        else {
          uVar11 = param_3;
          if (0x50 < param_3) {
            uVar11 = 0x51;
          }
          puStack_9c = auStack_78;
          FUN_0c31f788(iVar6,acStack_578,uVar11);
          param_3 = param_3 - uVar11;
          FUN_0c318c5c(iVar6,acStack_578,uVar11);
          auStack_584[0] = param_3;
          if (param_3 < 0xb) {
            FUN_0c3245cc(iVar6,param_3);
            uVar11 = FUN_0c31bcb0(iVar6,0x2cbbea88);
            return uVar11;
          }
          uVar17 = 0;
          pcVar13 = acStack_578;
          do {
            if (*pcVar13 == '\0') {
              if (0x4e < uVar17 - 1) goto LAB_0c324eea;
              uVar21 = uVar17 + 1;
              if ((uVar21 < uVar11) && (acStack_578[uVar17 + 1] == '\0')) {
                iVar4 = FUN_0c323da8(iVar6,0x69434350);
                if (iVar4 != 0) {
                  iVar4 = *(int *)(iVar6 + 200);
                  goto LAB_0c324ffa;
                }
                func_0x0c596e18(auStack_524,0,0x84);
                *(uint *)(iVar6 + 0xb4) = (uVar11 - 2) - uVar17;
                *(char **)(iVar6 + 0xb0) = acStack_578 + uVar17 + 2;
                iStack_57c = 0x84;
                iVar4 = iVar6;
                unaff_r5 = uVar16;
                if (*(int *)(iVar6 + 0xac) != *(int *)(iVar6 + 0x148)) goto LAB_0c325170;
                *(uint **)(iVar6 + 0xbc) = auStack_524;
                *(undefined4 *)(iVar6 + 0xc0) = 0;
                FUN_0c323fdc(iVar6,auStack_4a0,auStack_584,&iStack_57c,0);
                if (iStack_57c != 0) goto LAB_0c324fec;
                iVar19 = iVar6 + 0x318;
                uVar11 = auStack_524[0] << 0x18 | (auStack_524[0] >> 8 & 0xff) << 0x10 |
                         (auStack_524[0] >> 0x10 & 0xff) << 8 | auStack_524[0] >> 0x18;
                iVar4 = FUN_0c3192a0(iVar6,iVar19,acStack_578,uVar11);
                if ((iVar4 == 0) ||
                   (iVar4 = FUN_0c3192f8(iVar6,iVar19,acStack_578,uVar11,auStack_524,
                                         *(undefined1 *)(iVar6 + 0x17b)), iVar4 == 0))
                goto LAB_0c32504a;
                iVar4 = *(int *)(iVar6 + 0x2d0);
                if (iVar4 == 0) {
LAB_0c325186:
                  iVar4 = FUN_0c31bf40(iVar6,uVar11);
                  if (iVar4 == 0) {
                    iVar4 = 0x2cbf6e20;
                    *(undefined4 *)(iVar6 + 0xac) = 0;
                    goto LAB_0c324ef0;
                  }
                  func_0x0c596e18(iVar4,0,uVar11);
                  *(int *)(iVar6 + 0x2d0) = iVar4;
                  *(uint *)(iVar6 + 0x2d4) = uVar11;
                }
                else if (*(uint *)(iVar6 + 0x2d4) < uVar11) {
                  *(undefined4 *)(iVar6 + 0x2d0) = 0;
                  *(undefined4 *)(iVar6 + 0x2d4) = 0;
                  FUN_0c31c09c(iVar6,iVar4);
                  goto LAB_0c325186;
                }
                func_0x0c595e30(iVar4,auStack_524,0x84);
                uVar17 = uStack_4a4 << 0x18 | (uStack_4a4 >> 8 & 0xff) << 0x10 |
                         (uStack_4a4 >> 0x10 & 0xff) << 8 | uStack_4a4 >> 0x18;
                iVar18 = uVar17 * 0xc;
                iStack_57c = iVar18;
                if (*(int *)(iVar6 + 0xac) == *(int *)(iVar6 + 0x148)) {
                  *(int *)(iVar6 + 0xbc) = iVar4 + 0x84;
                  *(undefined4 *)(iVar6 + 0xc0) = 0;
                  FUN_0c323fdc(iVar6,auStack_4a0,auStack_584,&iStack_57c,0);
                }
                else {
                  *(undefined4 *)(iVar6 + 200) = 0x2cbf732c;
                }
                if (iStack_57c != 0) goto LAB_0c324fec;
                iVar5 = FUN_0c319558(iVar6,iVar19,acStack_578,uVar11,iVar4);
                if (iVar5 == 0) {
LAB_0c32504a:
                  *(undefined4 *)(iVar6 + 0xac) = 0;
                  FUN_0c3245cc(iVar6,auStack_584[0]);
                  *(ushort *)(iVar6 + 0x362) =
                       ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10) >> 1)
                  ;
                  uVar11 = FUN_0c31909c(iVar6,uVar16);
                  return uVar11;
                }
                iStack_57c = (uVar11 - 0x84) + uVar17 * -0xc;
                if (*(int *)(iVar6 + 0xac) == *(int *)(iVar6 + 0x148)) {
                  *(int *)(iVar6 + 0xbc) = iVar18 + 0x84 + iVar4;
                  *(undefined4 *)(iVar6 + 0xc0) = 0;
                  FUN_0c323fdc(iVar6,auStack_4a0,auStack_584,&iStack_57c,1);
                }
                else {
                  *(undefined4 *)(iVar6 + 200) = 0x2cbf732c;
                }
                uVar17 = auStack_584[0];
                if (auStack_584[0] == 0) {
                  if (iStack_57c != 0) {
LAB_0c325230:
                    iVar4 = *(int *)(iVar6 + 200);
                    *(undefined4 *)(iVar6 + 0xac) = 0;
                    param_3 = auStack_584[0];
                    goto LAB_0c324ffa;
                  }
                }
                else {
                  if ((*(uint *)(iVar6 + 0xa4) & 0x100000) == 0) {
                    iVar4 = 0x2cbf734c;
                    *(undefined4 *)(iVar6 + 0xac) = 0;
                    goto LAB_0c324ef0;
                  }
                  if (iStack_57c != 0) goto LAB_0c325230;
                  FUN_0c31b8f4(iVar6,0x2cbf734c);
                }
                FUN_0c3245cc(iVar6,uVar17);
                uVar17 = FUN_0c3195e8(iVar6,iVar19,iVar4,*(undefined4 *)(iVar6 + 0xe0));
                if (uVar16 != 0) {
                  FUN_0c318e7c(iVar6,uVar16,0x10,0);
                  iVar19 = FUN_0c31bf40(iVar6,uVar21);
                  *(int *)(uVar16 + 0x74) = iVar19;
                  if (iVar19 == 0) {
                    *(ushort *)(iVar6 + 0x362) = *(ushort *)(iVar6 + 0x362) | 0x8000;
                    FUN_0c31909c(iVar6,uVar16);
                    *(undefined4 *)(iVar6 + 0xac) = 0;
                    *(ushort *)(iVar6 + 0x362) = *(ushort *)(iVar6 + 0x362) | 0x8000;
                    FUN_0c31909c(iVar6,uVar16);
                    iVar4 = 0x2cbf6e20;
                    goto LAB_0c324f10;
                  }
                  func_0x0c595e30(iVar19,acStack_578,uVar21);
                  uVar17 = *(uint *)(uVar16 + 0xf4);
                  *(undefined4 *)(iVar6 + 0x2d0) = 0;
                  *(uint *)(uVar16 + 0x7c) = uVar11;
                  *(int *)(uVar16 + 0x78) = iVar4;
                  *(uint *)(uVar16 + 0xf4) = uVar17 | 0x10;
                  *(uint *)(uVar16 + 8) = *(uint *)(uVar16 + 8) | 0x1000;
                  uVar17 = FUN_0c31909c(iVar6,uVar16);
                }
                *(undefined4 *)(iVar6 + 0xac) = 0;
                return uVar17;
              }
              break;
            }
            uVar17 = uVar17 + 1;
            if (uVar17 == 0x50) {
LAB_0c324eea:
              iVar4 = 0x2cbf74c4;
              goto LAB_0c324ef0;
            }
            pcVar13 = pcVar13 + 1;
          } while (uVar17 != uVar11);
          iVar4 = 0x2cbf74ac;
        }
LAB_0c324ef0:
        FUN_0c3245cc(iVar6,auStack_584[0]);
        *(ushort *)(iVar6 + 0x362) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10) >> 1);
        FUN_0c31909c(iVar6,uVar16);
      }
      else {
        FUN_0c31bc90(iVar6,0x2cbf7420);
LAB_0c325170:
        uVar22 = CONCAT44(unaff_r5,iVar4);
        *(undefined4 *)(iVar4 + 200) = 0x2cbf732c;
LAB_0c324fec:
        iVar4 = *(int *)((int)uVar22 + 200);
        *(undefined4 *)((int)uVar22 + 0xac) = 0;
        param_3 = auStack_584[0];
LAB_0c324ffa:
        iVar6 = (int)uVar22;
        FUN_0c3245cc(iVar6,param_3);
        *(ushort *)(iVar6 + 0x362) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10) >> 1);
        uVar11 = FUN_0c31909c(iVar6,(int)((ulonglong)uVar22 >> 0x20));
        if (iVar4 == 0) {
          return uVar11;
        }
      }
LAB_0c324f10:
      uVar11 = FUN_0c31bcb0(iVar6,iVar4);
      return uVar11;
    }
    if ((uVar11 & 6) == 0) {
      if (param_3 == 1) {
        puStack_6c = (undefined1 *)&uStack_58;
        puStack_40 = (undefined1 *)&uStack_58;
        FUN_0c31f788(param_1,auStack_71);
        FUN_0c318c5c(param_1,auStack_71,1);
        uVar11 = FUN_0c324150(param_1);
        if ((uVar11 == 0) && (-1 < *(short *)(param_1 + 0x362))) {
          if ((int)((uint)*(ushort *)(param_1 + 0x362) << 0x1d) < 0) {
            *(ushort *)(param_1 + 0x362) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x362) << 0x11) >> 0x10) >> 1);
            FUN_0c31909c(param_1,iVar4);
            uVar11 = FUN_0c31bcb0(param_1,0x2cbf7498);
          }
          else {
            FUN_0c319110(param_1,param_1 + 0x318,auStack_71[0]);
            uVar11 = FUN_0c31909c(param_1,iVar4);
          }
        }
        return uVar11;
      }
      puStack_6c = (undefined1 *)&uStack_58;
      puStack_40 = (undefined1 *)&uStack_58;
      FUN_0c3245cc(param_1,param_3);
      uVar7 = 0x2cd01e3c;
      register0x00000054 = (BADSPACEBASE *)&uStack_58;
      unaff_r4 = puStack_6c;
      puVar15 = puVar20;
    }
    else {
      puStack_6c = (undefined1 *)&uStack_58;
      puStack_40 = (undefined1 *)&uStack_58;
      FUN_0c3245cc(param_1,param_3);
      uVar7 = 0x2cbf7410;
      register0x00000054 = (BADSPACEBASE *)&uStack_58;
      unaff_r4 = puStack_6c;
    }
  }
  uVar22 = CONCAT44(uVar7,param_1);
  uVar11 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < (int)uVar11) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)puVar15;
    uVar16 = 0xc31bcc5;
    uVar22 = FUN_0c31bc90();
    pcVar13 = (char *)((ulonglong)uVar22 >> 0x20);
    iVar4 = (int)uVar22;
    *(uint *)((int)register0x00000054 + -0xc) = uVar16;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar15 = (uint *)((int)register0x00000054 + -0x14);
    *puVar15 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar11;
    uVar11 = *(uint *)(iVar4 + 0xa0) & 0x8000;
    if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
      if ((uVar11 == 0) || (uVar11 = *(uint *)(iVar4 + 0x148), uVar11 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar16 = *puVar15;
        *(uint *)((int)register0x00000054 + -0xc) = *(uint *)((int)register0x00000054 + -0xc);
        *(uint *)((int)register0x00000054 + -0x10) = *(uint *)((int)register0x00000054 + -0x10);
        *puVar15 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar16;
        pcVar14 = pcVar13;
        if (iVar4 != 0) {
          if (*pcVar13 == '#') {
            if (pcVar13[1] == ' ') {
              pcVar14 = pcVar13 + 1;
            }
            else if (pcVar13[2] == ' ') {
              pcVar14 = pcVar13 + 2;
            }
            else if (pcVar13[3] == ' ') {
              pcVar14 = pcVar13 + 3;
            }
            else if (pcVar13[4] == ' ') {
              pcVar14 = pcVar13 + 4;
            }
            else if (pcVar13[5] == ' ') {
              pcVar14 = pcVar13 + 5;
            }
            else if (pcVar13[6] == ' ') {
              pcVar14 = pcVar13 + 6;
            }
            else if (pcVar13[7] == ' ') {
              pcVar14 = pcVar13 + 7;
            }
            else if (pcVar13[8] == ' ') {
              pcVar14 = pcVar13 + 8;
            }
            else if (pcVar13[9] == ' ') {
              pcVar14 = pcVar13 + 9;
            }
            else if (pcVar13[10] == ' ') {
              pcVar14 = pcVar13 + 10;
            }
            else if (pcVar13[0xb] == ' ') {
              pcVar14 = pcVar13 + 0xb;
            }
            else if (pcVar13[0xc] == ' ') {
              pcVar14 = pcVar13 + 0xc;
            }
            else if (pcVar13[0xd] == ' ') {
              pcVar14 = pcVar13 + 0xd;
            }
            else if (pcVar13[0xe] == ' ') {
              pcVar14 = pcVar13 + 0xe;
            }
            else {
              pcVar14 = pcVar13 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*UNRECOVERED_JUMPTABLE)(iVar4,pcVar14);
            return uVar11;
          }
        }
        uVar7 = FUN_0ca47eb0(2,pcVar13,uVar11,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar7,0x2cbf6854,pcVar14);
        iVar4 = FUN_0ca47eb0(2);
        uVar11 = *(uint *)((int)register0x00000054 + -0x18);
        uVar16 = *puVar15;
        uVar17 = *(uint *)((int)register0x00000054 + -0x10);
        uVar21 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar11 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
        FUN_0c31bab8(iVar4,pcVar13);
      }
      uVar22 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar15;
    puVar15 = *(uint **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar4 = (int)uVar22;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = puVar15;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar15 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar4 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar7);
    iVar4 = FUN_0ca47eb0(2);
    uVar11 = *(uint *)((int)register0x00000054 + -0x10);
    uVar16 = *(uint *)((int)register0x00000054 + -0xc);
    uVar17 = *(uint *)((int)register0x00000054 + -8);
    uVar21 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar21;
    *(uint *)((int)register0x00000054 + -8) = uVar17;
    *(uint *)((int)register0x00000054 + -0xc) = uVar16;
    *(uint *)((int)register0x00000054 + -0x10) = uVar11;
    uVar11 = 10;
    FUN_0ca47e70(iVar4);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar6 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar4);
    if ((iVar6 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar6 = FUN_0ca47954(iVar4), iVar6 < 0)))) {
      uVar11 = 0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return uVar11;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar7);
  if ((char)*(uint *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar15 = (uint *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
        puVar15 = (uint *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar15 = (uint *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar11 = (*UNRECOVERED_JUMPTABLE)(iVar4,puVar15);
    return uVar11;
  }
  uVar7 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar7,0x2cbf6854,puVar15);
  uVar7 = FUN_0ca47eb0(2);
  uVar11 = FUN_0ca47a88(10,uVar7);
  return uVar11;
}


