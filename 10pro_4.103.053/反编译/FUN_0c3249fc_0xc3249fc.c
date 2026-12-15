// FUN_0c3249fc @ 0xc3249fc  (thumb)

uint FUN_0c3249fc(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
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
  undefined1 *unaff_r7;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *puVar23;
  uint *puVar25;
  uint uVar26;
  uint in_lr;
  undefined8 uVar27;
  uint auStack_5d4 [2];
  int iStack_5cc;
  char acStack_5c8 [84];
  uint auStack_574 [32];
  uint uStack_4f4;
  undefined1 auStack_4f0 [144];
  int iStack_460;
  int iStack_45c;
  uint uStack_458;
  int iStack_454;
  undefined1 *puStack_450;
  undefined4 uStack_44c;
  uint auStack_448 [215];
  undefined1 *puStack_ec;
  uint uStack_e8;
  undefined1 auStack_c8 [7];
  undefined1 auStack_c1 [5];
  undefined1 *puStack_bc;
  uint uStack_b8;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined1 *puStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 *puStack_64;
  uint uStack_60;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  undefined1 auStack_30 [4];
  uint auStack_2c [2];
  undefined1 *puStack_24;
  uint uStack_20;
  undefined1 *puVar22;
  undefined1 *puVar24;
  
  puVar16 = (uint *)&stack0xfffffff0;
  uVar8 = *(uint *)(param_1 + 0xa0) & 5;
  if (uVar8 == 5) {
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x18;
    uVar8 = FUN_0c3245cc(param_1,param_3);
    if (param_3 == 0) {
      return uVar8;
    }
    uVar7 = 0x2cd01e3c;
    puVar16 = (uint *)unaff_r7;
  }
  else {
    in_lr = 0xc324a37;
    uVar27 = FUN_0c31bc90(param_1,0x2cbf7410);
    param_1 = (int)uVar27;
    *(char *)(uVar8 + 0x10) = (char)uVar27;
    puVar21 = auStack_30;
    puVar22 = auStack_30;
    puStack_24 = (undefined1 *)puVar16;
    uStack_20 = param_3;
    if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
      if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
        if (uVar8 == 4) {
          FUN_0c31f788(param_1,auStack_2c);
          FUN_0c318c5c(param_1,auStack_2c,4);
          uVar8 = FUN_0c324150(param_1);
          if (uVar8 == 0) {
            uVar8 = auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
                    (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
            FUN_0c318f80(param_1,param_1 + 0x318,uVar8 | (int)uVar8 >> 0x1f);
            uVar8 = FUN_0c31909c(param_1,(int)((ulonglong)uVar27 >> 0x20));
          }
          return uVar8;
        }
        FUN_0c3245cc(param_1,uVar8);
        uVar7 = 0x2cd01e3c;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        unaff_r4 = puStack_24;
        unaff_r5 = uStack_20;
      }
      else {
        FUN_0c3245cc(param_1,uVar8);
        uVar7 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        unaff_r4 = puStack_24;
        unaff_r5 = uStack_20;
      }
    }
    else {
      in_lr = 0xc324ac9;
      uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
      iVar4 = (int)((ulonglong)uVar27 >> 0x20);
      param_1 = (int)uVar27;
      *(char *)(uVar8 + 0x10) = (char)uVar27;
      uStack_20 = CONCAT31(uStack_20._1_3_,(char)uVar27);
      puVar23 = auStack_50;
      puVar24 = auStack_50;
      uStack_44 = param_3;
      if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
        if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
          if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 8) << 0x1e)) {
            if (*(char *)(param_1 + 0x17b) == '\x03') {
              if (uVar8 == 3) {
                uStack_4c = 0x8080808;
                puStack_48 = auStack_30;
                FUN_0c31f788(param_1,&uStack_4c,3);
                FUN_0c318c5c(param_1,&uStack_4c,3);
                uVar17 = FUN_0c324150(param_1);
                if (uVar17 != 0) {
                  return uVar17;
                }
                uVar17 = uStack_4c & 0xff;
                if ((uVar17 == 0) || (8 < uVar17)) goto LAB_0c324be4;
                uVar18 = 8;
                goto LAB_0c324b5a;
              }
            }
            else if ((uVar8 == *(byte *)(param_1 + 0x17f)) && (uVar8 < 5)) {
              bVar1 = *(byte *)(param_1 + 0x17c);
              uVar18 = (uint)bVar1;
              uStack_4c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
              puStack_48 = auStack_30;
              FUN_0c31f788(param_1,&uStack_4c,uVar8);
              FUN_0c318c5c(param_1,&uStack_4c,uVar8);
              uVar17 = FUN_0c324150(param_1);
              if (uVar17 != 0) {
                return uVar17;
              }
              uVar17 = uStack_4c & 0xff;
              if (uVar8 == 0) goto LAB_0c324b7c;
              if ((uVar17 == 0) || (uVar18 < uVar17)) goto LAB_0c324be4;
              if (uVar8 == 1) goto LAB_0c324b7c;
LAB_0c324b5a:
              uVar26 = uStack_4c >> 8 & 0xff;
              if (((uVar26 == 0) || (uVar18 < uVar26)) ||
                 ((uVar8 != 2 &&
                  (((uVar26 = uStack_4c >> 0x10 & 0xff, uVar26 == 0 || (uVar18 < uVar26)) ||
                   ((uVar8 == 4 && ((uStack_4c >> 0x18 == 0 || (uVar18 < uStack_4c >> 0x18))))))))))
              {
LAB_0c324be4:
                uVar8 = FUN_0c31bcb0(param_1,0x2cd01e3c);
                return uVar8;
              }
LAB_0c324b7c:
              if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
                *(uint *)(param_1 + 0x1d0) = uVar17 | uVar17 << 8 | uVar17 << 0x10 | uVar17 << 0x18;
                uVar15 = (char)(uStack_4c >> 8);
              }
              else {
                *(undefined2 *)(param_1 + 0x1d0) = (undefined2)uStack_4c;
                *(undefined1 *)(param_1 + 0x1d2) = uStack_4c._2_1_;
                uVar15 = uStack_4c._3_1_;
              }
              *(undefined1 *)(param_1 + 0x1d4) = uVar15;
              uVar8 = FUN_0c327cec(param_1,iVar4,param_1 + 0x1d0);
              return uVar8;
            }
            puStack_48 = auStack_30;
            FUN_0c31bcb0(param_1,0x2cd01e3c);
            if (uVar8 == 0) {
LAB_0c324672:
              iVar4 = *(int *)(param_1 + 0x148) << 2;
              uVar8 = *(uint *)(param_1 + 0xa4);
              uVar17 = uStack_44;
              if (iVar4 < 0) goto LAB_0c324616;
LAB_0c324680:
              if ((int)(uVar8 << 0x14) < 0) goto LAB_0c324684;
            }
            else {
              if (param_1 == 0) {
                do {
                  if (uVar8 < 0x401) {
                    uVar8 = 0;
                  }
                  else {
                    uVar8 = uVar8 - 0x400;
                  }
                } while (uVar8 != 0);
                goto LAB_0c324672;
              }
              do {
                uVar17 = uVar8;
                if (0x3ff < uVar8) {
                  uVar17 = 0x400;
                }
                FUN_0c31f788(param_1,auStack_448,uVar17);
                uVar8 = uVar8 - uVar17;
                FUN_0c318c5c(param_1,auStack_448,uVar17);
              } while (uVar8 != 0);
              uVar8 = *(uint *)(param_1 + 0xa4);
              iVar4 = *(int *)(param_1 + 0x148) << 2;
              if (-1 < iVar4) goto LAB_0c324680;
LAB_0c324616:
              if ((uVar8 & 0x300) == 0x300) {
LAB_0c324684:
                *(undefined4 *)(param_1 + 0x2dc) = 0x81;
                FUN_0c31f788(param_1,auStack_448,4);
                return 0;
              }
            }
            *(undefined4 *)(param_1 + 0x2dc) = 0x81;
            FUN_0c31f788(param_1,auStack_448,4);
            if (*(uint *)(param_1 + 0x164) ==
                (auStack_448[0] << 0x18 | (auStack_448[0] >> 8 & 0xff) << 0x10 |
                 (auStack_448[0] >> 0x10 & 0xff) << 8 | auStack_448[0] >> 0x18)) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x148);
            if (iVar6 << 2 < 0) {
              if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
            }
            else {
              iVar6 = *(int *)(param_1 + 0xa4) << 0x15;
              if (iVar6 < 0) {
LAB_0c32464e:
                FUN_0c31b8f4(param_1,0x2cbf7340);
                return 1;
              }
            }
            uVar7 = 0xc3246a5;
            uVar27 = FUN_0c31bc90(param_1,0x2cbf7340);
            uVar8 = (uint)((ulonglong)uVar27 >> 0x20);
            iVar20 = (int)uVar27;
            *(char *)(iVar20 + 0xd) = (char)uVar27;
            iStack_460 = iVar6;
            iStack_45c = iVar4;
            uStack_458 = uVar17;
            iStack_454 = param_1;
            uStack_44c = uVar7;
            if (*(int *)(iVar20 + 0x2c0) == 0) {
              uVar17 = *(uint *)(iVar20 + 0x2b4);
              puStack_450 = (undefined1 *)auStack_448;
            }
            else {
              puStack_450 = (undefined1 *)auStack_448;
              FUN_0c31c09c();
              uVar17 = *(uint *)(iVar20 + 0x2b4);
              *(undefined4 *)(iVar20 + 0x2c0) = 0;
            }
            if ((uVar17 != 0) && (uVar17 < uVar8)) {
LAB_0c3246fe:
              FUN_0c3245cc(iVar20,uVar8);
              FUN_0c31bcb0(iVar20,0x2cbf73ec);
              return 0;
            }
            uVar17 = *(uint *)(iVar20 + 0x148);
            *(uint *)(iVar20 + 0x2b8) =
                 uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
            *(uint *)(iVar20 + 0x2c4) = uVar8;
            *(char *)(iVar20 + 0x2c8) = (char)*(undefined4 *)(iVar20 + 0xa0);
            *(undefined1 *)(iVar20 + 700) = 0;
            if (uVar8 == 0) {
              *(undefined4 *)(iVar20 + 0x2c0) = 0;
            }
            else {
              iVar4 = FUN_0c31c068(iVar20,uVar8);
              *(int *)(iVar20 + 0x2c0) = iVar4;
              if (iVar4 == 0) goto LAB_0c3246fe;
              FUN_0c31f788(iVar20,iVar4,uVar8);
              FUN_0c318c5c(iVar20,iVar4,uVar8);
            }
            FUN_0c324150(iVar20);
            return 1;
          }
          puStack_48 = auStack_30;
          FUN_0c3245cc(param_1,uVar8);
          uVar7 = 0x2cbf61a4;
          register0x00000054 = (BADSPACEBASE *)auStack_30;
          unaff_r4 = puStack_48;
          unaff_r5 = uStack_44;
          puVar16 = (uint *)puVar21;
        }
        else {
          puStack_48 = auStack_30;
          FUN_0c3245cc(param_1,uVar8);
          uVar7 = 0x2cbf7410;
          register0x00000054 = (BADSPACEBASE *)auStack_30;
          unaff_r4 = puStack_48;
          unaff_r5 = uStack_44;
          puVar16 = (uint *)puVar22;
        }
      }
      else {
        in_lr = 0xc324c4d;
        puStack_48 = auStack_30;
        uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
        uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
        param_1 = (int)uVar27;
        *(char *)(uVar8 + 0x10) = (char)uVar27;
        puVar25 = &uStack_a8;
        puVar16 = &uStack_a8;
        uStack_60 = param_3;
        if ((int)(*(uint *)(param_1 + 0xa0) << 0x1f) < 0) {
          if ((*(uint *)(param_1 + 0xa0) & 6) == 0) {
            if (uVar8 == 0x20) {
              puStack_64 = auStack_50;
              FUN_0c31f788(param_1,&uStack_a8);
              FUN_0c318c5c(param_1,&uStack_a8,0x20);
              uStack_78 = FUN_0c324150(param_1);
              if (uStack_78 == 0) {
                uVar12 = uStack_a8 << 0x18 | (uStack_a8 >> 8 & 0xff) << 0x10 |
                         (uStack_a8 >> 0x10 & 0xff) << 8 | uStack_a8 >> 0x18;
                uVar9 = uStack_a4 << 0x18 | (uStack_a4 >> 8 & 0xff) << 0x10 |
                        (uStack_a4 >> 0x10 & 0xff) << 8 | uStack_a4 >> 0x18;
                uStack_70 = uVar12 | (int)uVar12 >> 0x1f;
                uVar8 = uStack_a0 << 0x18 | (uStack_a0 >> 8 & 0xff) << 0x10 |
                        (uStack_a0 >> 0x10 & 0xff) << 8 | uStack_a0 >> 0x18;
                uStack_6c = uVar9 | (int)uVar9 >> 0x1f;
                uVar10 = uStack_9c << 0x18 | (uStack_9c >> 8 & 0xff) << 0x10 |
                         (uStack_9c >> 0x10 & 0xff) << 8 | uStack_9c >> 0x18;
                uVar17 = uStack_98 << 0x18 | (uStack_98 >> 8 & 0xff) << 0x10 |
                         (uStack_98 >> 0x10 & 0xff) << 8 | uStack_98 >> 0x18;
                uStack_80 = uVar17 | (int)uVar17 >> 0x1f;
                uStack_84 = uVar10 | (int)uVar10 >> 0x1f;
                uVar18 = uStack_94 << 0x18 | (uStack_94 >> 8 & 0xff) << 0x10 |
                         (uStack_94 >> 0x10 & 0xff) << 8 | uStack_94 >> 0x18;
                uStack_7c = uVar18 | (int)uVar18 >> 0x1f;
                uVar26 = (int)puStack_90 << 0x18 | ((uint)puStack_90 >> 8 & 0xff) << 0x10 |
                         ((uint)puStack_90 >> 0x10 & 0xff) << 8 | (uint)puStack_90 >> 0x18;
                uStack_88 = uVar8 | (int)uVar8 >> 0x1f;
                uVar11 = uStack_8c << 0x18 | (uStack_8c >> 8 & 0xff) << 0x10 |
                         (uStack_8c >> 0x10 & 0xff) << 8 | uStack_8c >> 0x18;
                uStack_78 = uVar26 | (int)uVar26 >> 0x1f;
                uStack_74 = uVar11 | (int)uVar11 >> 0x1f;
                if ((int)(uVar12 | uVar9 | uVar8 | uVar10 | uVar17 | uVar18 | uVar26 | uVar11) < 0)
                {
                  uVar8 = FUN_0c31bcb0(param_1,0x2cbf7488);
                  return uVar8;
                }
                uVar2 = *(ushort *)(param_1 + 0x362);
                if (-1 < *(short *)(param_1 + 0x362)) {
                  if ((int)((uint)uVar2 << 0x1b) < 0) {
                    *(ushort *)(param_1 + 0x362) =
                         ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
                    FUN_0c31909c(param_1,uVar7);
                    uStack_78 = FUN_0c31bcb0(param_1,0x2cbf61a4);
                  }
                  else {
                    *(ushort *)(param_1 + 0x362) = uVar2 | 0x10;
                    FUN_0c31a4e8(param_1,param_1 + 0x318,&uStack_88,1);
                    uStack_78 = FUN_0c31909c(param_1,uVar7);
                  }
                }
              }
              return uStack_78;
            }
            puStack_64 = auStack_50;
            FUN_0c3245cc(param_1,uVar8);
            uVar7 = 0x2cd01e3c;
            register0x00000054 = (BADSPACEBASE *)auStack_50;
            unaff_r4 = puStack_64;
            unaff_r5 = uStack_60;
            puVar16 = (uint *)puVar23;
          }
          else {
            puStack_64 = auStack_50;
            FUN_0c3245cc(param_1,uVar8);
            uVar7 = 0x2cbf7410;
            register0x00000054 = (BADSPACEBASE *)auStack_50;
            unaff_r4 = puStack_64;
            unaff_r5 = uStack_60;
            puVar16 = (uint *)puVar24;
          }
        }
        else {
          in_lr = 0xc324d8b;
          puStack_64 = auStack_50;
          uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
          iVar4 = (int)((ulonglong)uVar27 >> 0x20);
          param_1 = (int)uVar27;
          uVar15 = (undefined1)uVar27;
          *(undefined1 *)(uVar8 + 0x10) = uVar15;
          *(undefined1 *)(iVar4 + 0x12) = uVar15;
          uStack_98 = CONCAT31(uStack_98._1_3_,uVar15);
          puStack_ec = auStack_c8;
          uVar17 = *(uint *)(param_1 + 0xa0);
          uStack_b8 = param_3;
          if (-1 < (int)(uVar17 << 0x1f)) {
            puStack_bc = (undefined1 *)&uStack_a8;
            puStack_90 = (undefined1 *)&uStack_a8;
            uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
            uVar18 = (uint)((ulonglong)uVar27 >> 0x20);
            iVar6 = (int)uVar27;
            uVar15 = (undefined1)uVar27;
            *(undefined1 *)(uVar8 + 0x10) = uVar15;
            *(undefined1 *)(uVar17 + 0x12) = uVar15;
            uStack_b8 = CONCAT31(uStack_b8._1_3_,uVar15);
            iVar4 = *(uint *)(iVar6 + 0xa0) << 0x1f;
            auStack_5d4[0] = uVar8;
            uStack_e8 = param_3;
            if (iVar4 < 0) {
              if ((*(uint *)(iVar6 + 0xa0) & 6) != 0) {
                puStack_ec = auStack_c8;
                FUN_0c3245cc(iVar6,uVar8);
                uVar8 = FUN_0c31bcb0(iVar6,0x2cbf7410);
                return uVar8;
              }
              if (uVar8 < 0xe) {
                puStack_ec = auStack_c8;
                FUN_0c3245cc(iVar6,uVar8);
                uVar8 = FUN_0c31bcb0(iVar6,0x2cbbea88);
                return uVar8;
              }
              if (*(short *)(iVar6 + 0x362) < 0) {
                puStack_ec = auStack_c8;
                uVar8 = FUN_0c3245cc(iVar6,uVar8);
                return uVar8;
              }
              if ((int)((uint)*(ushort *)(iVar6 + 0x362) << 0x1d) < 0) {
                iVar4 = 0x2cbf7498;
                puStack_ec = auStack_c8;
              }
              else {
                uVar17 = uVar8;
                if (0x50 < uVar8) {
                  uVar17 = 0x51;
                }
                puStack_ec = auStack_c8;
                FUN_0c31f788(iVar6,acStack_5c8,uVar17);
                uVar8 = uVar8 - uVar17;
                FUN_0c318c5c(iVar6,acStack_5c8,uVar17);
                auStack_5d4[0] = uVar8;
                if (uVar8 < 0xb) {
                  FUN_0c3245cc(iVar6,uVar8);
                  uVar8 = FUN_0c31bcb0(iVar6,0x2cbbea88);
                  return uVar8;
                }
                uVar26 = 0;
                pcVar13 = acStack_5c8;
                do {
                  if (*pcVar13 == '\0') {
                    if (0x4e < uVar26 - 1) goto LAB_0c324eea;
                    uVar9 = uVar26 + 1;
                    if ((uVar9 < uVar17) && (acStack_5c8[uVar26 + 1] == '\0')) {
                      iVar4 = FUN_0c323da8(iVar6,0x69434350);
                      if (iVar4 != 0) {
                        iVar4 = *(int *)(iVar6 + 200);
                        goto LAB_0c324ffa;
                      }
                      func_0x0c596e18(auStack_574,0,0x84);
                      *(uint *)(iVar6 + 0xb4) = (uVar17 - 2) - uVar26;
                      *(char **)(iVar6 + 0xb0) = acStack_5c8 + uVar26 + 2;
                      iStack_5cc = 0x84;
                      iVar4 = iVar6;
                      param_3 = uVar18;
                      if (*(int *)(iVar6 + 0xac) != *(int *)(iVar6 + 0x148)) goto LAB_0c325170;
                      *(uint **)(iVar6 + 0xbc) = auStack_574;
                      *(undefined4 *)(iVar6 + 0xc0) = 0;
                      FUN_0c323fdc(iVar6,auStack_4f0,auStack_5d4,&iStack_5cc,0);
                      if (iStack_5cc != 0) goto LAB_0c324fec;
                      iVar20 = iVar6 + 0x318;
                      uVar8 = auStack_574[0] << 0x18 | (auStack_574[0] >> 8 & 0xff) << 0x10 |
                              (auStack_574[0] >> 0x10 & 0xff) << 8 | auStack_574[0] >> 0x18;
                      iVar4 = FUN_0c3192a0(iVar6,iVar20,acStack_5c8,uVar8);
                      if ((iVar4 == 0) ||
                         (iVar4 = FUN_0c3192f8(iVar6,iVar20,acStack_5c8,uVar8,auStack_574,
                                               *(undefined1 *)(iVar6 + 0x17b)), iVar4 == 0))
                      goto LAB_0c32504a;
                      iVar4 = *(int *)(iVar6 + 0x2d0);
                      if (iVar4 == 0) {
LAB_0c325186:
                        iVar4 = FUN_0c31bf40(iVar6,uVar8);
                        if (iVar4 == 0) {
                          iVar4 = 0x2cbf6e20;
                          *(undefined4 *)(iVar6 + 0xac) = 0;
                          goto LAB_0c324ef0;
                        }
                        func_0x0c596e18(iVar4,0,uVar8);
                        *(int *)(iVar6 + 0x2d0) = iVar4;
                        *(uint *)(iVar6 + 0x2d4) = uVar8;
                      }
                      else if (*(uint *)(iVar6 + 0x2d4) < uVar8) {
                        *(undefined4 *)(iVar6 + 0x2d0) = 0;
                        *(undefined4 *)(iVar6 + 0x2d4) = 0;
                        FUN_0c31c09c(iVar6,iVar4);
                        goto LAB_0c325186;
                      }
                      func_0x0c595e30(iVar4,auStack_574,0x84);
                      uVar17 = uStack_4f4 << 0x18 | (uStack_4f4 >> 8 & 0xff) << 0x10 |
                               (uStack_4f4 >> 0x10 & 0xff) << 8 | uStack_4f4 >> 0x18;
                      iVar19 = uVar17 * 0xc;
                      iStack_5cc = iVar19;
                      if (*(int *)(iVar6 + 0xac) == *(int *)(iVar6 + 0x148)) {
                        *(int *)(iVar6 + 0xbc) = iVar4 + 0x84;
                        *(undefined4 *)(iVar6 + 0xc0) = 0;
                        FUN_0c323fdc(iVar6,auStack_4f0,auStack_5d4,&iStack_5cc,0);
                      }
                      else {
                        *(undefined4 *)(iVar6 + 200) = 0x2cbf732c;
                      }
                      if (iStack_5cc != 0) goto LAB_0c324fec;
                      iVar5 = FUN_0c319558(iVar6,iVar20,acStack_5c8,uVar8,iVar4);
                      if (iVar5 == 0) {
LAB_0c32504a:
                        *(undefined4 *)(iVar6 + 0xac) = 0;
                        FUN_0c3245cc(iVar6,auStack_5d4[0]);
                        *(ushort *)(iVar6 + 0x362) =
                             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10)
                              >> 1);
                        uVar8 = FUN_0c31909c(iVar6,uVar18);
                        return uVar8;
                      }
                      iStack_5cc = (uVar8 - 0x84) + uVar17 * -0xc;
                      if (*(int *)(iVar6 + 0xac) == *(int *)(iVar6 + 0x148)) {
                        *(int *)(iVar6 + 0xbc) = iVar19 + 0x84 + iVar4;
                        *(undefined4 *)(iVar6 + 0xc0) = 0;
                        FUN_0c323fdc(iVar6,auStack_4f0,auStack_5d4,&iStack_5cc,1);
                      }
                      else {
                        *(undefined4 *)(iVar6 + 200) = 0x2cbf732c;
                      }
                      uVar17 = auStack_5d4[0];
                      if (auStack_5d4[0] == 0) {
                        if (iStack_5cc != 0) {
LAB_0c325230:
                          iVar4 = *(int *)(iVar6 + 200);
                          *(undefined4 *)(iVar6 + 0xac) = 0;
                          uVar8 = auStack_5d4[0];
                          goto LAB_0c324ffa;
                        }
                      }
                      else {
                        if ((*(uint *)(iVar6 + 0xa4) & 0x100000) == 0) {
                          iVar4 = 0x2cbf734c;
                          *(undefined4 *)(iVar6 + 0xac) = 0;
                          goto LAB_0c324ef0;
                        }
                        if (iStack_5cc != 0) goto LAB_0c325230;
                        FUN_0c31b8f4(iVar6,0x2cbf734c);
                      }
                      FUN_0c3245cc(iVar6,uVar17);
                      uVar17 = FUN_0c3195e8(iVar6,iVar20,iVar4,*(undefined4 *)(iVar6 + 0xe0));
                      if (uVar18 != 0) {
                        FUN_0c318e7c(iVar6,uVar18,0x10,0);
                        iVar20 = FUN_0c31bf40(iVar6,uVar9);
                        *(int *)(uVar18 + 0x74) = iVar20;
                        if (iVar20 == 0) {
                          *(ushort *)(iVar6 + 0x362) = *(ushort *)(iVar6 + 0x362) | 0x8000;
                          FUN_0c31909c(iVar6,uVar18);
                          *(undefined4 *)(iVar6 + 0xac) = 0;
                          *(ushort *)(iVar6 + 0x362) = *(ushort *)(iVar6 + 0x362) | 0x8000;
                          FUN_0c31909c(iVar6,uVar18);
                          iVar4 = 0x2cbf6e20;
                          goto LAB_0c324f10;
                        }
                        func_0x0c595e30(iVar20,acStack_5c8,uVar9);
                        uVar17 = *(uint *)(uVar18 + 0xf4);
                        *(undefined4 *)(iVar6 + 0x2d0) = 0;
                        *(uint *)(uVar18 + 0x7c) = uVar8;
                        *(int *)(uVar18 + 0x78) = iVar4;
                        *(uint *)(uVar18 + 0xf4) = uVar17 | 0x10;
                        *(uint *)(uVar18 + 8) = *(uint *)(uVar18 + 8) | 0x1000;
                        uVar17 = FUN_0c31909c(iVar6,uVar18);
                      }
                      *(undefined4 *)(iVar6 + 0xac) = 0;
                      return uVar17;
                    }
                    break;
                  }
                  uVar26 = uVar26 + 1;
                  if (uVar26 == 0x50) {
LAB_0c324eea:
                    iVar4 = 0x2cbf74c4;
                    goto LAB_0c324ef0;
                  }
                  pcVar13 = pcVar13 + 1;
                } while (uVar26 != uVar17);
                iVar4 = 0x2cbf74ac;
              }
LAB_0c324ef0:
              FUN_0c3245cc(iVar6,auStack_5d4[0]);
              *(ushort *)(iVar6 + 0x362) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10) >> 1);
              FUN_0c31909c(iVar6,uVar18);
            }
            else {
              FUN_0c31bc90(iVar6,0x2cbf7420);
LAB_0c325170:
              uVar27 = CONCAT44(param_3,iVar4);
              *(undefined4 *)(iVar4 + 200) = 0x2cbf732c;
LAB_0c324fec:
              iVar4 = *(int *)((int)uVar27 + 200);
              *(undefined4 *)((int)uVar27 + 0xac) = 0;
              uVar8 = auStack_5d4[0];
LAB_0c324ffa:
              iVar6 = (int)uVar27;
              FUN_0c3245cc(iVar6,uVar8);
              *(ushort *)(iVar6 + 0x362) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x362) << 0x11) >> 0x10) >> 1);
              uVar8 = FUN_0c31909c(iVar6,(int)((ulonglong)uVar27 >> 0x20));
              if (iVar4 == 0) {
                return uVar8;
              }
            }
LAB_0c324f10:
            uVar8 = FUN_0c31bcb0(iVar6,iVar4);
            return uVar8;
          }
          if ((uVar17 & 6) == 0) {
            if (uVar8 == 1) {
              puStack_bc = (undefined1 *)&uStack_a8;
              puStack_90 = (undefined1 *)&uStack_a8;
              FUN_0c31f788(param_1,auStack_c1);
              FUN_0c318c5c(param_1,auStack_c1,1);
              uVar8 = FUN_0c324150(param_1);
              if ((uVar8 == 0) && (-1 < *(short *)(param_1 + 0x362))) {
                if ((int)((uint)*(ushort *)(param_1 + 0x362) << 0x1d) < 0) {
                  *(ushort *)(param_1 + 0x362) =
                       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x362) << 0x11) >> 0x10) >>
                        1);
                  FUN_0c31909c(param_1,iVar4);
                  uVar8 = FUN_0c31bcb0(param_1,0x2cbf7498);
                }
                else {
                  FUN_0c319110(param_1,param_1 + 0x318,auStack_c1[0]);
                  uVar8 = FUN_0c31909c(param_1,iVar4);
                }
              }
              return uVar8;
            }
            puStack_bc = (undefined1 *)&uStack_a8;
            puStack_90 = (undefined1 *)&uStack_a8;
            FUN_0c3245cc(param_1,uVar8);
            uVar7 = 0x2cd01e3c;
            register0x00000054 = (BADSPACEBASE *)&uStack_a8;
            unaff_r4 = puStack_bc;
            unaff_r5 = uStack_b8;
            puVar16 = puVar25;
          }
          else {
            puStack_bc = (undefined1 *)&uStack_a8;
            puStack_90 = (undefined1 *)&uStack_a8;
            FUN_0c3245cc(param_1,uVar8);
            uVar7 = 0x2cbf7410;
            register0x00000054 = (BADSPACEBASE *)&uStack_a8;
            unaff_r4 = puStack_bc;
            unaff_r5 = uStack_b8;
          }
        }
      }
    }
  }
  uVar27 = CONCAT44(uVar7,param_1);
  uVar8 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < (int)uVar8) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)puVar16;
    uVar17 = 0xc31bcc5;
    uVar27 = FUN_0c31bc90();
    pcVar13 = (char *)((ulonglong)uVar27 >> 0x20);
    iVar4 = (int)uVar27;
    *(uint *)((int)register0x00000054 + -0xc) = uVar17;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar16 = (uint *)((int)register0x00000054 + -0x14);
    *puVar16 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar8;
    uVar8 = *(uint *)(iVar4 + 0xa0) & 0x8000;
    if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
      if ((uVar8 == 0) || (uVar8 = *(uint *)(iVar4 + 0x148), uVar8 == 0)) {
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
            uVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4,pcVar14);
            return uVar8;
          }
        }
        uVar7 = FUN_0ca47eb0(2,pcVar13,uVar8,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar7,0x2cbf6854,pcVar14);
        iVar4 = FUN_0ca47eb0(2);
        uVar8 = *(uint *)((int)register0x00000054 + -0x18);
        uVar17 = *puVar16;
        uVar18 = *(uint *)((int)register0x00000054 + -0x10);
        uVar26 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar8 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
        FUN_0c31bab8(iVar4,pcVar13);
      }
      uVar27 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar16;
    puVar16 = *(uint **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = puVar16;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar16 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar4 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar7);
    iVar4 = FUN_0ca47eb0(2);
    uVar8 = *(uint *)((int)register0x00000054 + -0x10);
    uVar17 = *(uint *)((int)register0x00000054 + -0xc);
    uVar18 = *(uint *)((int)register0x00000054 + -8);
    uVar26 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar26;
    *(uint *)((int)register0x00000054 + -8) = uVar18;
    *(uint *)((int)register0x00000054 + -0xc) = uVar17;
    *(uint *)((int)register0x00000054 + -0x10) = uVar8;
    uVar8 = 10;
    FUN_0ca47e70(iVar4);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar6 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar4);
    if ((iVar6 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar6 = FUN_0ca47954(iVar4), iVar6 < 0)))) {
      uVar8 = 0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return uVar8;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar7);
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
    uVar7 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar7,0x2cbf6854,puVar16);
    uVar7 = FUN_0ca47eb0(2);
    uVar8 = FUN_0ca47a88(10,uVar7);
    return uVar8;
  }
  uVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4,puVar16);
  return uVar8;
}


