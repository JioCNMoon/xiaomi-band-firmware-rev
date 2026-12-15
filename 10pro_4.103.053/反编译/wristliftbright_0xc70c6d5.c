// wristliftbright @ 0xc70c6d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wristliftbright(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  char *pcVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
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
  int iStack_2f8;
  int iStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  undefined1 auStack_2d8 [64];
  uint auStack_298 [27];
  undefined4 uStack_22c;
  undefined4 auStack_228 [131];
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c70c710,_DAT_0c70c70c);
    return;
  }
  if (param_1 == 0) {
    uVar23 = _DAT_0c70c6d0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      func_0x0ca61a5c(1,auStack_388);
      func_0x0ca52f8c(auStack_388,auStack_334);
      uVar5 = (uint)cStack_328;
      uVar19 = iStack_320 + 0x76cU & 0xffff;
      uVar23 = *param_2;
      uVar20 = (uint)(char)(cStack_324 + '\x01');
      func_0x0c596e18(auStack_298,0,0x70);
      func_0x0c70b9d0(uVar23,auStack_298);
      uVar6 = func_0x0c8fd8bc();
      func_0x0c596e18(auStack_228,0,0x200);
      puVar26 = &uStack_22c;
      puVar24 = _DAT_0c70c0c0 + 7;
      puVar14 = _DAT_0c70c0c0;
      do {
        puVar14 = puVar14 + 1;
        uVar23 = func_0x0ca41974(*puVar14);
        puVar26 = puVar26 + 1;
        *puVar26 = uVar23;
      } while (puVar24 != puVar14);
      uVar29 = 0;
      puStack_3e8 = auStack_298;
      do {
        puStack_3e8[3] = 8;
        uVar17 = *puStack_3e8;
        uVar21 = puStack_3e8[2];
        uVar18 = puStack_3e8[1];
        func_0x0c908340(&uStack_368);
        uVar16 = uStack_35c;
        uVar23 = uStack_360;
        uVar7 = func_0x0c9084c0(uStack_368,uStack_364,uStack_360,uStack_35c);
        iVar8 = func_0x0c9085b4(uVar17,uVar18,uVar21);
        uVar9 = func_0x0c9087ac(uVar17,uVar18,uVar21);
        iVar10 = func_0x0c595bb0(param_1);
        func_0x0c596248(iVar10,0x60);
        func_0x0c597238(iVar10,0x14,0);
        func_0x0c5975c0(iVar10,0);
        func_0x0c595bc8(iVar10,0);
        func_0x0c596568(iVar10,0);
        func_0x0c595d88(iVar10,0);
        func_0x0c596f60(iVar10,0xff,0);
        func_0x0c5964d0(iVar10,0x222222,0);
        func_0x0c597288(iVar10,0);
        func_0x0c90cda8(iVar10);
        uVar22 = (uint)((ulonglong)_DAT_0c70c0c4 * (ulonglong)uVar29 >> 0x21);
        if (uVar29 == 6) {
          func_0x0c597290(iVar10,1,0x78,0x12f);
          uVar11 = func_0x0c597170(param_1);
          func_0x0c597290(uVar11,1,0x78,0x10e);
        }
        else {
          uVar27 = *(undefined4 *)(_DAT_0c70c0c8 + (uVar29 + uVar22 * -3) * 4);
          func_0x0c597290(iVar10,1,uVar27,*(undefined4 *)(_DAT_0c70c0cc + uVar22 * 4));
          uVar11 = func_0x0c597170(param_1);
          func_0x0c597290(uVar11,1,uVar27,*(undefined4 *)(_DAT_0c70c0d0 + uVar22 * 4));
        }
        func_0x0c5964c0(uVar11,0x60);
        func_0x0c595b38(uVar11,2,0);
        uStack_358 = 0;
        uStack_354 = 0;
        uStack_350 = 0;
        uStack_34c = 0;
        pcVar25 = (char *)auStack_228[uVar29];
        if (*pcVar25 != '\0') {
          uVar4 = func_0x0ca3e1cc();
          uStack_358 = CONCAT31(uStack_358._1_3_,uVar4);
          if (pcVar25[1] != '\0') {
            uVar4 = func_0x0ca3e1cc();
            uStack_358._0_2_ = CONCAT11(uVar4,(undefined1)uStack_358);
            if (pcVar25[2] != '\0') {
              uVar4 = func_0x0ca3e1cc();
              uStack_358._0_3_ = CONCAT12(uVar4,(undefined2)uStack_358);
              if (pcVar25[3] != '\0') {
                uVar4 = func_0x0ca3e1cc();
                uStack_358 = CONCAT13(uVar4,(undefined3)uStack_358);
                if (pcVar25[4] != '\0') {
                  uVar4 = func_0x0ca3e1cc();
                  uStack_354 = CONCAT31(uStack_354._1_3_,uVar4);
                  if (pcVar25[5] != '\0') {
                    uVar4 = func_0x0ca3e1cc();
                    uStack_354._0_2_ = CONCAT11(uVar4,(undefined1)uStack_354);
                    if (pcVar25[6] != '\0') {
                      uVar4 = func_0x0ca3e1cc();
                      uStack_354._0_3_ = CONCAT12(uVar4,(undefined2)uStack_354);
                      if (pcVar25[7] != '\0') {
                        uVar4 = func_0x0ca3e1cc();
                        uStack_354 = CONCAT13(uVar4,(undefined3)uStack_354);
                        if (pcVar25[8] != '\0') {
                          uVar4 = func_0x0ca3e1cc();
                          uStack_350 = CONCAT31(uStack_350._1_3_,uVar4);
                          if (pcVar25[9] != '\0') {
                            uVar4 = func_0x0ca3e1cc();
                            uStack_350._0_2_ = CONCAT11(uVar4,(undefined1)uStack_350);
                            if (pcVar25[10] != '\0') {
                              uVar4 = func_0x0ca3e1cc();
                              uStack_350._0_3_ = CONCAT12(uVar4,(undefined2)uStack_350);
                              if (pcVar25[0xb] != '\0') {
                                uVar4 = func_0x0ca3e1cc();
                                uStack_350 = CONCAT13(uVar4,(undefined3)uStack_350);
                                if (pcVar25[0xc] != '\0') {
                                  uVar4 = func_0x0ca3e1cc();
                                  uStack_34c = CONCAT31(uStack_34c._1_3_,uVar4);
                                  if (pcVar25[0xd] != '\0') {
                                    uVar4 = func_0x0ca3e1cc();
                                    uStack_34c._0_2_ = CONCAT11(uVar4,(undefined1)uStack_34c);
                                    if (pcVar25[0xe] != '\0') {
                                      uVar4 = func_0x0ca3e1cc();
                                      uStack_34c._0_3_ = CONCAT12(uVar4,(undefined2)uStack_34c);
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
        func_0x0c909364(uVar11,_DAT_0c70c0d4,0xff,0);
        func_0x0c595c20(uVar11,&uStack_358);
        func_0x0ca468b8(auStack_2d8,_DAT_0c70c0d8,uVar21);
        uVar27 = func_0x0c597170(iVar10);
        func_0x0c597290(uVar27,2,0,0xf);
        func_0x0c595b38(uVar27,2,0);
        func_0x0c595c20(uVar27,auStack_2d8);
        func_0x0c909364(uVar27,_DAT_0c70c0dc,0xff,0);
        uVar12 = func_0x0c597170(iVar10);
        func_0x0c596248(uVar12,0x60,0x1b);
        func_0x0c596ac8(uVar12,iVar10,2,0,0x39);
        func_0x0c595b38(uVar12,2,0);
        func_0x0c909364(uVar12,_DAT_0c70c0e0,0xff,0);
        iVar13 = func_0x0c8fd8bc();
        if ((iVar13 == 0) || (iVar13 = func_0x0c8fd8bc(), iVar13 == 2)) {
          if (iVar8 == 0) {
            func_0x0c595c20(uVar12,_DAT_0c70c454);
          }
          else {
            func_0x0c70b8f0(uVar12,0,iVar8,0,uVar23,uVar16);
          }
        }
        else {
          func_0x0c70b8f0(uVar12,uVar7,iVar8,uVar9,uVar23,uVar16);
        }
        func_0x0c596ca0(uVar12,3);
        pcVar25 = (char *)func_0x0c5971a8(uVar12);
        if (pcVar25 != (char *)0x0) {
          cVar1 = *pcVar25;
          while (cVar1 != '\0') {
            if (cVar1 != ' ') {
              func_0x0c597290(uVar27,2,0,0x11);
              goto LAB_0c70c0fe;
            }
            pcVar25 = pcVar25 + 1;
            cVar1 = *pcVar25;
          }
        }
        func_0x0c597290(uVar27,9,0);
LAB_0c70c0fe:
        iVar8 = func_0x0c597170(iVar10);
        func_0x0c5964c0(iVar8,0x18);
        func_0x0c596ac8(iVar8,iVar10,3,0xfffffff8,5);
        func_0x0c595b38(iVar8,2,0);
        func_0x0c909364(iVar8,_DAT_0c70c42c,0xff,0);
        if (iVar8 == 0) {
          uVar23 = _DAT_0c70c6b8;
LAB_0c70c45e:
          func_0x0ca4ef40(3,0,_DAT_0c70c6b4,_DAT_0c70c6b0,_DAT_0c70c6ac,uVar23);
        }
        else {
          if (iVar10 == 0) {
            uVar23 = _DAT_0c70c6a8;
            goto LAB_0c70c45e;
          }
          func_0x0ca61a5c(1,auStack_378);
          func_0x0ca52f8c(auStack_378,aiStack_308);
          iVar3 = iStack_2f4;
          iVar2 = iStack_2f8;
          iVar13 = aiStack_308[3];
          if (uVar6 < 3) {
            if (uVar6 == 0) goto LAB_0c70c1d0;
LAB_0c70c16c:
            uStack_348 = 0;
            uStack_344 = 0;
            uStack_340 = 0;
            uStack_33c = 0;
            uStack_338 = 0;
            func_0x0ca46938(&uStack_348,0x14,_DAT_0c70c430,uVar17,uVar18,uVar21);
            if (((*(undefined4 **)(_DAT_0c70c434 + 0xc) == (undefined4 *)0x0) ||
                (puVar14 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(_DAT_0c70c434 + 0xc)),
                puVar14 == (undefined4 *)0x0)) ||
               (iVar15 = func_0x0c908f48(*puVar14,puVar14[1],&uStack_348), iVar15 == -1))
            goto LAB_0c70c1d0;
            cStack_400 = (char)iVar13;
            uVar22 = iVar3 + 0x76cU & 0xffff;
            uVar28 = (uint)(char)((char)iVar2 + '\x01');
            if (iVar15 == 2) {
              uVar23 = func_0x0ca41974(*_DAT_0c70c6cc);
              func_0x0c595c20(iVar8,uVar23);
              uStack_38c = CONCAT13(uStack_38c._3_1_,0xfa0000);
              uStack_38c = CONCAT22(uStack_38c._2_2_,0x4238);
              func_0x0c5966a0(iVar8,uStack_38c,0);
              if (((uVar17 == uVar22) && (uVar18 == uVar28)) && (uVar21 == (int)cStack_400)) {
                func_0x0c5964d0(iVar10,0x4788ff,0);
              }
              else {
                func_0x0c5964d0(iVar10,0x444444,0);
              }
            }
            else {
              if (iVar15 != 1) goto LAB_0c70c1d0;
              uVar23 = func_0x0ca41974(*_DAT_0c70c6bc);
              func_0x0c595c20(iVar8,uVar23);
              uStack_398 = CONCAT13(uStack_398._3_1_,0x470000);
              uStack_398 = CONCAT22(uStack_398._2_2_,0x88ff);
              func_0x0c5966a0(iVar8,uStack_398,0);
              if (((uVar17 == uVar22) && (uVar18 == uVar28)) && (uVar21 == (int)cStack_400)) {
                uStack_39c = CONCAT13(uStack_39c._3_1_,0x470000);
                uStack_39c = CONCAT22(uStack_39c._2_2_,0x88ff);
                func_0x0c5964d0(iVar10,uStack_39c,0);
              }
              else {
                func_0x0c5964d0(iVar10,0x122240,0);
              }
            }
          }
          else {
            if (uVar6 == 0x1c) goto LAB_0c70c16c;
LAB_0c70c1d0:
            func_0x0c595c20(iVar8,_DAT_0c70c438);
          }
        }
        if ((0x41U >> (uVar29 & 0xff) & 1) == 0) {
          func_0x0c909364(uVar11,_DAT_0c70c43c,0xff,0);
          func_0x0c909364(uVar27,_DAT_0c70c440,0xff,0);
          func_0x0c5966a0(uVar11,0xffffff,0);
          func_0x0c5966a0(uVar27,0xffffff,0);
          func_0x0c5966a0(uVar12,0xffffff,0);
LAB_0c70c238:
          if (uVar17 != uVar19) goto LAB_0c70c242;
LAB_0c70c354:
          if (uVar18 != uVar20) {
            if (((int)uVar21 < (int)uVar5) && (uVar18 == uVar20 + 1)) {
              aiStack_308[0] = *_DAT_0c70c458;
              aiStack_308[1] = _DAT_0c70c458[1];
              aiStack_308[2] = _DAT_0c70c458[2];
              aiStack_308[3] = _DAT_0c70c458[3];
              iStack_2f8 = _DAT_0c70c458[4];
              iStack_2f4 = _DAT_0c70c458[5];
              iStack_2f0 = _DAT_0c70c458[6];
              iStack_2ec = _DAT_0c70c458[7];
              iStack_2e8 = _DAT_0c70c458[8];
              iStack_2e4 = _DAT_0c70c458[9];
              iStack_2e0 = _DAT_0c70c458[10];
              iStack_2dc = _DAT_0c70c458[0xb];
              if ((uVar20 == 2) && (iVar8 = func_0x0c909070(uVar19), iVar8 != 0)) {
                iVar8 = 0x1d;
              }
              else {
                iVar8 = aiStack_308[uVar20 - 1];
              }
              uVar21 = (uVar21 + iVar8) - uVar5;
              uVar17 = uVar21 + 1;
              puStack_3e8[3] = uVar17;
              if (uVar21 < 7) goto LAB_0c70c3c2;
            }
            goto LAB_0c70c242;
          }
          if (uVar21 != uVar5) {
            if ((int)uVar5 <= (int)uVar21) {
              uVar21 = uVar21 - uVar5;
              uVar17 = uVar21 + 1;
              if ((int)uVar17 < 8) goto LAB_0c70c54a;
            }
            goto LAB_0c70c242;
          }
          func_0x0c5964d0(iVar10,0x4788ff,0);
          func_0x0c909364(uVar27,_DAT_0c70c6c0,0xff,0);
          func_0x0c5966a0(uVar27,0xffffff,0);
          func_0x0c5966a0(uVar12,0xffffff,0);
          func_0x0c5966a0(iVar8,0xffffff,0);
          uVar17 = 1;
          uVar21 = 0;
LAB_0c70c54a:
          puStack_3e8[3] = uVar17;
LAB_0c70c3c2:
          if (((*(undefined4 **)(_DAT_0c70c434 + 8) != (undefined4 *)0x0) &&
              (iVar8 = func_0x0c595db0(**(undefined4 **)(_DAT_0c70c434 + 8)), iVar8 != 0)) &&
             (*(int *)(iVar8 + uVar21 * 4) != 0)) {
            uVar23 = func_0x0c595bb0(iVar10);
            func_0x0c596248(uVar23,8);
            func_0x0c597238(uVar23,0x7fff,0);
            func_0x0c596f60(uVar23,0xff,0);
            func_0x0c597288(uVar23,0);
            func_0x0c596ac8(uVar23,iVar10,2,0,7);
            func_0x0c5964d0(uVar23,0xffffff,0);
            func_0x0c909364(uVar27,_DAT_0c70c6c0,0xff,0);
            func_0x0c5966a0(uVar27,0xffffff,0);
            func_0x0c5966a0(uVar12,0xffffff,0);
          }
          func_0x0c595e50(iVar10,_DAT_0c70c450,7,uVar17);
        }
        else {
          func_0x0c909364(uVar11,_DAT_0c70c43c,0x99,0);
          func_0x0c909364(uVar27,_DAT_0c70c440,0x99,0);
          func_0x0c5966a0(uVar11,0x999999,0);
          func_0x0c5966a0(uVar27,0x999999,0);
          func_0x0c5966a0(uVar12,0x999999,0);
          uVar23 = func_0x0c5971a8(iVar8);
          uVar16 = func_0x0ca41974(*_DAT_0c70c444);
          iVar13 = func_0x0c597140(uVar23,uVar16);
          if (iVar13 != 0) {
            uVar16 = func_0x0ca41974(*_DAT_0c70c448);
            iVar13 = func_0x0c597140(uVar23,uVar16);
            if (iVar13 != 0) goto LAB_0c70c238;
          }
          func_0x0c909364(uVar27,_DAT_0c70c440,0xff,0);
          func_0x0c909364(uVar12,_DAT_0c70c44c,0xff,0);
          func_0x0c5966a0(uVar27,0xffffff,0);
          func_0x0c5966a0(uVar12,0xffffff,0);
          if (uVar17 == uVar19) goto LAB_0c70c354;
LAB_0c70c242:
          func_0x0c5964b8(iVar10,2);
        }
        uVar29 = uVar29 + 1;
        puStack_3e8 = puStack_3e8 + 4;
        if (uVar29 == 7) {
          return;
        }
      } while( true );
    }
    uVar23 = _DAT_0c70c6c4;
  }
  func_0x0ca4ef40(3,0,_DAT_0c70c6b4,_DAT_0c70c6b0,_DAT_0c70c6c8,uVar23);
  return;
}


