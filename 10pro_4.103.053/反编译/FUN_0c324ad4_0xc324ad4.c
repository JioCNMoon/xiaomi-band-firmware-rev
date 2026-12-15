// FUN_0c324ad4 @ 0xc324ad4  (thumb)

uint FUN_0c324ad4(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  undefined1 *unaff_r4;
  undefined1 uVar16;
  uint *puVar17;
  uint unaff_r5;
  uint *unaff_r7;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  uint *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint in_lr;
  undefined8 uVar25;
  uint auStack_5a4 [2];
  int iStack_59c;
  char acStack_598 [84];
  uint auStack_544 [32];
  uint uStack_4c4;
  undefined1 auStack_4c0 [144];
  int iStack_430;
  int iStack_42c;
  uint uStack_428;
  int iStack_424;
  undefined1 *puStack_420;
  undefined4 uStack_41c;
  uint auStack_418 [215];
  undefined1 *puStack_bc;
  undefined1 auStack_98 [7];
  undefined1 auStack_91 [5];
  undefined1 *puStack_8c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 *puStack_34;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined1 *puVar21;
  
  puVar20 = auStack_20;
  puVar21 = auStack_20;
  if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
    if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
      if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x1e)) {
        if (*(char *)(param_1 + 0x17b) == '\x03') {
          if (param_3 == 3) {
            uStack_1c = 0x8080808;
            FUN_0c31f788(param_1,&uStack_1c,3);
            FUN_0c318c5c(param_1,&uStack_1c,3);
            uVar9 = FUN_0c324150(param_1);
            if (uVar9 != 0) {
              return uVar9;
            }
            uVar9 = uStack_1c & 0xff;
            if ((uVar9 == 0) || (8 < uVar9)) goto LAB_0c324be4;
            uVar11 = 8;
            goto LAB_0c324b5a;
          }
        }
        else if ((param_3 == *(byte *)(param_1 + 0x17f)) && (param_3 < 5)) {
          bVar1 = *(byte *)(param_1 + 0x17c);
          uVar11 = (uint)bVar1;
          uStack_1c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
          FUN_0c31f788(param_1,&uStack_1c,param_3);
          FUN_0c318c5c(param_1,&uStack_1c,param_3);
          uVar9 = FUN_0c324150(param_1);
          if (uVar9 != 0) {
            return uVar9;
          }
          uVar9 = uStack_1c & 0xff;
          if (param_3 == 0) goto LAB_0c324b7c;
          if ((uVar9 == 0) || (uVar11 < uVar9)) goto LAB_0c324be4;
          if (param_3 == 1) goto LAB_0c324b7c;
LAB_0c324b5a:
          uVar5 = uStack_1c >> 8 & 0xff;
          if (((uVar5 == 0) || (uVar11 < uVar5)) ||
             ((param_3 != 2 &&
              (((uVar5 = uStack_1c >> 0x10 & 0xff, uVar5 == 0 || (uVar11 < uVar5)) ||
               ((param_3 == 4 && ((uStack_1c >> 0x18 == 0 || (uVar11 < uStack_1c >> 0x18)))))))))) {
LAB_0c324be4:
            uVar9 = FUN_0c31bcb0(param_1,0x2cd01e3c);
            return uVar9;
          }
LAB_0c324b7c:
          if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
            *(uint *)(param_1 + 0x1d0) = uVar9 | uVar9 << 8 | uVar9 << 0x10 | uVar9 << 0x18;
            uVar16 = (char)(uStack_1c >> 8);
          }
          else {
            *(undefined2 *)(param_1 + 0x1d0) = (undefined2)uStack_1c;
            *(undefined1 *)(param_1 + 0x1d2) = uStack_1c._2_1_;
            uVar16 = uStack_1c._3_1_;
          }
          *(undefined1 *)(param_1 + 0x1d4) = uVar16;
          uVar9 = FUN_0c327cec(param_1,param_2,param_1 + 0x1d0);
          return uVar9;
        }
        FUN_0c31bcb0(param_1,0x2cd01e3c);
        if (param_3 == 0) {
LAB_0c324672:
          iVar15 = *(int *)(param_1 + 0x148) << 2;
          uVar9 = *(uint *)(param_1 + 0xa4);
          if (iVar15 < 0) goto LAB_0c324616;
LAB_0c324680:
          if ((int)(uVar9 << 0x14) < 0) goto LAB_0c324684;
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
            FUN_0c31f788(param_1,auStack_418,unaff_r5);
            param_3 = param_3 - unaff_r5;
            FUN_0c318c5c(param_1,auStack_418,unaff_r5);
          } while (param_3 != 0);
          uVar9 = *(uint *)(param_1 + 0xa4);
          iVar15 = *(int *)(param_1 + 0x148) << 2;
          if (-1 < iVar15) goto LAB_0c324680;
LAB_0c324616:
          if ((uVar9 & 0x300) == 0x300) {
LAB_0c324684:
            *(undefined4 *)(param_1 + 0x2dc) = 0x81;
            FUN_0c31f788(param_1,auStack_418,4);
            return 0;
          }
        }
        *(undefined4 *)(param_1 + 0x2dc) = 0x81;
        FUN_0c31f788(param_1,auStack_418,4);
        if (*(uint *)(param_1 + 0x164) ==
            (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
             (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
          return 0;
        }
        iVar10 = *(int *)(param_1 + 0x148);
        if (iVar10 << 2 < 0) {
          if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
        }
        else {
          iVar10 = *(int *)(param_1 + 0xa4) << 0x15;
          if (iVar10 < 0) {
LAB_0c32464e:
            FUN_0c31b8f4(param_1,0x2cbf7340);
            return 1;
          }
        }
        uVar24 = 0xc3246a5;
        uVar25 = FUN_0c31bc90(param_1,0x2cbf7340);
        uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
        iVar19 = (int)uVar25;
        *(char *)(iVar19 + 0xd) = (char)uVar25;
        iStack_430 = iVar10;
        iStack_42c = iVar15;
        uStack_428 = unaff_r5;
        iStack_424 = param_1;
        uStack_41c = uVar24;
        if (*(int *)(iVar19 + 0x2c0) == 0) {
          uVar11 = *(uint *)(iVar19 + 0x2b4);
          puStack_420 = (undefined1 *)auStack_418;
        }
        else {
          puStack_420 = (undefined1 *)auStack_418;
          FUN_0c31c09c();
          uVar11 = *(uint *)(iVar19 + 0x2b4);
          *(undefined4 *)(iVar19 + 0x2c0) = 0;
        }
        if ((uVar11 != 0) && (uVar11 < uVar9)) {
LAB_0c3246fe:
          FUN_0c3245cc(iVar19,uVar9);
          FUN_0c31bcb0(iVar19,0x2cbf73ec);
          return 0;
        }
        uVar11 = *(uint *)(iVar19 + 0x148);
        *(uint *)(iVar19 + 0x2b8) =
             uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
        *(uint *)(iVar19 + 0x2c4) = uVar9;
        *(char *)(iVar19 + 0x2c8) = (char)*(undefined4 *)(iVar19 + 0xa0);
        *(undefined1 *)(iVar19 + 700) = 0;
        if (uVar9 == 0) {
          *(undefined4 *)(iVar19 + 0x2c0) = 0;
        }
        else {
          iVar15 = FUN_0c31c068(iVar19,uVar9);
          *(int *)(iVar19 + 0x2c0) = iVar15;
          if (iVar15 == 0) goto LAB_0c3246fe;
          FUN_0c31f788(iVar19,iVar15,uVar9);
          FUN_0c318c5c(iVar19,iVar15,uVar9);
        }
        FUN_0c324150(iVar19);
        return 1;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar24 = 0x2cbf61a4;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar24 = 0x2cbf7410;
    }
  }
  else {
    in_lr = 0xc324c4d;
    uVar25 = FUN_0c31bc90(param_1,0x2cbf7420);
    uVar24 = (undefined4)((ulonglong)uVar25 >> 0x20);
    param_1 = (int)uVar25;
    *(char *)(param_3 + 0x10) = (char)uVar25;
    puVar22 = &uStack_78;
    unaff_r7 = &uStack_78;
    if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
      if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
        if (param_3 == 0x20) {
          puStack_34 = auStack_20;
          FUN_0c31f788(param_1,&uStack_78);
          FUN_0c318c5c(param_1,&uStack_78,0x20);
          uStack_48 = FUN_0c324150(param_1);
          if (uStack_48 == 0) {
            uVar12 = uStack_78 << 0x18 | (uStack_78 >> 8 & 0xff) << 0x10 |
                     (uStack_78 >> 0x10 & 0xff) << 8 | uStack_78 >> 0x18;
            uVar6 = uStack_74 << 0x18 | (uStack_74 >> 8 & 0xff) << 0x10 |
                    (uStack_74 >> 0x10 & 0xff) << 8 | uStack_74 >> 0x18;
            uStack_40 = uVar12 | (int)uVar12 >> 0x1f;
            uVar9 = uStack_70 << 0x18 | (uStack_70 >> 8 & 0xff) << 0x10 |
                    (uStack_70 >> 0x10 & 0xff) << 8 | uStack_70 >> 0x18;
            uStack_3c = uVar6 | (int)uVar6 >> 0x1f;
            uVar7 = uStack_6c << 0x18 | (uStack_6c >> 8 & 0xff) << 0x10 |
                    (uStack_6c >> 0x10 & 0xff) << 8 | uStack_6c >> 0x18;
            uVar11 = uStack_68 << 0x18 | (uStack_68 >> 8 & 0xff) << 0x10 |
                     (uStack_68 >> 0x10 & 0xff) << 8 | uStack_68 >> 0x18;
            uStack_50 = uVar11 | (int)uVar11 >> 0x1f;
            uStack_54 = uVar7 | (int)uVar7 >> 0x1f;
            uVar5 = uStack_64 << 0x18 | (uStack_64 >> 8 & 0xff) << 0x10 |
                    (uStack_64 >> 0x10 & 0xff) << 8 | uStack_64 >> 0x18;
            uStack_4c = uVar5 | (int)uVar5 >> 0x1f;
            uVar23 = (int)puStack_60 << 0x18 | ((uint)puStack_60 >> 8 & 0xff) << 0x10 |
                     ((uint)puStack_60 >> 0x10 & 0xff) << 8 | (uint)puStack_60 >> 0x18;
            uStack_58 = uVar9 | (int)uVar9 >> 0x1f;
            uVar8 = uStack_5c << 0x18 | (uStack_5c >> 8 & 0xff) << 0x10 |
                    (uStack_5c >> 0x10 & 0xff) << 8 | uStack_5c >> 0x18;
            uStack_48 = uVar23 | (int)uVar23 >> 0x1f;
            uStack_44 = uVar8 | (int)uVar8 >> 0x1f;
            if ((int)(uVar12 | uVar6 | uVar9 | uVar7 | uVar11 | uVar5 | uVar23 | uVar8) < 0) {
              uVar9 = FUN_0c31bcb0(param_1,0x2cbf7488);
              return uVar9;
            }
            uVar2 = *(ushort *)(param_1 + 0x362);
            if (-1 < *(short *)(param_1 + 0x362)) {
              if ((int)((uint)uVar2 << 0x1b) < 0) {
                *(ushort *)(param_1 + 0x362) =
                     ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
                FUN_0c31909c(param_1,uVar24);
                uStack_48 = FUN_0c31bcb0(param_1,0x2cbf61a4);
              }
              else {
                *(ushort *)(param_1 + 0x362) = uVar2 | 0x10;
                FUN_0c31a4e8(param_1,param_1 + 0x318,&uStack_58,1);
                uStack_48 = FUN_0c31909c(param_1,uVar24);
              }
            }
          }
          return uStack_48;
        }
        puStack_34 = auStack_20;
        FUN_0c3245cc(param_1,param_3);
        uVar24 = 0x2cd01e3c;
        register0x00000054 = (BADSPACEBASE *)auStack_20;
        unaff_r4 = puStack_34;
        unaff_r7 = (uint *)puVar20;
      }
      else {
        puStack_34 = auStack_20;
        FUN_0c3245cc(param_1,param_3);
        uVar24 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)auStack_20;
        unaff_r4 = puStack_34;
        unaff_r7 = (uint *)puVar21;
      }
    }
    else {
      in_lr = 0xc324d8b;
      puStack_34 = auStack_20;
      uVar25 = FUN_0c31bc90(param_1,0x2cbf7420);
      iVar15 = (int)((ulonglong)uVar25 >> 0x20);
      param_1 = (int)uVar25;
      uVar16 = (undefined1)uVar25;
      *(undefined1 *)(param_3 + 0x10) = uVar16;
      *(undefined1 *)(iVar15 + 0x12) = uVar16;
      uStack_68 = CONCAT31(uStack_68._1_3_,uVar16);
      puStack_bc = auStack_98;
      uVar9 = *(uint *)(param_1 + 0xa0);
      if (-1 < (int)(uVar9 << 0x1f)) {
        puStack_8c = (undefined1 *)&uStack_78;
        puStack_60 = (undefined1 *)&uStack_78;
        uVar25 = FUN_0c31bc90(param_1,0x2cbf7420);
        uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
        iVar10 = (int)uVar25;
        *(char *)(param_3 + 0x10) = (char)uVar25;
        *(char *)(uVar9 + 0x12) = (char)uVar25;
        iVar15 = *(uint *)(iVar10 + 0xa0) << 0x1f;
        auStack_5a4[0] = param_3;
        if (iVar15 < 0) {
          if ((*(uint *)(iVar10 + 0xa0) & 6) != 0) {
            puStack_bc = auStack_98;
            FUN_0c3245cc(iVar10,param_3);
            uVar9 = FUN_0c31bcb0(iVar10,0x2cbf7410);
            return uVar9;
          }
          if (param_3 < 0xe) {
            puStack_bc = auStack_98;
            FUN_0c3245cc(iVar10,param_3);
            uVar9 = FUN_0c31bcb0(iVar10,0x2cbbea88);
            return uVar9;
          }
          if (*(short *)(iVar10 + 0x362) < 0) {
            puStack_bc = auStack_98;
            uVar9 = FUN_0c3245cc(iVar10,param_3);
            return uVar9;
          }
          if ((int)((uint)*(ushort *)(iVar10 + 0x362) << 0x1d) < 0) {
            iVar15 = 0x2cbf7498;
            puStack_bc = auStack_98;
          }
          else {
            uVar9 = param_3;
            if (0x50 < param_3) {
              uVar9 = 0x51;
            }
            puStack_bc = auStack_98;
            FUN_0c31f788(iVar10,acStack_598,uVar9);
            param_3 = param_3 - uVar9;
            FUN_0c318c5c(iVar10,acStack_598,uVar9);
            auStack_5a4[0] = param_3;
            if (param_3 < 0xb) {
              FUN_0c3245cc(iVar10,param_3);
              uVar9 = FUN_0c31bcb0(iVar10,0x2cbbea88);
              return uVar9;
            }
            uVar5 = 0;
            pcVar13 = acStack_598;
            do {
              if (*pcVar13 == '\0') {
                if (0x4e < uVar5 - 1) goto LAB_0c324eea;
                uVar23 = uVar5 + 1;
                if ((uVar23 < uVar9) && (acStack_598[uVar5 + 1] == '\0')) {
                  iVar15 = FUN_0c323da8(iVar10,0x69434350);
                  if (iVar15 != 0) {
                    iVar15 = *(int *)(iVar10 + 200);
                    goto LAB_0c324ffa;
                  }
                  func_0x0c596e18(auStack_544,0,0x84);
                  *(uint *)(iVar10 + 0xb4) = (uVar9 - 2) - uVar5;
                  *(char **)(iVar10 + 0xb0) = acStack_598 + uVar5 + 2;
                  iStack_59c = 0x84;
                  iVar15 = iVar10;
                  unaff_r5 = uVar11;
                  if (*(int *)(iVar10 + 0xac) != *(int *)(iVar10 + 0x148)) goto LAB_0c325170;
                  *(uint **)(iVar10 + 0xbc) = auStack_544;
                  *(undefined4 *)(iVar10 + 0xc0) = 0;
                  FUN_0c323fdc(iVar10,auStack_4c0,auStack_5a4,&iStack_59c,0);
                  if (iStack_59c != 0) goto LAB_0c324fec;
                  iVar19 = iVar10 + 0x318;
                  uVar9 = auStack_544[0] << 0x18 | (auStack_544[0] >> 8 & 0xff) << 0x10 |
                          (auStack_544[0] >> 0x10 & 0xff) << 8 | auStack_544[0] >> 0x18;
                  iVar15 = FUN_0c3192a0(iVar10,iVar19,acStack_598,uVar9);
                  if ((iVar15 == 0) ||
                     (iVar15 = FUN_0c3192f8(iVar10,iVar19,acStack_598,uVar9,auStack_544,
                                            *(undefined1 *)(iVar10 + 0x17b)), iVar15 == 0))
                  goto LAB_0c32504a;
                  iVar15 = *(int *)(iVar10 + 0x2d0);
                  if (iVar15 == 0) {
LAB_0c325186:
                    iVar15 = FUN_0c31bf40(iVar10,uVar9);
                    if (iVar15 == 0) {
                      iVar15 = 0x2cbf6e20;
                      *(undefined4 *)(iVar10 + 0xac) = 0;
                      goto LAB_0c324ef0;
                    }
                    func_0x0c596e18(iVar15,0,uVar9);
                    *(int *)(iVar10 + 0x2d0) = iVar15;
                    *(uint *)(iVar10 + 0x2d4) = uVar9;
                  }
                  else if (*(uint *)(iVar10 + 0x2d4) < uVar9) {
                    *(undefined4 *)(iVar10 + 0x2d0) = 0;
                    *(undefined4 *)(iVar10 + 0x2d4) = 0;
                    FUN_0c31c09c(iVar10,iVar15);
                    goto LAB_0c325186;
                  }
                  func_0x0c595e30(iVar15,auStack_544,0x84);
                  uVar5 = uStack_4c4 << 0x18 | (uStack_4c4 >> 8 & 0xff) << 0x10 |
                          (uStack_4c4 >> 0x10 & 0xff) << 8 | uStack_4c4 >> 0x18;
                  iVar18 = uVar5 * 0xc;
                  iStack_59c = iVar18;
                  if (*(int *)(iVar10 + 0xac) == *(int *)(iVar10 + 0x148)) {
                    *(int *)(iVar10 + 0xbc) = iVar15 + 0x84;
                    *(undefined4 *)(iVar10 + 0xc0) = 0;
                    FUN_0c323fdc(iVar10,auStack_4c0,auStack_5a4,&iStack_59c,0);
                  }
                  else {
                    *(undefined4 *)(iVar10 + 200) = 0x2cbf732c;
                  }
                  if (iStack_59c != 0) goto LAB_0c324fec;
                  iVar4 = FUN_0c319558(iVar10,iVar19,acStack_598,uVar9,iVar15);
                  if (iVar4 == 0) {
LAB_0c32504a:
                    *(undefined4 *)(iVar10 + 0xac) = 0;
                    FUN_0c3245cc(iVar10,auStack_5a4[0]);
                    *(ushort *)(iVar10 + 0x362) =
                         ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >>
                          1);
                    uVar9 = FUN_0c31909c(iVar10,uVar11);
                    return uVar9;
                  }
                  iStack_59c = (uVar9 - 0x84) + uVar5 * -0xc;
                  if (*(int *)(iVar10 + 0xac) == *(int *)(iVar10 + 0x148)) {
                    *(int *)(iVar10 + 0xbc) = iVar18 + 0x84 + iVar15;
                    *(undefined4 *)(iVar10 + 0xc0) = 0;
                    FUN_0c323fdc(iVar10,auStack_4c0,auStack_5a4,&iStack_59c,1);
                  }
                  else {
                    *(undefined4 *)(iVar10 + 200) = 0x2cbf732c;
                  }
                  uVar5 = auStack_5a4[0];
                  if (auStack_5a4[0] == 0) {
                    if (iStack_59c != 0) {
LAB_0c325230:
                      iVar15 = *(int *)(iVar10 + 200);
                      *(undefined4 *)(iVar10 + 0xac) = 0;
                      param_3 = auStack_5a4[0];
                      goto LAB_0c324ffa;
                    }
                  }
                  else {
                    if ((*(uint *)(iVar10 + 0xa4) & 0x100000) == 0) {
                      iVar15 = 0x2cbf734c;
                      *(undefined4 *)(iVar10 + 0xac) = 0;
                      goto LAB_0c324ef0;
                    }
                    if (iStack_59c != 0) goto LAB_0c325230;
                    FUN_0c31b8f4(iVar10,0x2cbf734c);
                  }
                  FUN_0c3245cc(iVar10,uVar5);
                  uVar5 = FUN_0c3195e8(iVar10,iVar19,iVar15,*(undefined4 *)(iVar10 + 0xe0));
                  if (uVar11 != 0) {
                    FUN_0c318e7c(iVar10,uVar11,0x10,0);
                    iVar19 = FUN_0c31bf40(iVar10,uVar23);
                    *(int *)(uVar11 + 0x74) = iVar19;
                    if (iVar19 == 0) {
                      *(ushort *)(iVar10 + 0x362) = *(ushort *)(iVar10 + 0x362) | 0x8000;
                      FUN_0c31909c(iVar10,uVar11);
                      *(undefined4 *)(iVar10 + 0xac) = 0;
                      *(ushort *)(iVar10 + 0x362) = *(ushort *)(iVar10 + 0x362) | 0x8000;
                      FUN_0c31909c(iVar10,uVar11);
                      iVar15 = 0x2cbf6e20;
                      goto LAB_0c324f10;
                    }
                    func_0x0c595e30(iVar19,acStack_598,uVar23);
                    uVar5 = *(uint *)(uVar11 + 0xf4);
                    *(undefined4 *)(iVar10 + 0x2d0) = 0;
                    *(uint *)(uVar11 + 0x7c) = uVar9;
                    *(int *)(uVar11 + 0x78) = iVar15;
                    *(uint *)(uVar11 + 0xf4) = uVar5 | 0x10;
                    *(uint *)(uVar11 + 8) = *(uint *)(uVar11 + 8) | 0x1000;
                    uVar5 = FUN_0c31909c(iVar10,uVar11);
                  }
                  *(undefined4 *)(iVar10 + 0xac) = 0;
                  return uVar5;
                }
                break;
              }
              uVar5 = uVar5 + 1;
              if (uVar5 == 0x50) {
LAB_0c324eea:
                iVar15 = 0x2cbf74c4;
                goto LAB_0c324ef0;
              }
              pcVar13 = pcVar13 + 1;
            } while (uVar5 != uVar9);
            iVar15 = 0x2cbf74ac;
          }
LAB_0c324ef0:
          FUN_0c3245cc(iVar10,auStack_5a4[0]);
          *(ushort *)(iVar10 + 0x362) =
               ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >> 1);
          FUN_0c31909c(iVar10,uVar11);
        }
        else {
          FUN_0c31bc90(iVar10,0x2cbf7420);
LAB_0c325170:
          uVar25 = CONCAT44(unaff_r5,iVar15);
          *(undefined4 *)(iVar15 + 200) = 0x2cbf732c;
LAB_0c324fec:
          iVar15 = *(int *)((int)uVar25 + 200);
          *(undefined4 *)((int)uVar25 + 0xac) = 0;
          param_3 = auStack_5a4[0];
LAB_0c324ffa:
          iVar10 = (int)uVar25;
          FUN_0c3245cc(iVar10,param_3);
          *(ushort *)(iVar10 + 0x362) =
               ~((ushort)~(ushort)(((uint)*(ushort *)(iVar10 + 0x362) << 0x11) >> 0x10) >> 1);
          uVar9 = FUN_0c31909c(iVar10,(int)((ulonglong)uVar25 >> 0x20));
          if (iVar15 == 0) {
            return uVar9;
          }
        }
LAB_0c324f10:
        uVar9 = FUN_0c31bcb0(iVar10,iVar15);
        return uVar9;
      }
      if ((uVar9 & 6) == 0) {
        if (param_3 == 1) {
          puStack_8c = (undefined1 *)&uStack_78;
          puStack_60 = (undefined1 *)&uStack_78;
          FUN_0c31f788(param_1,auStack_91);
          FUN_0c318c5c(param_1,auStack_91,1);
          uVar9 = FUN_0c324150(param_1);
          if ((uVar9 == 0) && (-1 < *(short *)(param_1 + 0x362))) {
            if ((int)((uint)*(ushort *)(param_1 + 0x362) << 0x1d) < 0) {
              *(ushort *)(param_1 + 0x362) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x362) << 0x11) >> 0x10) >> 1);
              FUN_0c31909c(param_1,iVar15);
              uVar9 = FUN_0c31bcb0(param_1,0x2cbf7498);
            }
            else {
              FUN_0c319110(param_1,param_1 + 0x318,auStack_91[0]);
              uVar9 = FUN_0c31909c(param_1,iVar15);
            }
          }
          return uVar9;
        }
        puStack_8c = (undefined1 *)&uStack_78;
        puStack_60 = (undefined1 *)&uStack_78;
        FUN_0c3245cc(param_1,param_3);
        uVar24 = 0x2cd01e3c;
        register0x00000054 = (BADSPACEBASE *)&uStack_78;
        unaff_r4 = puStack_8c;
        unaff_r7 = puVar22;
      }
      else {
        puStack_8c = (undefined1 *)&uStack_78;
        puStack_60 = (undefined1 *)&uStack_78;
        FUN_0c3245cc(param_1,param_3);
        uVar24 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)&uStack_78;
        unaff_r4 = puStack_8c;
      }
    }
  }
  uVar25 = CONCAT44(uVar24,param_1);
  uVar9 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < (int)uVar9) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)unaff_r7;
    uVar11 = 0xc31bcc5;
    uVar25 = FUN_0c31bc90();
    pcVar13 = (char *)((ulonglong)uVar25 >> 0x20);
    iVar15 = (int)uVar25;
    *(uint *)((int)register0x00000054 + -0xc) = uVar11;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar17 = (uint *)((int)register0x00000054 + -0x14);
    *puVar17 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar9;
    uVar9 = *(uint *)(iVar15 + 0xa0) & 0x8000;
    if (*(int *)(iVar15 + 0xa4) << 0xb < 0) {
      if ((uVar9 == 0) || (uVar9 = *(uint *)(iVar15 + 0x148), uVar9 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar11 = *puVar17;
        *(uint *)((int)register0x00000054 + -0xc) = *(uint *)((int)register0x00000054 + -0xc);
        *(uint *)((int)register0x00000054 + -0x10) = *(uint *)((int)register0x00000054 + -0x10);
        *puVar17 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar11;
        pcVar14 = pcVar13;
        if (iVar15 != 0) {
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar15 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*UNRECOVERED_JUMPTABLE)(iVar15,pcVar14);
            return uVar9;
          }
        }
        uVar24 = FUN_0ca47eb0(2,pcVar13,uVar9,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar24,0x2cbf6854,pcVar14);
        iVar15 = FUN_0ca47eb0(2);
        uVar9 = *(uint *)((int)register0x00000054 + -0x18);
        uVar11 = *puVar17;
        uVar5 = *(uint *)((int)register0x00000054 + -0x10);
        uVar23 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar9 == 0) || (*(int *)(iVar15 + 0x148) == 0)) {
        FUN_0c31bab8(iVar15,pcVar13);
      }
      uVar25 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar17;
    unaff_r7 = *(uint **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar24 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar15 = (int)uVar25;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar17 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar15 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar24);
    iVar15 = FUN_0ca47eb0(2);
    uVar9 = *(uint *)((int)register0x00000054 + -0x10);
    uVar11 = *(uint *)((int)register0x00000054 + -0xc);
    uVar5 = *(uint *)((int)register0x00000054 + -8);
    uVar23 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar23;
    *(uint *)((int)register0x00000054 + -8) = uVar5;
    *(uint *)((int)register0x00000054 + -0xc) = uVar11;
    *(uint *)((int)register0x00000054 + -0x10) = uVar9;
    uVar9 = 10;
    FUN_0ca47e70(iVar15);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar10 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar15);
    if ((iVar10 < 1) ||
       (((int)((uint)*(byte *)(iVar15 + 0x7e) << 0x1d) < 0 &&
        (iVar10 = FUN_0ca47954(iVar15), iVar10 < 0)))) {
      uVar9 = 0xffffffff;
    }
    FUN_0ca47e80(iVar15);
    return uVar9;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar15 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar24);
  if ((char)*(uint *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar17 = (uint *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar15 + 0x7c);
        puVar17 = (uint *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar17 = (uint *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar15 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar24 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar24,0x2cbf6854,puVar17);
    uVar24 = FUN_0ca47eb0(2);
    uVar9 = FUN_0ca47a88(10,uVar24);
    return uVar9;
  }
  uVar9 = (*UNRECOVERED_JUMPTABLE)(iVar15,puVar17);
  return uVar9;
}


