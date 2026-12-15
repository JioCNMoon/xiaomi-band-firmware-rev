// wristliftbright @ 0xc70c6d4  (thumb)

void wristliftbright(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char cStack_400;
  uint *puStack_3e8;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_38c;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined1 auStack_334 [12];
  char cStack_328;
  char cStack_324;
  int iStack_320;
  int aiStack_308 [4];
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 auStack_2d8 [64];
  uint auStack_298 [27];
  undefined4 uStack_22c;
  undefined4 auStack_228 [131];
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8);
    return;
  }
  if (param_1 == 0) {
    uVar20 = 0x2cbdead4;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      FUN_0ca61a5c(1,auStack_388);
      FUN_0ca52f8c(auStack_388,auStack_334);
      uVar4 = (uint)cStack_328;
      uVar17 = iStack_320 + 0x76cU & 0xffff;
      uVar20 = *param_2;
      uVar18 = (uint)(char)(cStack_324 + '\x01');
      func_0x0c596e18(auStack_298,0,0x70);
      FUN_0c70b9d0(uVar20,auStack_298);
      uVar5 = FUN_0c8fd8bc();
      func_0x0c596e18(auStack_228,0,0x200);
      puVar21 = (undefined4 *)0x2cdc3fcc;
      puVar23 = &uStack_22c;
      do {
        puVar21 = puVar21 + 1;
        uVar20 = FUN_0ca41974(*puVar21);
        puVar23 = puVar23 + 1;
        *puVar23 = uVar20;
      } while (puVar21 != (undefined4 *)0x2cdc3fe8);
      uVar27 = 0;
      puStack_3e8 = auStack_298;
      do {
        puStack_3e8[3] = 8;
        uVar15 = *puStack_3e8;
        uVar19 = puStack_3e8[2];
        uVar16 = puStack_3e8[1];
        FUN_0c908340(&uStack_368);
        uVar14 = uStack_35c;
        uVar20 = uStack_360;
        uVar6 = FUN_0c9084c0(uStack_368,uStack_364,uStack_360,uStack_35c);
        iVar7 = FUN_0c9085b4(uVar15,uVar16,uVar19);
        uVar8 = FUN_0c9087ac(uVar15,uVar16,uVar19);
        iVar9 = func_0x0c595bb0(param_1);
        func_0x0c596248(iVar9,0x60);
        func_0x0c597238(iVar9,0x14,0);
        func_0x0c5975c0(iVar9,0);
        func_0x0c595bc8(iVar9,0);
        func_0x0c596568(iVar9,0);
        func_0x0c595d88(iVar9,0);
        func_0x0c596f60(iVar9,0xff,0);
        func_0x0c5964d0(iVar9,0x222222,0);
        func_0x0c597288(iVar9,0);
        FUN_0c90cda8(iVar9);
        if (uVar27 == 6) {
          func_0x0c597290(iVar9,1,0x78,0x12f);
          uVar10 = func_0x0c597170(param_1);
          func_0x0c597290(uVar10,1,0x78,0x10e);
        }
        else {
          uVar24 = *(undefined4 *)((uVar27 % 3) * 4 + 0x2cdd5a5c);
          func_0x0c597290(iVar9,1,uVar24,*(undefined4 *)((uVar27 / 3) * 4 + 0x2cdd5a50));
          uVar10 = func_0x0c597170(param_1);
          func_0x0c597290(uVar10,1,uVar24,*(undefined4 *)((uVar27 / 3) * 4 + 0x2cdd5a44));
        }
        func_0x0c5964c0(uVar10,0x60);
        func_0x0c595b38(uVar10,2,0);
        uStack_358 = 0;
        uStack_354 = 0;
        uStack_350 = 0;
        uStack_34c = 0;
        pcVar22 = (char *)auStack_228[uVar27];
        if (*pcVar22 != '\0') {
          uVar3 = FUN_0ca3e1cc();
          uStack_358 = CONCAT31(uStack_358._1_3_,uVar3);
          if (pcVar22[1] != '\0') {
            uVar3 = FUN_0ca3e1cc();
            uStack_358._0_2_ = CONCAT11(uVar3,(undefined1)uStack_358);
            if (pcVar22[2] != '\0') {
              uVar3 = FUN_0ca3e1cc();
              uStack_358._0_3_ = CONCAT12(uVar3,(undefined2)uStack_358);
              if (pcVar22[3] != '\0') {
                uVar3 = FUN_0ca3e1cc();
                uStack_358 = CONCAT13(uVar3,(undefined3)uStack_358);
                if (pcVar22[4] != '\0') {
                  uVar3 = FUN_0ca3e1cc();
                  uStack_354 = CONCAT31(uStack_354._1_3_,uVar3);
                  if (pcVar22[5] != '\0') {
                    uVar3 = FUN_0ca3e1cc();
                    uStack_354._0_2_ = CONCAT11(uVar3,(undefined1)uStack_354);
                    if (pcVar22[6] != '\0') {
                      uVar3 = FUN_0ca3e1cc();
                      uStack_354._0_3_ = CONCAT12(uVar3,(undefined2)uStack_354);
                      if (pcVar22[7] != '\0') {
                        uVar3 = FUN_0ca3e1cc();
                        uStack_354 = CONCAT13(uVar3,(undefined3)uStack_354);
                        if (pcVar22[8] != '\0') {
                          uVar3 = FUN_0ca3e1cc();
                          uStack_350 = CONCAT31(uStack_350._1_3_,uVar3);
                          if (pcVar22[9] != '\0') {
                            uVar3 = FUN_0ca3e1cc();
                            uStack_350._0_2_ = CONCAT11(uVar3,(undefined1)uStack_350);
                            if (pcVar22[10] != '\0') {
                              uVar3 = FUN_0ca3e1cc();
                              uStack_350._0_3_ = CONCAT12(uVar3,(undefined2)uStack_350);
                              if (pcVar22[0xb] != '\0') {
                                uVar3 = FUN_0ca3e1cc();
                                uStack_350 = CONCAT13(uVar3,(undefined3)uStack_350);
                                if (pcVar22[0xc] != '\0') {
                                  uVar3 = FUN_0ca3e1cc();
                                  uStack_34c = CONCAT31(uStack_34c._1_3_,uVar3);
                                  if (pcVar22[0xd] != '\0') {
                                    uVar3 = FUN_0ca3e1cc();
                                    uStack_34c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_34c);
                                    if (pcVar22[0xe] != '\0') {
                                      uVar3 = FUN_0ca3e1cc();
                                      uStack_34c._0_3_ = CONCAT12(uVar3,(undefined2)uStack_34c);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_0c909364(uVar10,0x20119f44,0xff,0);
        func_0x0c595c20(uVar10,&uStack_358);
        FUN_0ca468b8(auStack_2d8,0x2cc8e008,uVar19);
        uVar24 = func_0x0c597170(iVar9);
        func_0x0c597290(uVar24,2,0,0xf);
        func_0x0c595b38(uVar24,2,0);
        func_0x0c595c20(uVar24,auStack_2d8);
        FUN_0c909364(uVar24,0x20119f74,0xff,0);
        uVar11 = func_0x0c597170(iVar9);
        func_0x0c596248(uVar11,0x60,0x1b);
        func_0x0c596ac8(uVar11,iVar9,2,0,0x39);
        func_0x0c595b38(uVar11,2,0);
        FUN_0c909364(uVar11,0x20119f2c,0xff,0);
        iVar12 = FUN_0c8fd8bc();
        if ((iVar12 == 0) || (iVar12 = FUN_0c8fd8bc(), iVar12 == 2)) {
          if (iVar7 == 0) {
            func_0x0c595c20(uVar11,0x2ccef414);
          }
          else {
            FUN_0c70b8f0(uVar11,0,iVar7,0,uVar20,uVar14);
          }
        }
        else {
          FUN_0c70b8f0(uVar11,uVar6,iVar7,uVar8,uVar20,uVar14);
        }
        func_0x0c596ca0(uVar11,3);
        pcVar22 = (char *)func_0x0c5971a8(uVar11);
        if (pcVar22 != (char *)0x0) {
          cVar1 = *pcVar22;
          while (cVar1 != '\0') {
            if (cVar1 != ' ') {
              func_0x0c597290(uVar24,2,0,0x11);
              goto LAB_0c70c0fe;
            }
            pcVar22 = pcVar22 + 1;
            cVar1 = *pcVar22;
          }
        }
        func_0x0c597290(uVar24,9,0);
LAB_0c70c0fe:
        iVar7 = func_0x0c597170(iVar9);
        func_0x0c5964c0(iVar7,0x18);
        func_0x0c596ac8(iVar7,iVar9,3,0xfffffff8,5);
        func_0x0c595b38(iVar7,2,0);
        FUN_0c909364(iVar7,0x20119f14,0xff,0);
        if (iVar7 == 0) {
          uVar20 = 0x2cccf1c8;
LAB_0c70c45e:
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5a18,uVar20);
        }
        else {
          if (iVar9 == 0) {
            uVar20 = 0x2cc79d38;
            goto LAB_0c70c45e;
          }
          FUN_0ca61a5c(1,auStack_378);
          FUN_0ca52f8c(auStack_378,aiStack_308);
          iVar2 = iStack_2f4;
          uVar20 = uStack_2f8;
          iVar12 = aiStack_308[3];
          if (uVar5 < 3) {
            if (uVar5 == 0) goto LAB_0c70c1d0;
LAB_0c70c16c:
            uStack_348 = 0;
            uStack_344 = 0;
            uStack_340 = 0;
            uStack_33c = 0;
            uStack_338 = 0;
            FUN_0ca46938(&uStack_348,0x14,0x2cc79bf8,uVar15,uVar16,uVar19);
            if (((puRam2010a07c == (undefined4 *)0x0) ||
                (puVar21 = (undefined4 *)func_0x0c595db0(*puRam2010a07c),
                puVar21 == (undefined4 *)0x0)) ||
               (iVar13 = FUN_0c908f48(*puVar21,puVar21[1],&uStack_348), iVar13 == -1))
            goto LAB_0c70c1d0;
            cStack_400 = (char)iVar12;
            uVar25 = iVar2 + 0x76cU & 0xffff;
            uVar26 = (uint)(char)((char)uVar20 + '\x01');
            if (iVar13 == 2) {
              uVar20 = FUN_0ca41974(uRam2cdc3ee8);
              func_0x0c595c20(iVar7,uVar20);
              uStack_38c = CONCAT13(uStack_38c._3_1_,0xfa0000);
              uStack_38c = CONCAT22(uStack_38c._2_2_,0x4238);
              func_0x0c5966a0(iVar7,uStack_38c,0);
              if (((uVar15 == uVar25) && (uVar16 == uVar26)) && (uVar19 == (int)cStack_400)) {
                func_0x0c5964d0(iVar9,0x4788ff,0);
              }
              else {
                func_0x0c5964d0(iVar9,0x444444,0);
              }
            }
            else {
              if (iVar13 != 1) goto LAB_0c70c1d0;
              uVar20 = FUN_0ca41974(uRam2cdc3eec);
              func_0x0c595c20(iVar7,uVar20);
              uStack_398 = CONCAT13(uStack_398._3_1_,0x470000);
              uStack_398 = CONCAT22(uStack_398._2_2_,0x88ff);
              func_0x0c5966a0(iVar7,uStack_398,0);
              if (((uVar15 == uVar25) && (uVar16 == uVar26)) && (uVar19 == (int)cStack_400)) {
                uStack_39c = CONCAT13(uStack_39c._3_1_,0x470000);
                uStack_39c = CONCAT22(uStack_39c._2_2_,0x88ff);
                func_0x0c5964d0(iVar9,uStack_39c,0);
              }
              else {
                func_0x0c5964d0(iVar9,0x122240,0);
              }
            }
          }
          else {
            if (uVar5 == 0x1c) goto LAB_0c70c16c;
LAB_0c70c1d0:
            func_0x0c595c20(iVar7,0x2cc760fc);
          }
        }
        if ((0x41U >> (uVar27 & 0xff) & 1) == 0) {
          FUN_0c909364(uVar10,0x20119f44,0xff,0);
          FUN_0c909364(uVar24,0x20119f5c,0xff,0);
          func_0x0c5966a0(uVar10,0xffffff,0);
          func_0x0c5966a0(uVar24,0xffffff,0);
          func_0x0c5966a0(uVar11,0xffffff,0);
LAB_0c70c238:
          if (uVar15 != uVar17) goto LAB_0c70c242;
LAB_0c70c354:
          if (uVar16 != uVar18) {
            if (((int)uVar19 < (int)uVar4) && (uVar16 == uVar18 + 1)) {
              aiStack_308[0] = iRam2cdd5b34;
              aiStack_308[1] = uRam2cdd5b38;
              aiStack_308[2] = uRam2cdd5b3c;
              aiStack_308[3] = uRam2cdd5b40;
              uStack_2f8 = uRam2cdd5b44;
              iStack_2f4 = iRam2cdd5b48;
              uStack_2f0 = uRam2cdd5b4c;
              uStack_2ec = uRam2cdd5b50;
              uStack_2e8 = uRam2cdd5b54;
              uStack_2e4 = uRam2cdd5b58;
              uStack_2e0 = uRam2cdd5b5c;
              uStack_2dc = uRam2cdd5b60;
              if ((uVar18 == 2) && (iVar7 = FUN_0c909070(uVar17), iVar7 != 0)) {
                iVar7 = 0x1d;
              }
              else {
                iVar7 = aiStack_308[uVar18 - 1];
              }
              uVar19 = (uVar19 + iVar7) - uVar4;
              uVar15 = uVar19 + 1;
              puStack_3e8[3] = uVar15;
              if (uVar19 < 7) goto LAB_0c70c3c2;
            }
            goto LAB_0c70c242;
          }
          if (uVar19 != uVar4) {
            if ((int)uVar4 <= (int)uVar19) {
              uVar19 = uVar19 - uVar4;
              uVar15 = uVar19 + 1;
              if ((int)uVar15 < 8) goto LAB_0c70c54a;
            }
            goto LAB_0c70c242;
          }
          func_0x0c5964d0(iVar9,0x4788ff,0);
          FUN_0c909364(uVar24,0x20119f5c,0xff,0);
          func_0x0c5966a0(uVar24,0xffffff,0);
          func_0x0c5966a0(uVar11,0xffffff,0);
          func_0x0c5966a0(iVar7,0xffffff,0);
          uVar15 = 1;
          uVar19 = 0;
LAB_0c70c54a:
          puStack_3e8[3] = uVar15;
LAB_0c70c3c2:
          if (((puRam2010a078 != (undefined4 *)0x0) &&
              (iVar7 = func_0x0c595db0(*puRam2010a078), iVar7 != 0)) &&
             (*(int *)(iVar7 + uVar19 * 4) != 0)) {
            uVar20 = func_0x0c595bb0(iVar9);
            func_0x0c596248(uVar20,8);
            func_0x0c597238(uVar20,0x7fff,0);
            func_0x0c596f60(uVar20,0xff,0);
            func_0x0c597288(uVar20,0);
            func_0x0c596ac8(uVar20,iVar9,2,0,7);
            func_0x0c5964d0(uVar20,0xffffff,0);
            FUN_0c909364(uVar24,0x20119f5c,0xff,0);
            func_0x0c5966a0(uVar24,0xffffff,0);
            func_0x0c5966a0(uVar11,0xffffff,0);
          }
          func_0x0c595e50(iVar9,0xc70b6b5,7,uVar15);
        }
        else {
          FUN_0c909364(uVar10,0x20119f44,0x99,0);
          FUN_0c909364(uVar24,0x20119f5c,0x99,0);
          func_0x0c5966a0(uVar10,0x999999,0);
          func_0x0c5966a0(uVar24,0x999999,0);
          func_0x0c5966a0(uVar11,0x999999,0);
          uVar20 = func_0x0c5971a8(iVar7);
          uVar14 = FUN_0ca41974(uRam2cdc3ee8);
          iVar12 = func_0x0c597140(uVar20,uVar14);
          if (iVar12 != 0) {
            uVar14 = FUN_0ca41974(uRam2cdc3eec);
            iVar12 = func_0x0c597140(uVar20,uVar14);
            if (iVar12 != 0) goto LAB_0c70c238;
          }
          FUN_0c909364(uVar24,0x20119f5c,0xff,0);
          FUN_0c909364(uVar11,0x20119f2c,0xff,0);
          func_0x0c5966a0(uVar24,0xffffff,0);
          func_0x0c5966a0(uVar11,0xffffff,0);
          if (uVar15 == uVar17) goto LAB_0c70c354;
LAB_0c70c242:
          func_0x0c5964b8(iVar9,2);
        }
        uVar27 = uVar27 + 1;
        puStack_3e8 = puStack_3e8 + 4;
        if (uVar27 == 7) {
          return;
        }
      } while( true );
    }
    uVar20 = 0x2cc79d30;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5a68,uVar20);
  return;
}


