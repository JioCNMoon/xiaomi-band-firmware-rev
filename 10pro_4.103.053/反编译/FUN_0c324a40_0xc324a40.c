// FUN_0c324a40 @ 0xc324a40  (thumb)

uint FUN_0c324a40(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *unaff_r4;
  undefined1 uVar15;
  uint *puVar16;
  uint uVar17;
  uint unaff_r5;
  uint uVar18;
  uint *unaff_r7;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *puVar23;
  uint *puVar25;
  uint uVar26;
  uint in_lr;
  undefined8 uVar27;
  uint auStack_5c4 [2];
  int iStack_5bc;
  char acStack_5b8 [84];
  uint auStack_564 [32];
  uint uStack_4e4;
  undefined1 auStack_4e0 [144];
  int iStack_450;
  int iStack_44c;
  uint uStack_448;
  int iStack_444;
  undefined1 *puStack_440;
  undefined4 uStack_43c;
  uint auStack_438 [215];
  undefined1 *puStack_dc;
  undefined1 auStack_b8 [7];
  undefined1 auStack_b1 [5];
  undefined1 *puStack_ac;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 *puStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 *puStack_54;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_20 [4];
  uint auStack_1c [2];
  undefined1 *puVar22;
  undefined1 *puVar24;
  
  puVar21 = auStack_20;
  puVar22 = auStack_20;
  if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
    if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
      if (param_3 == 4) {
        FUN_0c31f788(param_1,auStack_1c);
        FUN_0c318c5c(param_1,auStack_1c,4);
        uVar5 = FUN_0c324150(param_1);
        if (uVar5 == 0) {
          uVar5 = auStack_1c[0] << 0x18 | (auStack_1c[0] >> 8 & 0xff) << 0x10 |
                  (auStack_1c[0] >> 0x10 & 0xff) << 8 | auStack_1c[0] >> 0x18;
          FUN_0c318f80(param_1,param_1 + 0x318,uVar5 | (int)uVar5 >> 0x1f);
          uVar5 = FUN_0c31909c(param_1,param_2);
        }
        return uVar5;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar8 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar8 = 0x2cbf7410;
    }
  }
  else {
    in_lr = 0xc324ac9;
    uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar4 = (int)((ulonglong)uVar27 >> 0x20);
    param_1 = (int)uVar27;
    *(char *)(param_3 + 0x10) = (char)uVar27;
    puVar23 = auStack_40;
    puVar24 = auStack_40;
    if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
      if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
        if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 8) << 0x1e)) {
          if (*(char *)(param_1 + 0x17b) == '\x03') {
            if (param_3 == 3) {
              uStack_3c = 0x8080808;
              puStack_38 = auStack_20;
              FUN_0c31f788(param_1,&uStack_3c,3);
              FUN_0c318c5c(param_1,&uStack_3c,3);
              uVar5 = FUN_0c324150(param_1);
              if (uVar5 != 0) {
                return uVar5;
              }
              uVar5 = uStack_3c & 0xff;
              if ((uVar5 == 0) || (8 < uVar5)) goto LAB_0c324be4;
              uVar17 = 8;
              goto LAB_0c324b5a;
            }
          }
          else if ((param_3 == *(byte *)(param_1 + 0x17f)) && (param_3 < 5)) {
            bVar1 = *(byte *)(param_1 + 0x17c);
            uVar17 = (uint)bVar1;
            uStack_3c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
            puStack_38 = auStack_20;
            FUN_0c31f788(param_1,&uStack_3c,param_3);
            FUN_0c318c5c(param_1,&uStack_3c,param_3);
            uVar5 = FUN_0c324150(param_1);
            if (uVar5 != 0) {
              return uVar5;
            }
            uVar5 = uStack_3c & 0xff;
            if (param_3 == 0) goto LAB_0c324b7c;
            if ((uVar5 == 0) || (uVar17 < uVar5)) goto LAB_0c324be4;
            if (param_3 == 1) goto LAB_0c324b7c;
LAB_0c324b5a:
            uVar18 = uStack_3c >> 8 & 0xff;
            if (((uVar18 == 0) || (uVar17 < uVar18)) ||
               ((param_3 != 2 &&
                (((uVar18 = uStack_3c >> 0x10 & 0xff, uVar18 == 0 || (uVar17 < uVar18)) ||
                 ((param_3 == 4 && ((uStack_3c >> 0x18 == 0 || (uVar17 < uStack_3c >> 0x18))))))))))
            {
LAB_0c324be4:
              uVar5 = FUN_0c31bcb0(param_1,0x2cd01e3c);
              return uVar5;
            }
LAB_0c324b7c:
            if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
              *(uint *)(param_1 + 0x1d0) = uVar5 | uVar5 << 8 | uVar5 << 0x10 | uVar5 << 0x18;
              uVar15 = (char)(uStack_3c >> 8);
            }
            else {
              *(undefined2 *)(param_1 + 0x1d0) = (undefined2)uStack_3c;
              *(undefined1 *)(param_1 + 0x1d2) = uStack_3c._2_1_;
              uVar15 = uStack_3c._3_1_;
            }
            *(undefined1 *)(param_1 + 0x1d4) = uVar15;
            uVar5 = FUN_0c327cec(param_1,iVar4,param_1 + 0x1d0);
            return uVar5;
          }
          puStack_38 = auStack_20;
          FUN_0c31bcb0(param_1,0x2cd01e3c);
          if (param_3 == 0) {
LAB_0c324672:
            iVar4 = *(int *)(param_1 + 0x148) << 2;
            uVar5 = *(uint *)(param_1 + 0xa4);
            if (iVar4 < 0) goto LAB_0c324616;
LAB_0c324680:
            if ((int)(uVar5 << 0x14) < 0) goto LAB_0c324684;
          }
          else {
            if (param_1 == 0) {
              do {
                if (param_3 < 0x401) {
                  param_3 = 0;
                }
                else {
                  param_3 = param_3 - 0x400;
                }
              } while (param_3 != 0);
              goto LAB_0c324672;
            }
            do {
              unaff_r5 = param_3;
              if (0x3ff < param_3) {
                unaff_r5 = 0x400;
              }
              FUN_0c31f788(param_1,auStack_438,unaff_r5);
              param_3 = param_3 - unaff_r5;
              FUN_0c318c5c(param_1,auStack_438,unaff_r5);
            } while (param_3 != 0);
            uVar5 = *(uint *)(param_1 + 0xa4);
            iVar4 = *(int *)(param_1 + 0x148) << 2;
            if (-1 < iVar4) goto LAB_0c324680;
LAB_0c324616:
            if ((uVar5 & 0x300) == 0x300) {
LAB_0c324684:
              *(undefined4 *)(param_1 + 0x2dc) = 0x81;
              FUN_0c31f788(param_1,auStack_438,4);
              return 0;
            }
          }
          *(undefined4 *)(param_1 + 0x2dc) = 0x81;
          FUN_0c31f788(param_1,auStack_438,4);
          if (*(uint *)(param_1 + 0x164) ==
              (auStack_438[0] << 0x18 | (auStack_438[0] >> 8 & 0xff) << 0x10 |
               (auStack_438[0] >> 0x10 & 0xff) << 8 | auStack_438[0] >> 0x18)) {
            return 0;
          }
          iVar7 = *(int *)(param_1 + 0x148);
          if (iVar7 << 2 < 0) {
            if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
          }
          else {
            iVar7 = *(int *)(param_1 + 0xa4) << 0x15;
            if (iVar7 < 0) {
LAB_0c32464e:
              FUN_0c31b8f4(param_1,0x2cbf7340);
              return 1;
            }
          }
          uVar8 = 0xc3246a5;
          uVar27 = FUN_0c31bc90(param_1,0x2cbf7340);
          uVar5 = (uint)((ulonglong)uVar27 >> 0x20);
          iVar20 = (int)uVar27;
          *(char *)(iVar20 + 0xd) = (char)uVar27;
          iStack_450 = iVar7;
          iStack_44c = iVar4;
          uStack_448 = unaff_r5;
          iStack_444 = param_1;
          uStack_43c = uVar8;
          if (*(int *)(iVar20 + 0x2c0) == 0) {
            uVar17 = *(uint *)(iVar20 + 0x2b4);
            puStack_440 = (undefined1 *)auStack_438;
          }
          else {
            puStack_440 = (undefined1 *)auStack_438;
            FUN_0c31c09c();
            uVar17 = *(uint *)(iVar20 + 0x2b4);
            *(undefined4 *)(iVar20 + 0x2c0) = 0;
          }
          if ((uVar17 != 0) && (uVar17 < uVar5)) {
LAB_0c3246fe:
            FUN_0c3245cc(iVar20,uVar5);
            FUN_0c31bcb0(iVar20,0x2cbf73ec);
            return 0;
          }
          uVar17 = *(uint *)(iVar20 + 0x148);
          *(uint *)(iVar20 + 0x2b8) =
               uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
          *(uint *)(iVar20 + 0x2c4) = uVar5;
          *(char *)(iVar20 + 0x2c8) = (char)*(undefined4 *)(iVar20 + 0xa0);
          *(undefined1 *)(iVar20 + 700) = 0;
          if (uVar5 == 0) {
            *(undefined4 *)(iVar20 + 0x2c0) = 0;
          }
          else {
            iVar4 = FUN_0c31c068(iVar20,uVar5);
            *(int *)(iVar20 + 0x2c0) = iVar4;
            if (iVar4 == 0) goto LAB_0c3246fe;
            FUN_0c31f788(iVar20,iVar4,uVar5);
            FUN_0c318c5c(iVar20,iVar4,uVar5);
          }
          FUN_0c324150(iVar20);
          return 1;
        }
        puStack_38 = auStack_20;
        FUN_0c3245cc(param_1,param_3);
        uVar8 = 0x2cbf61a4;
        register0x00000054 = (BADSPACEBASE *)auStack_20;
        unaff_r4 = puStack_38;
        unaff_r7 = (uint *)puVar21;
      }
      else {
        puStack_38 = auStack_20;
        FUN_0c3245cc(param_1,param_3);
        uVar8 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)auStack_20;
        unaff_r4 = puStack_38;
        unaff_r7 = (uint *)puVar22;
      }
    }
    else {
      in_lr = 0xc324c4d;
      puStack_38 = auStack_20;
      uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
      uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
      param_1 = (int)uVar27;
      *(char *)(param_3 + 0x10) = (char)uVar27;
      puVar25 = &uStack_98;
      unaff_r7 = &uStack_98;
      if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
        if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
          if (param_3 == 0x20) {
            puStack_54 = auStack_40;
            FUN_0c31f788(param_1,&uStack_98);
            FUN_0c318c5c(param_1,&uStack_98,0x20);
            uStack_68 = FUN_0c324150(param_1);
            if (uStack_68 == 0) {
              uVar12 = uStack_98 << 0x18 | (uStack_98 >> 8 & 0xff) << 0x10 |
                       (uStack_98 >> 0x10 & 0xff) << 8 | uStack_98 >> 0x18;
              uVar9 = uStack_94 << 0x18 | (uStack_94 >> 8 & 0xff) << 0x10 |
                      (uStack_94 >> 0x10 & 0xff) << 8 | uStack_94 >> 0x18;
              uStack_60 = uVar12 | (int)uVar12 >> 0x1f;
              uVar5 = uStack_90 << 0x18 | (uStack_90 >> 8 & 0xff) << 0x10 |
                      (uStack_90 >> 0x10 & 0xff) << 8 | uStack_90 >> 0x18;
              uStack_5c = uVar9 | (int)uVar9 >> 0x1f;
              uVar10 = uStack_8c << 0x18 | (uStack_8c >> 8 & 0xff) << 0x10 |
                       (uStack_8c >> 0x10 & 0xff) << 8 | uStack_8c >> 0x18;
              uVar17 = uStack_88 << 0x18 | (uStack_88 >> 8 & 0xff) << 0x10 |
                       (uStack_88 >> 0x10 & 0xff) << 8 | uStack_88 >> 0x18;
              uStack_70 = uVar17 | (int)uVar17 >> 0x1f;
              uStack_74 = uVar10 | (int)uVar10 >> 0x1f;
              uVar18 = uStack_84 << 0x18 | (uStack_84 >> 8 & 0xff) << 0x10 |
                       (uStack_84 >> 0x10 & 0xff) << 8 | uStack_84 >> 0x18;
              uStack_6c = uVar18 | (int)uVar18 >> 0x1f;
              uVar26 = (int)puStack_80 << 0x18 | ((uint)puStack_80 >> 8 & 0xff) << 0x10 |
                       ((uint)puStack_80 >> 0x10 & 0xff) << 8 | (uint)puStack_80 >> 0x18;
              uStack_78 = uVar5 | (int)uVar5 >> 0x1f;
              uVar11 = uStack_7c << 0x18 | (uStack_7c >> 8 & 0xff) << 0x10 |
                       (uStack_7c >> 0x10 & 0xff) << 8 | uStack_7c >> 0x18;
              uStack_68 = uVar26 | (int)uVar26 >> 0x1f;
              uStack_64 = uVar11 | (int)uVar11 >> 0x1f;
              if ((int)(uVar12 | uVar9 | uVar5 | uVar10 | uVar17 | uVar18 | uVar26 | uVar11) < 0) {
                uVar5 = FUN_0c31bcb0(param_1,0x2cbf7488);
                return uVar5;
              }
              uVar2 = *(ushort *)(param_1 + 0x362);
              if (-1 < *(short *)(param_1 + 0x362)) {
                if ((int)((uint)uVar2 << 0x1b) < 0) {
                  *(ushort *)(param_1 + 0x362) =
                       ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
                  FUN_0c31909c(param_1,uVar8);
                  uStack_68 = FUN_0c31bcb0(param_1,0x2cbf61a4);
                }
                else {
                  *(ushort *)(param_1 + 0x362) = uVar2 | 0x10;
                  FUN_0c31a4e8(param_1,param_1 + 0x318,&uStack_78,1);
                  uStack_68 = FUN_0c31909c(param_1,uVar8);
                }
              }
            }
            return uStack_68;
          }
          puStack_54 = auStack_40;
          FUN_0c3245cc(param_1,param_3);
          uVar8 = 0x2cd01e3c;
          register0x00000054 = (BADSPACEBASE *)auStack_40;
          unaff_r4 = puStack_54;
          unaff_r7 = (uint *)puVar23;
        }
        else {
          puStack_54 = auStack_40;
          FUN_0c3245cc(param_1,param_3);
          uVar8 = 0x2cbf7410;
          register0x00000054 = (BADSPACEBASE *)auStack_40;
          unaff_r4 = puStack_54;
          unaff_r7 = (uint *)puVar24;
        }
      }
      else {
        in_lr = 0xc324d8b;
        puStack_54 = auStack_40;
        uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
        iVar4 = (int)((ulonglong)uVar27 >> 0x20);
        param_1 = (int)uVar27;
        uVar15 = (undefined1)uVar27;
        *(undefined1 *)(param_3 + 0x10) = uVar15;
        *(undefined1 *)(iVar4 + 0x12) = uVar15;
        uStack_88 = CONCAT31(uStack_88._1_3_,uVar15);
        puStack_dc = auStack_b8;
        uVar5 = *(uint *)(param_1 + 0xa0);
        if (-1 < (int)(uVar5 << 0x1f)) {
          puStack_ac = (undefined1 *)&uStack_98;
          puStack_80 = (undefined1 *)&uStack_98;
          uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
          uVar17 = (uint)((ulonglong)uVar27 >> 0x20);
          iVar7 = (int)uVar27;
          *(char *)(param_3 + 0x10) = (char)uVar27;
          *(char *)(uVar5 + 0x12) = (char)uVar27;
          iVar4 = *(uint *)(iVar7 + 0xa0) << 0x1f;
          auStack_5c4[0] = param_3;
          if (iVar4 < 0) {
            if ((*(uint *)(iVar7 + 0xa0) & 6) != 0) {
              puStack_dc = auStack_b8;
              FUN_0c3245cc(iVar7,param_3);
              uVar5 = FUN_0c31bcb0(iVar7,0x2cbf7410);
              return uVar5;
            }
            if (param_3 < 0xe) {
              puStack_dc = auStack_b8;
              FUN_0c3245cc(iVar7,param_3);
              uVar5 = FUN_0c31bcb0(iVar7,0x2cbbea88);
              return uVar5;
            }
            if (*(short *)(iVar7 + 0x362) < 0) {
              puStack_dc = auStack_b8;
              uVar5 = FUN_0c3245cc(iVar7,param_3);
              return uVar5;
            }
            if ((int)((uint)*(ushort *)(iVar7 + 0x362) << 0x1d) < 0) {
              iVar4 = 0x2cbf7498;
              puStack_dc = auStack_b8;
            }
            else {
              uVar5 = param_3;
              if (0x50 < param_3) {
                uVar5 = 0x51;
              }
              puStack_dc = auStack_b8;
              FUN_0c31f788(iVar7,acStack_5b8,uVar5);
              param_3 = param_3 - uVar5;
              FUN_0c318c5c(iVar7,acStack_5b8,uVar5);
              auStack_5c4[0] = param_3;
              if (param_3 < 0xb) {
                FUN_0c3245cc(iVar7,param_3);
                uVar5 = FUN_0c31bcb0(iVar7,0x2cbbea88);
                return uVar5;
              }
              uVar18 = 0;
              pcVar13 = acStack_5b8;
              do {
                if (*pcVar13 == '\0') {
                  if (0x4e < uVar18 - 1) goto LAB_0c324eea;
                  uVar26 = uVar18 + 1;
                  if ((uVar26 < uVar5) && (acStack_5b8[uVar18 + 1] == '\0')) {
                    iVar4 = FUN_0c323da8(iVar7,0x69434350);
                    if (iVar4 != 0) {
                      iVar4 = *(int *)(iVar7 + 200);
                      goto LAB_0c324ffa;
                    }
                    func_0x0c596e18(auStack_564,0,0x84);
                    *(uint *)(iVar7 + 0xb4) = (uVar5 - 2) - uVar18;
                    *(char **)(iVar7 + 0xb0) = acStack_5b8 + uVar18 + 2;
                    iStack_5bc = 0x84;
                    iVar4 = iVar7;
                    unaff_r5 = uVar17;
                    if (*(int *)(iVar7 + 0xac) != *(int *)(iVar7 + 0x148)) goto LAB_0c325170;
                    *(uint **)(iVar7 + 0xbc) = auStack_564;
                    *(undefined4 *)(iVar7 + 0xc0) = 0;
                    FUN_0c323fdc(iVar7,auStack_4e0,auStack_5c4,&iStack_5bc,0);
                    if (iStack_5bc != 0) goto LAB_0c324fec;
                    iVar20 = iVar7 + 0x318;
                    uVar5 = auStack_564[0] << 0x18 | (auStack_564[0] >> 8 & 0xff) << 0x10 |
                            (auStack_564[0] >> 0x10 & 0xff) << 8 | auStack_564[0] >> 0x18;
                    iVar4 = FUN_0c3192a0(iVar7,iVar20,acStack_5b8,uVar5);
                    if ((iVar4 == 0) ||
                       (iVar4 = FUN_0c3192f8(iVar7,iVar20,acStack_5b8,uVar5,auStack_564,
                                             *(undefined1 *)(iVar7 + 0x17b)), iVar4 == 0))
                    goto LAB_0c32504a;
                    iVar4 = *(int *)(iVar7 + 0x2d0);
                    if (iVar4 == 0) {
LAB_0c325186:
                      iVar4 = FUN_0c31bf40(iVar7,uVar5);
                      if (iVar4 == 0) {
                        iVar4 = 0x2cbf6e20;
                        *(undefined4 *)(iVar7 + 0xac) = 0;
                        goto LAB_0c324ef0;
                      }
                      func_0x0c596e18(iVar4,0,uVar5);
                      *(int *)(iVar7 + 0x2d0) = iVar4;
                      *(uint *)(iVar7 + 0x2d4) = uVar5;
                    }
                    else if (*(uint *)(iVar7 + 0x2d4) < uVar5) {
                      *(undefined4 *)(iVar7 + 0x2d0) = 0;
                      *(undefined4 *)(iVar7 + 0x2d4) = 0;
                      FUN_0c31c09c(iVar7,iVar4);
                      goto LAB_0c325186;
                    }
                    func_0x0c595e30(iVar4,auStack_564,0x84);
                    uVar18 = uStack_4e4 << 0x18 | (uStack_4e4 >> 8 & 0xff) << 0x10 |
                             (uStack_4e4 >> 0x10 & 0xff) << 8 | uStack_4e4 >> 0x18;
                    iVar19 = uVar18 * 0xc;
                    iStack_5bc = iVar19;
                    if (*(int *)(iVar7 + 0xac) == *(int *)(iVar7 + 0x148)) {
                      *(int *)(iVar7 + 0xbc) = iVar4 + 0x84;
                      *(undefined4 *)(iVar7 + 0xc0) = 0;
                      FUN_0c323fdc(iVar7,auStack_4e0,auStack_5c4,&iStack_5bc,0);
                    }
                    else {
                      *(undefined4 *)(iVar7 + 200) = 0x2cbf732c;
                    }
                    if (iStack_5bc != 0) goto LAB_0c324fec;
                    iVar6 = FUN_0c319558(iVar7,iVar20,acStack_5b8,uVar5,iVar4);
                    if (iVar6 == 0) {
LAB_0c32504a:
                      *(undefined4 *)(iVar7 + 0xac) = 0;
                      FUN_0c3245cc(iVar7,auStack_5c4[0]);
                      *(ushort *)(iVar7 + 0x362) =
                           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar7 + 0x362) << 0x11) >> 0x10)
                            >> 1);
                      uVar5 = FUN_0c31909c(iVar7,uVar17);
                      return uVar5;
                    }
                    iStack_5bc = (uVar5 - 0x84) + uVar18 * -0xc;
                    if (*(int *)(iVar7 + 0xac) == *(int *)(iVar7 + 0x148)) {
                      *(int *)(iVar7 + 0xbc) = iVar19 + 0x84 + iVar4;
                      *(undefined4 *)(iVar7 + 0xc0) = 0;
                      FUN_0c323fdc(iVar7,auStack_4e0,auStack_5c4,&iStack_5bc,1);
                    }
                    else {
                      *(undefined4 *)(iVar7 + 200) = 0x2cbf732c;
                    }
                    uVar18 = auStack_5c4[0];
                    if (auStack_5c4[0] == 0) {
                      if (iStack_5bc != 0) {
LAB_0c325230:
                        iVar4 = *(int *)(iVar7 + 200);
                        *(undefined4 *)(iVar7 + 0xac) = 0;
                        param_3 = auStack_5c4[0];
                        goto LAB_0c324ffa;
                      }
                    }
                    else {
                      if ((*(uint *)(iVar7 + 0xa4) & 0x100000) == 0) {
                        iVar4 = 0x2cbf734c;
                        *(undefined4 *)(iVar7 + 0xac) = 0;
                        goto LAB_0c324ef0;
                      }
                      if (iStack_5bc != 0) goto LAB_0c325230;
                      FUN_0c31b8f4(iVar7,0x2cbf734c);
                    }
                    FUN_0c3245cc(iVar7,uVar18);
                    uVar18 = FUN_0c3195e8(iVar7,iVar20,iVar4,*(undefined4 *)(iVar7 + 0xe0));
                    if (uVar17 != 0) {
                      FUN_0c318e7c(iVar7,uVar17,0x10,0);
                      iVar20 = FUN_0c31bf40(iVar7,uVar26);
                      *(int *)(uVar17 + 0x74) = iVar20;
                      if (iVar20 == 0) {
                        *(ushort *)(iVar7 + 0x362) = *(ushort *)(iVar7 + 0x362) | 0x8000;
                        FUN_0c31909c(iVar7,uVar17);
                        *(undefined4 *)(iVar7 + 0xac) = 0;
                        *(ushort *)(iVar7 + 0x362) = *(ushort *)(iVar7 + 0x362) | 0x8000;
                        FUN_0c31909c(iVar7,uVar17);
                        iVar4 = 0x2cbf6e20;
                        goto LAB_0c324f10;
                      }
                      func_0x0c595e30(iVar20,acStack_5b8,uVar26);
                      uVar18 = *(uint *)(uVar17 + 0xf4);
                      *(undefined4 *)(iVar7 + 0x2d0) = 0;
                      *(uint *)(uVar17 + 0x7c) = uVar5;
                      *(int *)(uVar17 + 0x78) = iVar4;
                      *(uint *)(uVar17 + 0xf4) = uVar18 | 0x10;
                      *(uint *)(uVar17 + 8) = *(uint *)(uVar17 + 8) | 0x1000;
                      uVar18 = FUN_0c31909c(iVar7,uVar17);
                    }
                    *(undefined4 *)(iVar7 + 0xac) = 0;
                    return uVar18;
                  }
                  break;
                }
                uVar18 = uVar18 + 1;
                if (uVar18 == 0x50) {
LAB_0c324eea:
                  iVar4 = 0x2cbf74c4;
                  goto LAB_0c324ef0;
                }
                pcVar13 = pcVar13 + 1;
              } while (uVar18 != uVar5);
              iVar4 = 0x2cbf74ac;
            }
LAB_0c324ef0:
            FUN_0c3245cc(iVar7,auStack_5c4[0]);
            *(ushort *)(iVar7 + 0x362) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(iVar7 + 0x362) << 0x11) >> 0x10) >> 1);
            FUN_0c31909c(iVar7,uVar17);
          }
          else {
            FUN_0c31bc90(iVar7,0x2cbf7420);
LAB_0c325170:
            uVar27 = CONCAT44(unaff_r5,iVar4);
            *(undefined4 *)(iVar4 + 200) = 0x2cbf732c;
LAB_0c324fec:
            iVar4 = *(int *)((int)uVar27 + 200);
            *(undefined4 *)((int)uVar27 + 0xac) = 0;
            param_3 = auStack_5c4[0];
LAB_0c324ffa:
            iVar7 = (int)uVar27;
            FUN_0c3245cc(iVar7,param_3);
            *(ushort *)(iVar7 + 0x362) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(iVar7 + 0x362) << 0x11) >> 0x10) >> 1);
            uVar5 = FUN_0c31909c(iVar7,(int)((ulonglong)uVar27 >> 0x20));
            if (iVar4 == 0) {
              return uVar5;
            }
          }
LAB_0c324f10:
          uVar5 = FUN_0c31bcb0(iVar7,iVar4);
          return uVar5;
        }
        if ((uVar5 & 6) == 0) {
          if (param_3 == 1) {
            puStack_ac = (undefined1 *)&uStack_98;
            puStack_80 = (undefined1 *)&uStack_98;
            FUN_0c31f788(param_1,auStack_b1);
            FUN_0c318c5c(param_1,auStack_b1,1);
            uVar5 = FUN_0c324150(param_1);
            if ((uVar5 == 0) && (-1 < *(short *)(param_1 + 0x362))) {
              if ((int)((uint)*(ushort *)(param_1 + 0x362) << 0x1d) < 0) {
                *(ushort *)(param_1 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x362) << 0x11) >> 0x10) >> 1)
                ;
                FUN_0c31909c(param_1,iVar4);
                uVar5 = FUN_0c31bcb0(param_1,0x2cbf7498);
              }
              else {
                FUN_0c319110(param_1,param_1 + 0x318,auStack_b1[0]);
                uVar5 = FUN_0c31909c(param_1,iVar4);
              }
            }
            return uVar5;
          }
          puStack_ac = (undefined1 *)&uStack_98;
          puStack_80 = (undefined1 *)&uStack_98;
          FUN_0c3245cc(param_1,param_3);
          uVar8 = 0x2cd01e3c;
          register0x00000054 = (BADSPACEBASE *)&uStack_98;
          unaff_r4 = puStack_ac;
          unaff_r7 = puVar25;
        }
        else {
          puStack_ac = (undefined1 *)&uStack_98;
          puStack_80 = (undefined1 *)&uStack_98;
          FUN_0c3245cc(param_1,param_3);
          uVar8 = 0x2cbf7410;
          register0x00000054 = (BADSPACEBASE *)&uStack_98;
          unaff_r4 = puStack_ac;
        }
      }
    }
  }
  uVar27 = CONCAT44(uVar8,param_1);
  uVar5 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < (int)uVar5) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)unaff_r7;
    uVar17 = 0xc31bcc5;
    uVar27 = FUN_0c31bc90();
    pcVar13 = (char *)((ulonglong)uVar27 >> 0x20);
    iVar4 = (int)uVar27;
    *(uint *)((int)register0x00000054 + -0xc) = uVar17;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar16 = (uint *)((int)register0x00000054 + -0x14);
    *puVar16 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar5;
    uVar5 = *(uint *)(iVar4 + 0xa0) & 0x8000;
    if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
      if ((uVar5 == 0) || (uVar5 = *(uint *)(iVar4 + 0x148), uVar5 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar17 = *puVar16;
        *(uint *)((int)register0x00000054 + -0xc) = *(uint *)((int)register0x00000054 + -0xc);
        *(uint *)((int)register0x00000054 + -0x10) = *(uint *)((int)register0x00000054 + -0x10);
        *puVar16 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar17;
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
            uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar4,pcVar14);
            return uVar5;
          }
        }
        uVar8 = FUN_0ca47eb0(2,pcVar13,uVar5,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar8,0x2cbf6854,pcVar14);
        iVar4 = FUN_0ca47eb0(2);
        uVar5 = *(uint *)((int)register0x00000054 + -0x18);
        uVar17 = *puVar16;
        uVar18 = *(uint *)((int)register0x00000054 + -0x10);
        uVar26 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar5 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
        FUN_0c31bab8(iVar4,pcVar13);
      }
      uVar27 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar16;
    unaff_r7 = *(uint **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar16 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar4 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar8);
    iVar4 = FUN_0ca47eb0(2);
    uVar5 = *(uint *)((int)register0x00000054 + -0x10);
    uVar17 = *(uint *)((int)register0x00000054 + -0xc);
    uVar18 = *(uint *)((int)register0x00000054 + -8);
    uVar26 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar26;
    *(uint *)((int)register0x00000054 + -8) = uVar18;
    *(uint *)((int)register0x00000054 + -0xc) = uVar17;
    *(uint *)((int)register0x00000054 + -0x10) = uVar5;
    uVar5 = 10;
    FUN_0ca47e70(iVar4);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar7 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar4);
    if ((iVar7 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar7 = FUN_0ca47954(iVar4), iVar7 < 0)))) {
      uVar5 = 0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return uVar5;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar8);
  if ((char)*(uint *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar16 = (uint *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
        puVar16 = (uint *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar16 = (uint *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar8 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar8,0x2cbf6854,puVar16);
    uVar8 = FUN_0ca47eb0(2);
    uVar5 = FUN_0ca47a88(10,uVar8);
    return uVar5;
  }
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar4,puVar16);
  return uVar5;
}


