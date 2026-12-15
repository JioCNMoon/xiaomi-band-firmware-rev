// FUN_0c324840 @ 0xc324840  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c324840(undefined4 *******param_1,int param_2,undefined4 ******param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  undefined4 ******ppppppuVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *******unaff_r4;
  undefined4 *******pppppppuVar19;
  int iVar20;
  undefined1 uVar21;
  undefined4 ******unaff_r5;
  undefined4 ******UNRECOVERED_JUMPTABLE;
  int unaff_r6;
  undefined4 ******ppppppuVar22;
  undefined4 *******unaff_r7;
  uint uVar23;
  undefined2 *puVar24;
  undefined2 *puVar25;
  int iVar26;
  int iVar27;
  undefined4 ******ppppppuVar28;
  undefined4 ******in_lr;
  bool bVar29;
  undefined8 uVar30;
  undefined4 ******appppppuStack_90c [2];
  int iStack_904;
  char acStack_900 [84];
  uint auStack_8ac [32];
  uint uStack_82c;
  undefined1 auStack_828 [144];
  undefined4 ******ppppppuStack_798;
  int iStack_794;
  undefined4 ******ppppppuStack_790;
  undefined4 *******pppppppuStack_78c;
  undefined1 *puStack_788;
  undefined4 uStack_784;
  uint auStack_780 [215];
  undefined1 *puStack_424;
  undefined4 ******ppppppuStack_420;
  int iStack_41c;
  undefined1 *puStack_418;
  undefined1 auStack_400 [7];
  undefined1 auStack_3f9 [5];
  undefined4 *******pppppppuStack_3f4;
  undefined4 ******ppppppuStack_3f0;
  int iStack_3ec;
  undefined4 *******pppppppuStack_3e8;
  undefined4 ******ppppppuStack_3e4;
  undefined4 ******ppppppuStack_3e0;
  uint uStack_3dc;
  uint uStack_3d8;
  uint uStack_3d4;
  uint uStack_3d0;
  uint uStack_3cc;
  undefined1 *puStack_3c8;
  uint uStack_3c4;
  uint uStack_3c0;
  uint uStack_3bc;
  uint uStack_3b8;
  uint uStack_3b4;
  uint uStack_3b0;
  uint uStack_3ac;
  uint uStack_3a8;
  uint uStack_3a4;
  undefined4 *******pppppppuStack_39c;
  undefined4 ******ppppppuStack_398;
  int iStack_394;
  undefined4 *******pppppppuStack_390;
  undefined4 ******ppppppuStack_38c;
  undefined4 ******ppppppuStack_388;
  undefined4 uStack_384;
  undefined4 *******pppppppuStack_380;
  undefined4 ******ppppppuStack_37c;
  int iStack_378;
  undefined4 *******pppppppuStack_374;
  undefined4 ******ppppppuStack_368;
  uint auStack_364 [2];
  undefined4 *******pppppppuStack_35c;
  undefined4 ******ppppppuStack_358;
  int iStack_354;
  undefined4 *******pppppppuStack_350;
  undefined4 ******ppppppuStack_34c;
  undefined4 *******pppppppuStack_348;
  undefined4 ******ppppppuStack_344;
  undefined4 *******pppppppuStack_340;
  undefined4 ******ppppppuStack_33c;
  undefined4 ******ppppppuStack_338;
  int iStack_334;
  undefined2 uStack_32c;
  undefined1 uStack_32a;
  undefined2 uStack_328;
  undefined1 *puStack_320;
  undefined4 *****apppppuStack_90 [4];
  undefined1 uStack_80;
  
  ppppppuVar14 = param_1[0x28];
  UNRECOVERED_JUMPTABLE = (undefined4 ******)((int)ppppppuVar14 << 0x1f);
  pppppppuVar19 = unaff_r4;
  if ((int)UNRECOVERED_JUMPTABLE < 0) {
    pppppppuVar19 = (undefined4 *******)((int)ppppppuVar14 << 0x1e);
    if ((int)pppppppuVar19 < 0) {
      param_1 = (undefined4 *******)FUN_0c31bc90(param_1,0x2cbf61a4);
      goto LAB_0c3249cc;
    }
    if (-1 < (int)ppppppuVar14 << 0x1d) {
      uVar8 = (uint)*(byte *)((int)param_1 + 0x17b);
      param_1[0x28] = (undefined4 ******)((uint)ppppppuVar14 | 2);
      if (-1 < (int)(uVar8 << 0x1e)) {
        FUN_0c3245cc(param_1,param_3);
        uVar6 = 0x2cbf7430;
        goto code_r0x0c31bcb0;
      }
      unaff_r6 = uVar8 << 0x1e;
      if ((param_3 < (undefined4 ******)0x301) &&
         (unaff_r6 = param_2, (uint)((int)param_3 * -0x55555555) < 0x55555556)) {
        bVar29 = uVar8 == 3;
        if (bVar29) {
          uVar23 = 1;
          uVar8 = (uint)*(byte *)(param_1 + 0x5f);
        }
        else {
          uVar23 = 0x100;
        }
        if (bVar29) {
          uVar23 = uVar23 << uVar8;
        }
        if ((int)((uint)param_3 / 3) <= (int)uVar23) {
          uVar23 = (uint)param_3 / 3;
        }
        if ((int)uVar23 < 1) {
          iStack_334 = uVar23 << 1;
        }
        else {
          iStack_334 = uVar23 << 1;
          puVar24 = &uStack_328;
          do {
            FUN_0c31f788(param_1,&uStack_32c,3);
            FUN_0c318c5c(param_1,&uStack_32c,3);
            puVar25 = (undefined2 *)((int)puVar24 + 3);
            *puVar24 = uStack_32c;
            *(undefined1 *)(puVar24 + 1) = uStack_32a;
            puVar24 = puVar25;
          } while ((undefined2 *)(uVar23 * 3 + (int)&uStack_328) != puVar25);
        }
        FUN_0c3245cc(param_1,(int)param_3 - (iStack_334 + uVar23));
        uVar8 = FUN_0c327c1c(param_1,param_2,&uStack_328,uVar23);
        if (*(short *)(param_1 + 0x5d) == 0) {
          if (param_2 == 0) {
            return uVar8;
          }
          iVar15 = *(int *)(param_2 + 8);
          if (-1 < iVar15 << 0x1b) goto LAB_0c32492a;
        }
        else {
          *(undefined2 *)(param_1 + 0x5d) = 0;
          if (param_2 == 0) {
            uVar8 = FUN_0c31bcb0(param_1,0x2cbf744c);
            return uVar8;
          }
        }
        *(undefined2 *)(param_2 + 0x16) = 0;
        uVar8 = FUN_0c31bcb0(param_1,0x2cbf744c);
        iVar15 = *(int *)(param_2 + 8);
LAB_0c32492a:
        if (iVar15 << 0x19 < 0) {
          uVar8 = FUN_0c31bcb0(param_1,0x2cbf7460);
          iVar15 = *(int *)(param_2 + 8);
        }
        if (iVar15 << 0x1a < 0) {
          uVar8 = FUN_0c31bcb0(param_1,0x2cbf7474);
        }
        return uVar8;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar6 = 0x2cd01e3c;
      pppppppuVar19 = param_1;
      UNRECOVERED_JUMPTABLE = param_3;
      if (*(char *)((int)param_1 + 0x17b) != '\x03') goto code_r0x0c31bcb0;
      goto LAB_0c3249d2;
    }
    FUN_0c3245cc(param_1,param_3);
    uVar6 = 0x2cbf7410;
  }
  else {
LAB_0c3249cc:
    FUN_0c31bc90(param_1,0x2cbf7420);
LAB_0c3249d2:
    ppppppuVar22 = (undefined4 ******)0xc3249d7;
    uVar30 = FUN_0c31bc90();
    param_1 = (undefined4 *******)uVar30;
    *(char *)((int)((ulonglong)uVar30 >> 0x20) + 0x11) = (char)pppppppuVar19;
    uStack_328._0_1_ = (undefined1)uVar30;
    *(undefined1 *)(unaff_r6 + 0x10) = (undefined1)uStack_328;
    *(char *)(unaff_r6 + 0x11) = (char)&ppppppuStack_338;
    ppppppuVar14 = (undefined4 ******)((uint)param_1[0x28] & 5);
    ppppppuStack_344 = UNRECOVERED_JUMPTABLE;
    ppppppuStack_33c = ppppppuVar22;
    uStack_328._1_1_ = (undefined1)uStack_328;
    uStack_80 = (undefined1)uStack_328;
    if (ppppppuVar14 == (undefined4 ******)0x5) {
      param_1[0x28] = (undefined4 ******)((uint)param_1[0x28] | 0x18);
      pppppppuStack_348 = &ppppppuStack_338;
      pppppppuStack_340 = &ppppppuStack_338;
      puStack_320 = (undefined1 *)&ppppppuStack_338;
      uVar8 = FUN_0c3245cc(param_1,apppppuStack_90);
      if (apppppuStack_90 == (undefined4 ******)0x0) {
        return uVar8;
      }
      uVar6 = 0x2cd01e3c;
      register0x00000054 = (BADSPACEBASE *)&ppppppuStack_338;
      unaff_r4 = pppppppuStack_348;
      unaff_r5 = ppppppuStack_344;
      unaff_r7 = pppppppuStack_340;
      in_lr = ppppppuStack_33c;
    }
    else {
      UNRECOVERED_JUMPTABLE = (undefined4 ******)0xc324a37;
      pppppppuStack_348 = &ppppppuStack_338;
      pppppppuStack_340 = &ppppppuStack_338;
      puStack_320 = (undefined1 *)&ppppppuStack_338;
      uVar30 = FUN_0c31bc90(param_1,0x2cbf7410);
      param_1 = (undefined4 *******)uVar30;
      *(char *)(ppppppuVar14 + 4) = (char)uVar30;
      pppppppuStack_35c = &pppppppuStack_348;
      ppppppuStack_358 = apppppuStack_90;
      iStack_354 = unaff_r6;
      pppppppuStack_350 = &pppppppuStack_348;
      ppppppuStack_34c = UNRECOVERED_JUMPTABLE;
      if ((int)param_1[0x28] << 0x1f < 0) {
        if (((uint)param_1[0x28] & 6) == 0) {
          if (ppppppuVar14 == (undefined4 ******)0x4) {
            FUN_0c31f788(param_1,auStack_364);
            FUN_0c318c5c(param_1,auStack_364,4);
            uVar8 = FUN_0c324150(param_1);
            if (uVar8 == 0) {
              uVar8 = auStack_364[0] << 0x18 | (auStack_364[0] >> 8 & 0xff) << 0x10 |
                      (auStack_364[0] >> 0x10 & 0xff) << 8 | auStack_364[0] >> 0x18;
              FUN_0c318f80(param_1,param_1 + 0xc6,uVar8 | (int)uVar8 >> 0x1f);
              uVar8 = FUN_0c31909c(param_1,(int)((ulonglong)uVar30 >> 0x20));
            }
            return uVar8;
          }
          FUN_0c3245cc(param_1,ppppppuVar14);
          uVar6 = 0x2cd01e3c;
          register0x00000054 = (BADSPACEBASE *)&pppppppuStack_348;
          unaff_r4 = pppppppuStack_35c;
          unaff_r5 = ppppppuStack_358;
          unaff_r7 = pppppppuStack_350;
          in_lr = ppppppuStack_34c;
        }
        else {
          FUN_0c3245cc(param_1,ppppppuVar14);
          uVar6 = 0x2cbf7410;
          register0x00000054 = (BADSPACEBASE *)&pppppppuStack_348;
          unaff_r4 = pppppppuStack_35c;
          unaff_r5 = ppppppuStack_358;
          unaff_r7 = pppppppuStack_350;
          in_lr = ppppppuStack_34c;
        }
      }
      else {
        in_lr = (undefined4 ******)0xc324ac9;
        uVar30 = FUN_0c31bc90(param_1,0x2cbf7420);
        iVar15 = (int)((ulonglong)uVar30 >> 0x20);
        param_1 = (undefined4 *******)uVar30;
        *(char *)(ppppppuVar14 + 4) = (char)uVar30;
        ppppppuStack_358 = (undefined4 ******)CONCAT31(ppppppuStack_358._1_3_,(char)uVar30);
        ppppppuStack_37c = apppppuStack_90;
        iStack_378 = unaff_r6;
        if ((int)param_1[0x28] << 0x1f < 0) {
          if (((uint)param_1[0x28] & 6) == 0) {
            if ((iVar15 == 0) || (-1 < *(int *)(iVar15 + 8) << 0x1e)) {
              if (*(char *)((int)param_1 + 0x17b) == '\x03') {
                if (ppppppuVar14 == (undefined4 ******)0x3) {
                  uStack_384 = 0x8080808;
                  pppppppuStack_380 = &ppppppuStack_368;
                  pppppppuStack_374 = &ppppppuStack_368;
                  FUN_0c31f788(param_1,&uStack_384,3);
                  FUN_0c318c5c(param_1,&uStack_384,3);
                  uVar8 = FUN_0c324150(param_1);
                  if (uVar8 != 0) {
                    return uVar8;
                  }
                  uVar8 = uStack_384 & 0xff;
                  if ((uVar8 == 0) || (8 < uVar8)) goto LAB_0c324be4;
                  uVar23 = 8;
                  goto LAB_0c324b5a;
                }
              }
              else if ((ppppppuVar14 == (undefined4 ******)(uint)*(byte *)((int)param_1 + 0x17f)) &&
                      (ppppppuVar14 < (undefined4 ******)0x5)) {
                bVar1 = *(byte *)(param_1 + 0x5f);
                uVar23 = (uint)bVar1;
                uStack_384 = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
                pppppppuStack_380 = &ppppppuStack_368;
                pppppppuStack_374 = &ppppppuStack_368;
                FUN_0c31f788(param_1,&uStack_384,ppppppuVar14);
                FUN_0c318c5c(param_1,&uStack_384,ppppppuVar14);
                uVar8 = FUN_0c324150(param_1);
                if (uVar8 != 0) {
                  return uVar8;
                }
                uVar8 = uStack_384 & 0xff;
                if (ppppppuVar14 == (undefined4 ******)0x0) goto LAB_0c324b7c;
                if ((uVar8 == 0) || (uVar23 < uVar8)) goto LAB_0c324be4;
                if (ppppppuVar14 == (undefined4 ******)0x1) goto LAB_0c324b7c;
LAB_0c324b5a:
                uVar9 = uStack_384 >> 8 & 0xff;
                if (((uVar9 == 0) || (uVar23 < uVar9)) ||
                   ((ppppppuVar14 != (undefined4 ******)0x2 &&
                    (((uVar9 = uStack_384 >> 0x10 & 0xff, uVar9 == 0 || (uVar23 < uVar9)) ||
                     ((ppppppuVar14 == (undefined4 ******)0x4 &&
                      ((uStack_384 >> 0x18 == 0 || (uVar23 < uStack_384 >> 0x18)))))))))) {
LAB_0c324be4:
                  uVar8 = FUN_0c31bcb0(param_1,0x2cd01e3c);
                  return uVar8;
                }
LAB_0c324b7c:
                if ((*(byte *)((int)param_1 + 0x17b) & 2) == 0) {
                  param_1[0x74] =
                       (undefined4 ******)(uVar8 | uVar8 << 8 | uVar8 << 0x10 | uVar8 << 0x18);
                  uVar21 = (char)(uStack_384 >> 8);
                }
                else {
                  *(undefined2 *)(param_1 + 0x74) = (undefined2)uStack_384;
                  *(undefined1 *)((int)param_1 + 0x1d2) = uStack_384._2_1_;
                  uVar21 = uStack_384._3_1_;
                }
                *(undefined1 *)(param_1 + 0x75) = uVar21;
                uVar8 = FUN_0c327cec(param_1,iVar15,param_1 + 0x74);
                return uVar8;
              }
              pppppppuStack_380 = &ppppppuStack_368;
              pppppppuStack_374 = &ppppppuStack_368;
              FUN_0c31bcb0(param_1,0x2cd01e3c);
              if (ppppppuVar14 == (undefined4 ******)0x0) {
LAB_0c324672:
                iVar15 = (int)param_1[0x52] << 2;
                ppppppuVar14 = param_1[0x29];
                UNRECOVERED_JUMPTABLE = ppppppuStack_37c;
                if (iVar15 < 0) goto LAB_0c324616;
LAB_0c324680:
                if ((int)ppppppuVar14 << 0x14 < 0) goto LAB_0c324684;
              }
              else {
                if (param_1 == (undefined4 *******)0x0) {
                  do {
                    if (ppppppuVar14 < (undefined4 ******)0x401) {
                      ppppppuVar14 = (undefined4 ******)0x0;
                    }
                    else {
                      ppppppuVar14 = ppppppuVar14 + -0x100;
                    }
                  } while (ppppppuVar14 != (undefined4 ******)0x0);
                  goto LAB_0c324672;
                }
                do {
                  UNRECOVERED_JUMPTABLE = ppppppuVar14;
                  if ((undefined4 ******)0x3ff < ppppppuVar14) {
                    UNRECOVERED_JUMPTABLE = (undefined4 ******)0x400;
                  }
                  FUN_0c31f788(param_1,auStack_780,UNRECOVERED_JUMPTABLE);
                  ppppppuVar14 = (undefined4 ******)((int)ppppppuVar14 - (int)UNRECOVERED_JUMPTABLE)
                  ;
                  FUN_0c318c5c(param_1,auStack_780,UNRECOVERED_JUMPTABLE);
                } while (ppppppuVar14 != (undefined4 ******)0x0);
                ppppppuVar14 = param_1[0x29];
                iVar15 = (int)param_1[0x52] << 2;
                if (-1 < iVar15) goto LAB_0c324680;
LAB_0c324616:
                if (((uint)ppppppuVar14 & 0x300) == 0x300) {
LAB_0c324684:
                  param_1[0xb7] = (undefined4 ******)0x81;
                  FUN_0c31f788(param_1,auStack_780,4);
                  return 0;
                }
              }
              param_1[0xb7] = (undefined4 ******)0x81;
              FUN_0c31f788(param_1,auStack_780,4);
              if (param_1[0x59] ==
                  (undefined4 ******)
                  (auStack_780[0] << 0x18 | (auStack_780[0] >> 8 & 0xff) << 0x10 |
                   (auStack_780[0] >> 0x10 & 0xff) << 8 | auStack_780[0] >> 0x18)) {
                return 0;
              }
              ppppppuVar14 = param_1[0x52];
              if ((int)ppppppuVar14 << 2 < 0) {
                if (-1 < (int)param_1[0x29] << 0x16) goto LAB_0c32464e;
              }
              else {
                ppppppuVar14 = (undefined4 ******)((int)param_1[0x29] << 0x15);
                if ((int)ppppppuVar14 < 0) {
LAB_0c32464e:
                  FUN_0c31b8f4(param_1,0x2cbf7340);
                  return 1;
                }
              }
              uVar6 = 0xc3246a5;
              uVar30 = FUN_0c31bc90(param_1,0x2cbf7340);
              uVar8 = (uint)((ulonglong)uVar30 >> 0x20);
              iVar5 = (int)uVar30;
              *(char *)(iVar5 + 0xd) = (char)uVar30;
              ppppppuStack_798 = ppppppuVar14;
              iStack_794 = iVar15;
              ppppppuStack_790 = UNRECOVERED_JUMPTABLE;
              pppppppuStack_78c = param_1;
              uStack_784 = uVar6;
              if (*(int *)(iVar5 + 0x2c0) == 0) {
                uVar23 = *(uint *)(iVar5 + 0x2b4);
                puStack_788 = (undefined1 *)auStack_780;
              }
              else {
                puStack_788 = (undefined1 *)auStack_780;
                FUN_0c31c09c();
                uVar23 = *(uint *)(iVar5 + 0x2b4);
                *(undefined4 *)(iVar5 + 0x2c0) = 0;
              }
              if ((uVar23 != 0) && (uVar23 < uVar8)) {
LAB_0c3246fe:
                FUN_0c3245cc(iVar5,uVar8);
                FUN_0c31bcb0(iVar5,0x2cbf73ec);
                return 0;
              }
              uVar23 = *(uint *)(iVar5 + 0x148);
              *(uint *)(iVar5 + 0x2b8) =
                   uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18;
              *(uint *)(iVar5 + 0x2c4) = uVar8;
              *(char *)(iVar5 + 0x2c8) = (char)*(undefined4 *)(iVar5 + 0xa0);
              *(undefined1 *)(iVar5 + 700) = 0;
              if (uVar8 == 0) {
                *(undefined4 *)(iVar5 + 0x2c0) = 0;
              }
              else {
                iVar15 = FUN_0c31c068(iVar5,uVar8);
                *(int *)(iVar5 + 0x2c0) = iVar15;
                if (iVar15 == 0) goto LAB_0c3246fe;
                FUN_0c31f788(iVar5,iVar15,uVar8);
                FUN_0c318c5c(iVar5,iVar15,uVar8);
              }
              FUN_0c324150(iVar5);
              return 1;
            }
            pppppppuStack_380 = &ppppppuStack_368;
            pppppppuStack_374 = &ppppppuStack_368;
            FUN_0c3245cc(param_1,ppppppuVar14);
            uVar6 = 0x2cbf61a4;
            register0x00000054 = (BADSPACEBASE *)&ppppppuStack_368;
            unaff_r4 = pppppppuStack_380;
            unaff_r5 = ppppppuStack_37c;
            unaff_r7 = pppppppuStack_374;
          }
          else {
            pppppppuStack_380 = &ppppppuStack_368;
            pppppppuStack_374 = &ppppppuStack_368;
            FUN_0c3245cc(param_1,ppppppuVar14);
            uVar6 = 0x2cbf7410;
            register0x00000054 = (BADSPACEBASE *)&ppppppuStack_368;
            unaff_r4 = pppppppuStack_380;
            unaff_r5 = ppppppuStack_37c;
            unaff_r7 = pppppppuStack_374;
          }
        }
        else {
          UNRECOVERED_JUMPTABLE = (undefined4 ******)0xc324c4d;
          pppppppuStack_380 = &ppppppuStack_368;
          pppppppuStack_374 = &ppppppuStack_368;
          uVar30 = FUN_0c31bc90(param_1,0x2cbf7420);
          uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
          param_1 = (undefined4 *******)uVar30;
          *(char *)(ppppppuVar14 + 4) = (char)uVar30;
          iStack_378 = CONCAT31(iStack_378._1_3_,(char)uVar30);
          ppppppuStack_398 = apppppuStack_90;
          iStack_394 = unaff_r6;
          ppppppuStack_38c = UNRECOVERED_JUMPTABLE;
          if ((int)param_1[0x28] << 0x1f < 0) {
            if (((uint)param_1[0x28] & 6) == 0) {
              if (ppppppuVar14 == (undefined4 ******)0x20) {
                pppppppuStack_39c = &ppppppuStack_388;
                pppppppuStack_390 = &ppppppuStack_388;
                FUN_0c31f788(param_1,&ppppppuStack_3e0);
                FUN_0c318c5c(param_1,&ppppppuStack_3e0,0x20);
                uStack_3b0 = FUN_0c324150(param_1);
                if (uStack_3b0 == 0) {
                  uVar16 = (int)ppppppuStack_3e0 << 0x18 |
                           ((uint)ppppppuStack_3e0 >> 8 & 0xff) << 0x10 |
                           ((uint)ppppppuStack_3e0 >> 0x10 & 0xff) << 8 |
                           (uint)ppppppuStack_3e0 >> 0x18;
                  uVar10 = uStack_3dc << 0x18 | (uStack_3dc >> 8 & 0xff) << 0x10 |
                           (uStack_3dc >> 0x10 & 0xff) << 8 | uStack_3dc >> 0x18;
                  uStack_3a8 = uVar16 | (int)uVar16 >> 0x1f;
                  uVar8 = uStack_3d8 << 0x18 | (uStack_3d8 >> 8 & 0xff) << 0x10 |
                          (uStack_3d8 >> 0x10 & 0xff) << 8 | uStack_3d8 >> 0x18;
                  uStack_3a4 = uVar10 | (int)uVar10 >> 0x1f;
                  uVar11 = uStack_3d4 << 0x18 | (uStack_3d4 >> 8 & 0xff) << 0x10 |
                           (uStack_3d4 >> 0x10 & 0xff) << 8 | uStack_3d4 >> 0x18;
                  uVar23 = uStack_3d0 << 0x18 | (uStack_3d0 >> 8 & 0xff) << 0x10 |
                           (uStack_3d0 >> 0x10 & 0xff) << 8 | uStack_3d0 >> 0x18;
                  uStack_3b8 = uVar23 | (int)uVar23 >> 0x1f;
                  uStack_3bc = uVar11 | (int)uVar11 >> 0x1f;
                  uVar9 = uStack_3cc << 0x18 | (uStack_3cc >> 8 & 0xff) << 0x10 |
                          (uStack_3cc >> 0x10 & 0xff) << 8 | uStack_3cc >> 0x18;
                  uStack_3b4 = uVar9 | (int)uVar9 >> 0x1f;
                  uVar7 = (int)puStack_3c8 << 0x18 | ((uint)puStack_3c8 >> 8 & 0xff) << 0x10 |
                          ((uint)puStack_3c8 >> 0x10 & 0xff) << 8 | (uint)puStack_3c8 >> 0x18;
                  uStack_3c0 = uVar8 | (int)uVar8 >> 0x1f;
                  uVar12 = uStack_3c4 << 0x18 | (uStack_3c4 >> 8 & 0xff) << 0x10 |
                           (uStack_3c4 >> 0x10 & 0xff) << 8 | uStack_3c4 >> 0x18;
                  uStack_3b0 = uVar7 | (int)uVar7 >> 0x1f;
                  uStack_3ac = uVar12 | (int)uVar12 >> 0x1f;
                  if ((int)(uVar16 | uVar10 | uVar8 | uVar11 | uVar23 | uVar9 | uVar7 | uVar12) < 0)
                  {
                    uVar8 = FUN_0c31bcb0(param_1,0x2cbf7488);
                    return uVar8;
                  }
                  uVar2 = *(ushort *)((int)param_1 + 0x362);
                  if (-1 < *(short *)((int)param_1 + 0x362)) {
                    if ((int)((uint)uVar2 << 0x1b) < 0) {
                      *(ushort *)((int)param_1 + 0x362) =
                           ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
                      FUN_0c31909c(param_1,uVar6);
                      uStack_3b0 = FUN_0c31bcb0(param_1,0x2cbf61a4);
                    }
                    else {
                      *(ushort *)((int)param_1 + 0x362) = uVar2 | 0x10;
                      FUN_0c31a4e8(param_1,param_1 + 0xc6,&uStack_3c0,1);
                      uStack_3b0 = FUN_0c31909c(param_1,uVar6);
                    }
                  }
                }
                return uStack_3b0;
              }
              pppppppuStack_39c = &ppppppuStack_388;
              pppppppuStack_390 = &ppppppuStack_388;
              FUN_0c3245cc(param_1,ppppppuVar14);
              uVar6 = 0x2cd01e3c;
              register0x00000054 = (BADSPACEBASE *)&ppppppuStack_388;
              unaff_r4 = pppppppuStack_39c;
              unaff_r5 = ppppppuStack_398;
              unaff_r7 = pppppppuStack_390;
              in_lr = ppppppuStack_38c;
            }
            else {
              pppppppuStack_39c = &ppppppuStack_388;
              pppppppuStack_390 = &ppppppuStack_388;
              FUN_0c3245cc(param_1,ppppppuVar14);
              uVar6 = 0x2cbf7410;
              register0x00000054 = (BADSPACEBASE *)&ppppppuStack_388;
              unaff_r4 = pppppppuStack_39c;
              unaff_r5 = ppppppuStack_398;
              unaff_r7 = pppppppuStack_390;
              in_lr = ppppppuStack_38c;
            }
          }
          else {
            ppppppuVar22 = (undefined4 ******)0xc324d8b;
            pppppppuStack_39c = &ppppppuStack_388;
            pppppppuStack_390 = &ppppppuStack_388;
            uVar30 = FUN_0c31bc90(param_1,0x2cbf7420);
            iVar15 = (int)((ulonglong)uVar30 >> 0x20);
            param_1 = (undefined4 *******)uVar30;
            uVar21 = (undefined1)uVar30;
            *(undefined1 *)(ppppppuVar14 + 4) = uVar21;
            *(undefined1 *)(iVar15 + 0x12) = uVar21;
            uStack_3d0 = CONCAT31(uStack_3d0._1_3_,uVar21);
            puStack_418 = auStack_400;
            puStack_424 = auStack_400;
            UNRECOVERED_JUMPTABLE = param_1[0x28];
            ppppppuStack_3f0 = apppppuStack_90;
            iStack_3ec = unaff_r6;
            ppppppuStack_3e4 = ppppppuVar22;
            if (-1 < (int)UNRECOVERED_JUMPTABLE << 0x1f) {
              pppppppuStack_3f4 = &ppppppuStack_3e0;
              pppppppuStack_3e8 = &ppppppuStack_3e0;
              puStack_3c8 = (undefined1 *)&ppppppuStack_3e0;
              uVar30 = FUN_0c31bc90(param_1,0x2cbf7420);
              iVar5 = (int)((ulonglong)uVar30 >> 0x20);
              iVar15 = (int)uVar30;
              uVar21 = (undefined1)uVar30;
              *(undefined1 *)(ppppppuVar14 + 4) = uVar21;
              *(undefined1 *)((int)UNRECOVERED_JUMPTABLE + 0x12) = uVar21;
              ppppppuStack_3f0 = (undefined4 ******)CONCAT31(ppppppuStack_3f0._1_3_,uVar21);
              iVar20 = *(uint *)(iVar15 + 0xa0) << 0x1f;
              appppppuStack_90c[0] = ppppppuVar14;
              ppppppuStack_420 = apppppuStack_90;
              iStack_41c = unaff_r6;
              if (iVar20 < 0) {
                if ((*(uint *)(iVar15 + 0xa0) & 6) != 0) {
                  puStack_424 = auStack_400;
                  puStack_418 = auStack_400;
                  FUN_0c3245cc(iVar15,ppppppuVar14);
                  uVar8 = FUN_0c31bcb0(iVar15,0x2cbf7410);
                  return uVar8;
                }
                if (ppppppuVar14 < (undefined4 ******)0xe) {
                  puStack_424 = auStack_400;
                  puStack_418 = auStack_400;
                  FUN_0c3245cc(iVar15,ppppppuVar14);
                  uVar8 = FUN_0c31bcb0(iVar15,0x2cbbea88);
                  return uVar8;
                }
                if (*(short *)(iVar15 + 0x362) < 0) {
                  puStack_424 = auStack_400;
                  puStack_418 = auStack_400;
                  uVar8 = FUN_0c3245cc(iVar15,ppppppuVar14);
                  return uVar8;
                }
                if ((int)((uint)*(ushort *)(iVar15 + 0x362) << 0x1d) < 0) {
                  iVar20 = 0x2cbf7498;
                  puStack_424 = auStack_400;
                  puStack_418 = auStack_400;
                }
                else {
                  UNRECOVERED_JUMPTABLE = ppppppuVar14;
                  if ((undefined4 ******)0x50 < ppppppuVar14) {
                    UNRECOVERED_JUMPTABLE = (undefined4 ******)0x51;
                  }
                  puStack_424 = auStack_400;
                  puStack_418 = auStack_400;
                  FUN_0c31f788(iVar15,acStack_900,UNRECOVERED_JUMPTABLE);
                  ppppppuVar14 = (undefined4 ******)((int)ppppppuVar14 - (int)UNRECOVERED_JUMPTABLE)
                  ;
                  FUN_0c318c5c(iVar15,acStack_900,UNRECOVERED_JUMPTABLE);
                  appppppuStack_90c[0] = ppppppuVar14;
                  if (ppppppuVar14 < (undefined4 ******)0xb) {
                    FUN_0c3245cc(iVar15,ppppppuVar14);
                    uVar8 = FUN_0c31bcb0(iVar15,0x2cbbea88);
                    return uVar8;
                  }
                  ppppppuVar22 = (undefined4 ******)0x0;
                  pcVar17 = acStack_900;
                  do {
                    if (*pcVar17 == '\0') {
                      if (0x4e < (int)ppppppuVar22 - 1U) goto LAB_0c324eea;
                      ppppppuVar28 = (undefined4 ******)((int)ppppppuVar22 + 1);
                      if ((ppppppuVar28 < UNRECOVERED_JUMPTABLE) &&
                         (acStack_900[(int)ppppppuVar28] == '\0')) {
                        iVar20 = FUN_0c323da8(iVar15,0x69434350);
                        if (iVar20 != 0) {
                          iVar20 = *(int *)(iVar15 + 200);
                          goto LAB_0c324ffa;
                        }
                        func_0x0c596e18(auStack_8ac,0,0x84);
                        *(int *)(iVar15 + 0xb4) =
                             (int)UNRECOVERED_JUMPTABLE + (-2 - (int)ppppppuVar22);
                        *(char **)(iVar15 + 0xb0) =
                             (char *)((int)ppppppuVar22 + (int)(acStack_900 + 2));
                        iStack_904 = 0x84;
                        if (*(int *)(iVar15 + 0xac) != *(int *)(iVar15 + 0x148)) goto LAB_0c325170;
                        *(uint **)(iVar15 + 0xbc) = auStack_8ac;
                        *(undefined4 *)(iVar15 + 0xc0) = 0;
                        FUN_0c323fdc(iVar15,auStack_828,appppppuStack_90c,&iStack_904,0);
                        if (iStack_904 != 0) goto LAB_0c324fec;
                        iVar27 = iVar15 + 0x318;
                        uVar8 = auStack_8ac[0] << 0x18 | (auStack_8ac[0] >> 8 & 0xff) << 0x10 |
                                (auStack_8ac[0] >> 0x10 & 0xff) << 8 | auStack_8ac[0] >> 0x18;
                        iVar20 = FUN_0c3192a0(iVar15,iVar27,acStack_900,uVar8);
                        if ((iVar20 == 0) ||
                           (iVar20 = FUN_0c3192f8(iVar15,iVar27,acStack_900,uVar8,auStack_8ac,
                                                  *(undefined1 *)(iVar15 + 0x17b)), iVar20 == 0))
                        goto LAB_0c32504a;
                        iVar20 = *(int *)(iVar15 + 0x2d0);
                        if (iVar20 == 0) {
LAB_0c325186:
                          iVar20 = FUN_0c31bf40(iVar15,uVar8);
                          if (iVar20 == 0) {
                            iVar20 = 0x2cbf6e20;
                            *(undefined4 *)(iVar15 + 0xac) = 0;
                            goto LAB_0c324ef0;
                          }
                          func_0x0c596e18(iVar20,0,uVar8);
                          *(int *)(iVar15 + 0x2d0) = iVar20;
                          *(uint *)(iVar15 + 0x2d4) = uVar8;
                        }
                        else if (*(uint *)(iVar15 + 0x2d4) < uVar8) {
                          *(undefined4 *)(iVar15 + 0x2d0) = 0;
                          *(undefined4 *)(iVar15 + 0x2d4) = 0;
                          FUN_0c31c09c(iVar15,iVar20);
                          goto LAB_0c325186;
                        }
                        func_0x0c595e30(iVar20,auStack_8ac,0x84);
                        uVar23 = uStack_82c << 0x18 | (uStack_82c >> 8 & 0xff) << 0x10 |
                                 (uStack_82c >> 0x10 & 0xff) << 8 | uStack_82c >> 0x18;
                        iVar26 = uVar23 * 0xc;
                        iStack_904 = iVar26;
                        if (*(int *)(iVar15 + 0xac) == *(int *)(iVar15 + 0x148)) {
                          *(int *)(iVar15 + 0xbc) = iVar20 + 0x84;
                          *(undefined4 *)(iVar15 + 0xc0) = 0;
                          FUN_0c323fdc(iVar15,auStack_828,appppppuStack_90c,&iStack_904,0);
                        }
                        else {
                          *(undefined4 *)(iVar15 + 200) = 0x2cbf732c;
                        }
                        if (iStack_904 != 0) goto LAB_0c324fec;
                        iVar4 = FUN_0c319558(iVar15,iVar27,acStack_900,uVar8,iVar20);
                        if (iVar4 == 0) {
LAB_0c32504a:
                          *(undefined4 *)(iVar15 + 0xac) = 0;
                          FUN_0c3245cc(iVar15,appppppuStack_90c[0]);
                          *(ushort *)(iVar15 + 0x362) =
                               ~((ushort)~(ushort)(((uint)*(ushort *)(iVar15 + 0x362) << 0x11) >>
                                                  0x10) >> 1);
                          uVar8 = FUN_0c31909c(iVar15,iVar5);
                          return uVar8;
                        }
                        iStack_904 = (uVar8 - 0x84) + uVar23 * -0xc;
                        if (*(int *)(iVar15 + 0xac) == *(int *)(iVar15 + 0x148)) {
                          *(int *)(iVar15 + 0xbc) = iVar26 + 0x84 + iVar20;
                          *(undefined4 *)(iVar15 + 0xc0) = 0;
                          FUN_0c323fdc(iVar15,auStack_828,appppppuStack_90c,&iStack_904,1);
                        }
                        else {
                          *(undefined4 *)(iVar15 + 200) = 0x2cbf732c;
                        }
                        UNRECOVERED_JUMPTABLE = appppppuStack_90c[0];
                        if (appppppuStack_90c[0] == (undefined4 ******)0x0) {
                          if (iStack_904 != 0) {
LAB_0c325230:
                            iVar20 = *(int *)(iVar15 + 200);
                            *(undefined4 *)(iVar15 + 0xac) = 0;
                            ppppppuVar14 = appppppuStack_90c[0];
                            goto LAB_0c324ffa;
                          }
                        }
                        else {
                          if ((*(uint *)(iVar15 + 0xa4) & 0x100000) == 0) {
                            iVar20 = 0x2cbf734c;
                            *(undefined4 *)(iVar15 + 0xac) = 0;
                            goto LAB_0c324ef0;
                          }
                          if (iStack_904 != 0) goto LAB_0c325230;
                          FUN_0c31b8f4(iVar15,0x2cbf734c);
                        }
                        FUN_0c3245cc(iVar15,UNRECOVERED_JUMPTABLE);
                        uVar23 = FUN_0c3195e8(iVar15,iVar27,iVar20,*(undefined4 *)(iVar15 + 0xe0));
                        if (iVar5 != 0) {
                          FUN_0c318e7c(iVar15,iVar5,0x10,0);
                          iVar27 = FUN_0c31bf40(iVar15,ppppppuVar28);
                          *(int *)(iVar5 + 0x74) = iVar27;
                          if (iVar27 == 0) {
                            *(ushort *)(iVar15 + 0x362) = *(ushort *)(iVar15 + 0x362) | 0x8000;
                            FUN_0c31909c(iVar15,iVar5);
                            *(undefined4 *)(iVar15 + 0xac) = 0;
                            *(ushort *)(iVar15 + 0x362) = *(ushort *)(iVar15 + 0x362) | 0x8000;
                            FUN_0c31909c(iVar15,iVar5);
                            iVar20 = 0x2cbf6e20;
                            goto LAB_0c324f10;
                          }
                          func_0x0c595e30(iVar27,acStack_900,ppppppuVar28);
                          uVar23 = *(uint *)(iVar5 + 0xf4);
                          *(undefined4 *)(iVar15 + 0x2d0) = 0;
                          *(uint *)(iVar5 + 0x7c) = uVar8;
                          *(int *)(iVar5 + 0x78) = iVar20;
                          *(uint *)(iVar5 + 0xf4) = uVar23 | 0x10;
                          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x1000;
                          uVar23 = FUN_0c31909c(iVar15,iVar5);
                        }
                        *(undefined4 *)(iVar15 + 0xac) = 0;
                        return uVar23;
                      }
                      break;
                    }
                    ppppppuVar22 = (undefined4 ******)((int)ppppppuVar22 + 1);
                    if (ppppppuVar22 == (undefined4 ******)0x50) {
LAB_0c324eea:
                      iVar20 = 0x2cbf74c4;
                      goto LAB_0c324ef0;
                    }
                    pcVar17 = pcVar17 + 1;
                  } while (ppppppuVar22 != UNRECOVERED_JUMPTABLE);
                  iVar20 = 0x2cbf74ac;
                }
LAB_0c324ef0:
                FUN_0c3245cc(iVar15,appppppuStack_90c[0]);
                *(ushort *)(iVar15 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(iVar15 + 0x362) << 0x11) >> 0x10) >> 1);
                FUN_0c31909c(iVar15,iVar5);
              }
              else {
                FUN_0c31bc90(iVar15,0x2cbf7420);
                uVar30 = CONCAT44(apppppuStack_90,iVar20);
LAB_0c325170:
                *(undefined4 *)((int)uVar30 + 200) = 0x2cbf732c;
LAB_0c324fec:
                iVar20 = *(int *)((int)uVar30 + 200);
                *(undefined4 *)((int)uVar30 + 0xac) = 0;
                ppppppuVar14 = appppppuStack_90c[0];
LAB_0c324ffa:
                iVar15 = (int)uVar30;
                FUN_0c3245cc(iVar15,ppppppuVar14);
                *(ushort *)(iVar15 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(iVar15 + 0x362) << 0x11) >> 0x10) >> 1);
                uVar8 = FUN_0c31909c(iVar15,(int)((ulonglong)uVar30 >> 0x20));
                if (iVar20 == 0) {
                  return uVar8;
                }
              }
LAB_0c324f10:
              uVar8 = FUN_0c31bcb0(iVar15,iVar20);
              return uVar8;
            }
            if (((uint)UNRECOVERED_JUMPTABLE & 6) == 0) {
              if (ppppppuVar14 == (undefined4 ******)0x1) {
                pppppppuStack_3f4 = &ppppppuStack_3e0;
                pppppppuStack_3e8 = &ppppppuStack_3e0;
                puStack_3c8 = (undefined1 *)&ppppppuStack_3e0;
                FUN_0c31f788(param_1,auStack_3f9);
                FUN_0c318c5c(param_1,auStack_3f9,1);
                uVar8 = FUN_0c324150(param_1);
                if ((uVar8 == 0) && (-1 < *(short *)((int)param_1 + 0x362))) {
                  if ((int)((uint)*(ushort *)((int)param_1 + 0x362) << 0x1d) < 0) {
                    *(ushort *)((int)param_1 + 0x362) =
                         ~((ushort)~(ushort)(((uint)*(ushort *)((int)param_1 + 0x362) << 0x11) >>
                                            0x10) >> 1);
                    FUN_0c31909c(param_1,iVar15);
                    uVar8 = FUN_0c31bcb0(param_1,0x2cbf7498);
                  }
                  else {
                    FUN_0c319110(param_1,param_1 + 0xc6,auStack_3f9[0]);
                    uVar8 = FUN_0c31909c(param_1,iVar15);
                  }
                }
                return uVar8;
              }
              pppppppuStack_3f4 = &ppppppuStack_3e0;
              pppppppuStack_3e8 = &ppppppuStack_3e0;
              puStack_3c8 = (undefined1 *)&ppppppuStack_3e0;
              FUN_0c3245cc(param_1,ppppppuVar14);
              uVar6 = 0x2cd01e3c;
              register0x00000054 = (BADSPACEBASE *)&ppppppuStack_3e0;
              unaff_r4 = pppppppuStack_3f4;
              unaff_r5 = ppppppuStack_3f0;
              unaff_r7 = pppppppuStack_3e8;
              in_lr = ppppppuStack_3e4;
            }
            else {
              pppppppuStack_3f4 = &ppppppuStack_3e0;
              pppppppuStack_3e8 = &ppppppuStack_3e0;
              puStack_3c8 = (undefined1 *)&ppppppuStack_3e0;
              FUN_0c3245cc(param_1,ppppppuVar14);
              uVar6 = 0x2cbf7410;
              register0x00000054 = (BADSPACEBASE *)&ppppppuStack_3e0;
              unaff_r4 = pppppppuStack_3f4;
              unaff_r5 = ppppppuStack_3f0;
              unaff_r7 = pppppppuStack_3e8;
              in_lr = ppppppuStack_3e4;
            }
          }
        }
      }
    }
  }
code_r0x0c31bcb0:
  uVar30 = CONCAT44(uVar6,param_1);
  UNRECOVERED_JUMPTABLE = (undefined4 ******)((int)param_1[0x29] << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    *(undefined4 *******)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *******)((int)register0x00000054 + -8) = unaff_r7;
    ppppppuVar14 = (undefined4 ******)0xc31bcc5;
    uVar30 = FUN_0c31bc90();
    pcVar17 = (char *)((ulonglong)uVar30 >> 0x20);
    iVar15 = (int)uVar30;
    *(undefined4 *******)((int)register0x00000054 + -0xc) = ppppppuVar14;
    *(undefined4 ********)((int)register0x00000054 + -0x10) =
         (undefined4 *******)((int)register0x00000054 + -8);
    pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0x14);
    *pppppppuVar19 = unaff_r4;
    *(undefined4 *******)((int)register0x00000054 + -0x18) = UNRECOVERED_JUMPTABLE;
    uVar8 = *(uint *)(iVar15 + 0xa0) & 0x8000;
    if (*(int *)(iVar15 + 0xa4) << 0xb < 0) {
      if ((uVar8 == 0) || (uVar8 = *(uint *)(iVar15 + 0x148), uVar8 == 0)) {
        UNRECOVERED_JUMPTABLE = *(undefined4 *******)((int)register0x00000054 + -0x18);
        ppppppuVar14 = *pppppppuVar19;
        *(undefined4 *******)((int)register0x00000054 + -0xc) =
             *(undefined4 *******)((int)register0x00000054 + -0xc);
        *(undefined4 *******)((int)register0x00000054 + -0x10) =
             *(undefined4 *******)((int)register0x00000054 + -0x10);
        *pppppppuVar19 = unaff_r5;
        *(undefined4 *******)((int)register0x00000054 + -0x18) = ppppppuVar14;
        pcVar18 = pcVar17;
        if (iVar15 != 0) {
          if (*pcVar17 == '#') {
            if (pcVar17[1] == ' ') {
              pcVar18 = pcVar17 + 1;
            }
            else if (pcVar17[2] == ' ') {
              pcVar18 = pcVar17 + 2;
            }
            else if (pcVar17[3] == ' ') {
              pcVar18 = pcVar17 + 3;
            }
            else if (pcVar17[4] == ' ') {
              pcVar18 = pcVar17 + 4;
            }
            else if (pcVar17[5] == ' ') {
              pcVar18 = pcVar17 + 5;
            }
            else if (pcVar17[6] == ' ') {
              pcVar18 = pcVar17 + 6;
            }
            else if (pcVar17[7] == ' ') {
              pcVar18 = pcVar17 + 7;
            }
            else if (pcVar17[8] == ' ') {
              pcVar18 = pcVar17 + 8;
            }
            else if (pcVar17[9] == ' ') {
              pcVar18 = pcVar17 + 9;
            }
            else if (pcVar17[10] == ' ') {
              pcVar18 = pcVar17 + 10;
            }
            else if (pcVar17[0xb] == ' ') {
              pcVar18 = pcVar17 + 0xb;
            }
            else if (pcVar17[0xc] == ' ') {
              pcVar18 = pcVar17 + 0xc;
            }
            else if (pcVar17[0xd] == ' ') {
              pcVar18 = pcVar17 + 0xd;
            }
            else if (pcVar17[0xe] == ' ') {
              pcVar18 = pcVar17 + 0xe;
            }
            else {
              pcVar18 = pcVar17 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(undefined4 *******)(iVar15 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (undefined4 ******)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*(code *)UNRECOVERED_JUMPTABLE)(iVar15,pcVar18);
            return uVar8;
          }
        }
        uVar6 = FUN_0ca47eb0(2,pcVar17,uVar8,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar6,0x2cbf6854,pcVar18);
        iVar15 = FUN_0ca47eb0(2);
        UNRECOVERED_JUMPTABLE = *(undefined4 *******)((int)register0x00000054 + -0x18);
        ppppppuVar14 = *pppppppuVar19;
        ppppppuVar22 = *(undefined4 *******)((int)register0x00000054 + -0x10);
        ppppppuVar28 = *(undefined4 *******)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar8 == 0) || (*(int *)(iVar15 + 0x148) == 0)) {
        FUN_0c31bab8(iVar15,pcVar17);
      }
      uVar30 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined4 *******)*pppppppuVar19;
    unaff_r7 = *(undefined4 ********)((int)register0x00000054 + -0x10);
    in_lr = *(undefined4 *******)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar15 = (int)uVar30;
  *(undefined4 *******)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 ********)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *******)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *******)((int)register0x00000054 + -0x10) = unaff_r4;
  pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe8);
  if (iVar15 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar6);
    iVar15 = FUN_0ca47eb0(2);
    UNRECOVERED_JUMPTABLE = *(undefined4 *******)((int)register0x00000054 + -0x10);
    ppppppuVar14 = *(undefined4 *******)((int)register0x00000054 + -0xc);
    ppppppuVar22 = *(undefined4 *******)((int)register0x00000054 + -8);
    ppppppuVar28 = *(undefined4 *******)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *******)((int)register0x00000054 + -4) = ppppppuVar28;
    *(undefined4 *******)((int)register0x00000054 + -8) = ppppppuVar22;
    *(undefined4 *******)((int)register0x00000054 + -0xc) = ppppppuVar14;
    *(undefined4 *******)((int)register0x00000054 + -0x10) = UNRECOVERED_JUMPTABLE;
    uVar8 = 10;
    FUN_0ca47e70(iVar15);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar5 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar15);
    if ((iVar5 < 1) ||
       (((int)((uint)*(byte *)(iVar15 + 0x7e) << 0x1d) < 0 &&
        (iVar5 = FUN_0ca47954(iVar15), iVar5 < 0)))) {
      uVar8 = 0xffffffff;
    }
    FUN_0ca47e80(iVar15);
    return uVar8;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar15 + 0x148),(undefined4 *******)((int)register0x00000054 + -0xe8)
               ,uVar6);
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        pcVar13 = *(code **)(iVar15 + 0x7c);
        pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      pppppppuVar19 = (undefined4 *******)((int)register0x00000054 + -0xda);
    }
  }
  pcVar13 = *(code **)(iVar15 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar13 == (code *)0x0) {
    uVar6 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar6,0x2cbf6854,pppppppuVar19);
    uVar6 = FUN_0ca47eb0(2);
    uVar8 = FUN_0ca47a88(10,uVar6);
    return uVar8;
  }
  uVar8 = (*pcVar13)(iVar15,pppppppuVar19);
  return uVar8;
}


