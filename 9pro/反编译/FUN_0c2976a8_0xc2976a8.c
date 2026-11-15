//  @ 0xc2976a8  (thumb)

void FUN_0c2976a8(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint *puVar28;
  int iStack_360;
  int iStack_358;
  uint uStack_34c;
  uint *puStack_344;
  uint *puStack_33c;
  uint *puStack_338;
  uint *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  uint *puStack_310;
  undefined1 auStack_30c [20];
  undefined2 auStack_2f8 [4];
  undefined4 uStack_2f0;
  undefined1 uStack_2ec;
  undefined1 uStack_2eb;
  undefined1 uStack_2ea;
  undefined1 uStack_2e9;
  undefined4 uStack_2e8;
  uint uStack_280;
  int aiStack_27c [63];
  byte bStack_180;
  byte bStack_17f;
  undefined2 uStack_17e;
  undefined1 auStack_178 [332];
  
  uStack_320 = 0;
  uStack_31c = 0;
  uStack_318 = 0;
  func_0x0c4349c0(auStack_2f8,0,0x78);
  func_0x0c4349c0(&bStack_180,0,0x150);
  puVar10 = (undefined4 *)(uint)*param_1;
  if (puVar10 != (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6c58e6,0x2c6c9d72,puVar10);
    return;
  }
  pbVar18 = *(byte **)(param_1 + 0x18);
  puStack_334 = (uint *)(uint)*pbVar18;
  if (puStack_334 == (uint *)0x4) goto LAB_0c297712;
  uVar6 = 0x180;
  while( true ) {
    func_0x0c064b8a(0x2c6c582d,uVar6,0);
LAB_0c297712:
    if (pbVar18[1] == 0xb) break;
    uVar6 = 0x181;
  }
  uStack_330 = 10;
  puStack_32c = puVar10;
  func_0x0c3b466c(0x20001,&uStack_330,1);
  puStack_328 = puVar10;
  puStack_324 = puVar10;
  func_0x0c4349c0(&uStack_314,0,0x1c);
  iVar4 = func_0x0c3d393c(*(undefined4 *)(pbVar18 + 0x10));
  uVar3 = 0;
  puStack_33c._0_1_ = 0;
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6c86f9,0x2c6c58e6,0x2c6c9d4e,*(undefined4 *)(pbVar18 + 0x10));
    puStack_338._0_1_ = 0;
    puStack_33c._0_1_ = uVar3;
  }
  else if ((*(char *)(iVar4 + 0x88) == '\0') && (*(char *)(iVar4 + 0x91) != '\0')) {
    func_0x0c06b0e8(3,0x2c6c870c,0x2c6c58e6,0x2c6c9d4e,*(undefined4 *)(pbVar18 + 0x10));
    puStack_338._0_1_ = 0;
    puStack_33c._0_1_ = uVar3;
  }
  else {
    if (pbVar18[0x14] != 0) {
      func_0x0c3d3b90(*(undefined4 *)(pbVar18 + 0x10));
      func_0x0c28b8bc(0);
      puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,7);
      func_0x0c3b466c(0x20001,&puStack_328,1);
      func_0x0c06b0e8(6,0x2c6c873f,0x2c6c583e,0x2c6c9d4e,*(undefined4 *)(pbVar18 + 0x10));
    }
    piVar27 = *(int **)(iVar4 + 0xc0);
    if (piVar27 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6c8764,0x2c6c58e6,0x2c6c9d4e,*(undefined4 *)(pbVar18 + 0x10));
      puStack_338._0_1_ = 0;
      puStack_33c._0_1_ = uVar3;
    }
    else if (*(int *)(pbVar18 + 0x28) == 0) {
      func_0x0c06b0e8(3,0x2c6c8786,0x2c6c58e6,0x2c6c9d4e);
      puStack_338._0_1_ = 0;
      puStack_33c._0_1_ = uVar3;
    }
    else {
      func_0x0c4349c0(0x200ceaf4,0,0x6c);
      func_0x0c068350(0x200ceaf4,0x40,0x2c64bb12,*(undefined4 *)(pbVar18 + 0x10));
      iVar11 = *piVar27;
      puVar12 = *(uint **)(pbVar18 + 0x28);
      func_0x0c06b0e8(6,0x2c6c87ab,0x2c6c583e,0x2c6c9d4e,puVar12,iVar11);
      for (puStack_344 = (uint *)0x0; puStack_344 < *(uint **)(iVar4 + 0x98);
          puStack_344 = (uint *)((int)puStack_344 + 1)) {
        iVar11 = (int)puStack_344 * 0x41;
        iVar13 = *(int *)(iVar4 + 0x9c) + iVar11;
        puVar12 = puStack_344;
        func_0x0c06b0e8(6,0x2c6c87dd,0x2c6c58e6,0x2c6c9d4e,puStack_344,iVar13,
                        *(undefined4 *)(pbVar18 + 0x28));
        iVar7 = func_0x0c434c78(*(int *)(iVar4 + 0x9c) + iVar11,*(undefined4 *)(pbVar18 + 0x28));
        if ((iVar7 == 0) &&
           (iVar11 = *(int *)(iVar4 + 0x9c) + iVar11, *(char *)(iVar11 + 0x40) == '\0')) {
          puVar12 = puStack_344;
          func_0x0c06b0e8(6,0x2c6c8819,0x2c6c58e6,0x2c6c9d4e,puStack_344,iVar11,
                          *(undefined4 *)(pbVar18 + 0x28));
          goto LAB_0c2978a4;
        }
        iVar11 = iVar13;
      }
      puStack_344 = (uint *)0x0;
LAB_0c2978a4:
      if (*(ushort *)(pbVar18 + 0x4e) == 0) {
        uStack_34c = 0;
      }
      else {
        iVar7 = 0;
        iVar13 = *(int *)(pbVar18 + 0x50);
        do {
          if (*(char *)(iVar13 + 8) != '\0') {
            uStack_34c = (uint)*(byte *)(iVar13 + 9);
            goto LAB_0c2978b8;
          }
          iVar7 = iVar7 + 1;
          iVar13 = iVar13 + 0xc;
        } while (iVar7 < (int)(uint)*(ushort *)(pbVar18 + 0x4e));
        uStack_34c = 0;
      }
LAB_0c2978b8:
      if (piVar27[0xb] == 0) {
        iVar7 = piVar27[9];
        if (iVar7 != 0) {
          iVar7 = 1;
        }
      }
      else {
        iVar7 = 1;
      }
      if ((pbVar18[0x4c] == 0) || (pbVar18[0x4d] == 0)) {
        if (pbVar18[0x5b] == 0) {
          puVar10 = *(undefined4 **)(pbVar18 + 0x38);
          if ((puVar10 == (undefined4 *)0x0) || (*(short *)(pbVar18 + 0x34) == 0)) {
            puStack_334 = (uint *)0x0;
            goto LAB_0c297de2;
          }
          puVar19 = (uint *)(uint)*(ushort *)(pbVar18 + 0x3c);
          iVar13 = *(int *)(pbVar18 + 0x40);
          if (puVar19 == (uint *)0x0) {
            puStack_33c = (uint *)0x0;
            puVar14 = (uint *)0x0;
          }
          else {
            for (puVar14 = (uint *)0x0; puVar14 < puVar19; puVar14 = (uint *)((int)puVar14 + 1)) {
              iVar11 = puVar10[(int)puVar14];
              puVar12 = puVar14;
              func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d20,puVar14,iVar11);
            }
            uStack_280 = 0;
            aiStack_27c[0] = 0;
            iVar9 = func_0x0c42dff0(&uStack_280);
            if (iVar9 < 0) {
              func_0x0c06b0e8(3,0x2c6c8967,0x2c6c58e6,0x2c6c9c35,puVar12,iVar11);
              puVar14 = (uint *)0x0;
            }
            else {
              puVar14 = (uint *)0x0;
              uVar15 = 0;
              do {
                uVar15 = uVar15 + *(int *)(iVar13 + (int)puVar14 * 4);
                if ((uint)-aiStack_27c[0] < (uint)(uStack_280 <= uVar15)) break;
                puVar14 = (uint *)((int)puVar14 + 1);
              } while (puVar14 < puVar19);
              iVar11 = aiStack_27c[0];
              func_0x0c06b0e8(6,0x2c6c8986,0x2c6c58e6,0x2c6c9c35,uStack_280,aiStack_27c[0],uVar15);
              if (puVar14 != (uint *)0x0) {
                puVar12 = puVar14;
                func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d20,puVar14,iVar11,uVar15);
                uRam200ceb34 = 0;
                puRam200ceb38 = puVar14;
                iRam200ceb3c = func_0x0c07110c(puVar14,4);
                if (iRam200ceb3c == 0) {
                  func_0x0c4349c0(0x200ceaf4,0,0x6c);
                  uVar6 = 0x2c6c89b5;
LAB_0c297fb8:
                  puStack_338._0_1_ = 0;
                  func_0x0c06b0e8(3,uVar6,0x2c6c58e6,0x2c6c9d20,puVar12);
                  goto LAB_0c297fc0;
                }
                puVar23 = puVar10;
                do {
                  puVar24 = puVar23 + 1;
                  iVar11 = func_0x0c434888(*puVar23);
                  iVar13 = func_0x0c07110c(iVar11 + 1,1);
                  if (iVar13 == 0) {
                    func_0x0c4349c0(0x200ceaf4,0,0x6c);
                    uVar6 = 0x2c6c88ff;
                    goto LAB_0c297fb8;
                  }
                  func_0x0c068350(iVar13,iVar11 + 1,0x2c64bb12,*puVar23);
                  *(int *)((int)puVar23 + (iRam200ceb3c - (int)puVar10)) = iVar13;
                  puVar23 = puVar24;
                } while (puVar24 != puVar10 + (int)puVar14);
                if (puVar14 < puVar19) {
                  puStack_33c = (uint *)0x1;
                }
                else {
                  puStack_33c = (uint *)0x0;
                }
                goto LAB_0c2980be;
              }
            }
            puStack_33c = (uint *)0x2;
          }
LAB_0c2980be:
          puStack_338 = (uint *)((uint)puVar14 & 0xff);
          puStack_334 = puStack_33c;
          uVar3 = 1;
        }
        else {
          puVar12 = (uint *)(uint)*(ushort *)(pbVar18 + 0x5c);
          if ((uint *)(uint)*(ushort *)(pbVar18 + 0x5c) != (uint *)0x0) {
            puStack_338 = (uint *)0x0;
            uRam200ceb48 = 1;
            puRam200ceb4c = (uint *)0x0;
            iVar13 = 0;
            while (puVar14 = puStack_338, iVar13 < (int)(uint)*(ushort *)(pbVar18 + 0x5c)) {
              iVar16 = iVar13 * 0x24;
              iVar11 = *(int *)(pbVar18 + 0x60);
              iVar17 = iVar16 + iVar11;
              iVar20 = iVar13 + 1;
              iRam200ceb5c = func_0x0c0710bc(iRam200ceb5c,iVar20 * 0x10);
              iVar22 = iVar20 * 0x10 + -0x10;
              *(undefined1 *)(iRam200ceb5c + iVar22 + 0xc) = *(undefined1 *)(iVar17 + 4);
              uVar8 = *(undefined4 *)(iVar11 + iVar16);
              iVar11 = func_0x0c434888(uVar8);
              uVar6 = func_0x0c07110c(iVar11 + 1);
              iVar11 = func_0x0c434888(uVar8);
              func_0x0c0669c8(uVar6,uVar8,iVar11 + 1);
              *(undefined4 *)(iRam200ceb5c + iVar22) = uVar6;
              iVar26 = *(int *)(iVar17 + 8);
              iVar9 = func_0x0c434888(iVar26);
              if (iVar26 == 0) {
LAB_0c297da2:
                func_0x0c4349c0(0x200ceaf4,0,0x6c);
                func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9d37);
                puVar12 = puStack_334;
                goto LAB_0c297db8;
              }
              iVar11 = *(int *)(*(int *)(pbVar18 + 0x60) + iVar16 + 8);
              func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37,iVar13,iVar11);
              uVar6 = func_0x0c07110c(iVar9 + 1,1);
              iVar9 = func_0x0c434888(iVar26);
              func_0x0c0669c8(uVar6,iVar26,iVar9 + 1);
              *(undefined4 *)(iRam200ceb5c + iVar22 + 4) = uVar6;
              *(undefined4 *)(iRam200ceb5c + iVar22 + 8) = 0;
              if (*(char *)(*(int *)(pbVar18 + 0x60) + iVar16 + 0x14) == '\0') {
                puStack_338 = (uint *)((int)puStack_338 + 1);
                iVar13 = iVar20;
              }
              else {
                iVar11 = *(int *)(iVar17 + 0x18);
                if (iVar11 == 0) goto LAB_0c297da2;
                iVar9 = func_0x0c434888(iVar11);
                uVar6 = func_0x0c07110c(iVar9 + 1);
                iVar9 = func_0x0c434888(iVar11);
                func_0x0c0669c8(uVar6,iVar11,iVar9 + 1);
                *(undefined4 *)(iRam200ceb5c + iVar22 + 8) = uVar6;
                puRam200ceb4c = (uint *)((int)puRam200ceb4c + 1);
                iVar11 = *(int *)(*(int *)(pbVar18 + 0x60) + iVar16 + 0x18);
                func_0x0c06b0e8(6,0x2c6c8923,0x2c6c58e6,0x2c6c9d37,iVar13,iVar11);
                puStack_338 = (uint *)((int)puStack_338 + 2);
                iVar13 = iVar20;
              }
            }
            if (puStack_338 != (uint *)0x0) {
              func_0x0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d37,puStack_338,iVar11);
              uRam200ceb58 = (uint)*(ushort *)(pbVar18 + 0x5c);
              puRam200ceb4c = puStack_338;
              puStack_338 = (uint *)0x0;
              puStack_334 = (uint *)0x0;
              uRam200ceb34 = 0;
              goto LAB_0c297c8c;
            }
            puVar12 = (uint *)0x2;
          }
LAB_0c297db8:
          puStack_334 = puVar12;
          for (puVar12 = (uint *)0x0; puVar12 < puRam200ceb4c; puVar12 = (uint *)((int)puVar12 + 1))
          {
            iVar11 = (int)puVar12 * 0x10;
            if (*(int *)(iRam200ceb5c + iVar11) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iRam200ceb5c + iVar11) = 0;
            }
            if (*(int *)(iRam200ceb5c + iVar11 + 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iRam200ceb5c + iVar11 + 4) = 0;
            }
            if (*(int *)(iRam200ceb5c + iVar11 + 8) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iRam200ceb5c + iVar11 + 8) = 0;
            }
          }
          if (iRam200ceb5c != 0) {
            func_0x0c070790();
            iRam200ceb5c = 0;
          }
          puRam200ceb4c = (uint *)0x0;
          uRam200ceb34 = 0;
          puStack_338._0_1_ = 0;
          if (puStack_334 == (uint *)0x4) goto LAB_0c297fc0;
LAB_0c297de2:
          puStack_338 = (uint *)0x0;
          puVar14 = puStack_338;
        }
LAB_0c297c8c:
        iVar11 = *(int *)(pbVar18 + 0x10);
        puStack_33c._0_1_ = uVar3;
        if (((iVar11 != 0) && (iVar13 = *(int *)(pbVar18 + 0x48), iVar13 != 0)) &&
           (puVar12 = (uint *)(uint)*(ushort *)(pbVar18 + 0x44), puVar12 != (uint *)0x0)) {
          puVar19 = (uint *)0x0;
          do {
            uVar6 = *(undefined4 *)(iVar13 + (int)puVar19 * 4);
            puVar28 = puVar19;
            func_0x0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed,puVar19,uVar6);
            puVar19 = (uint *)((int)puVar19 + 1);
          } while (puVar19 < puVar12);
          if ((piVar27[9] == 0) || (piVar27[8] == 0)) {
            if ((piVar27[0xb] == 0) ||
               ((piVar27[10] == 0 ||
                (iVar9 = func_0x0c42e5b8(piVar27,iVar13,puVar12,iVar11), iVar9 < 1))))
            goto LAB_0c2982b0;
LAB_0c298356:
            if (iRam200ceb44 != 0) {
              for (puVar12 = (uint *)0x0; puVar12 < puRam200ceb40;
                  puVar12 = (uint *)((int)puVar12 + 1)) {
                if (*(int *)(iRam200ceb44 + (int)puVar12 * 4) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iRam200ceb44 + (int)puVar12 * 4) = 0;
                }
              }
              if (iRam200ceb44 != 0) {
                func_0x0c070790();
                iRam200ceb44 = 0;
              }
            }
          }
          else {
            for (uVar15 = 0; uVar15 < (uint)piVar27[9]; uVar15 = uVar15 + 1) {
              iVar9 = 0;
              do {
                iVar16 = func_0x0c434c78(*(undefined4 *)(piVar27[8] + uVar15 * 4),
                                         *(undefined4 *)(iVar13 + iVar9 * 4));
                if (iVar16 == 0) goto LAB_0c298114;
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)puVar12);
              puVar19 = *(uint **)(piVar27[8] + uVar15 * 4);
              if (puVar19 == (uint *)0x0) {
                func_0x0c06b0e8(3,0x2c6c89f3,0x2c69dc67,0x2c6ca220,puVar28,uVar6);
              }
              else {
                iVar9 = func_0x0c3d5d80(iVar11);
                if (iVar9 == 0) {
                  uVar8 = 0x2c6c805f;
LAB_0c29812c:
                  func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220,puVar28);
                }
                else if (*(int *)(iVar9 + 0x24) != 0) {
                  puVar5 = (uint *)func_0x0c3d2d0c(iVar11);
                  if (puVar5 < (uint *)0x3) {
                    uVar25 = 0;
                    uStack_280 = 0;
                    func_0x0c4349c0(aiStack_27c,0,0xfc);
                    uVar6 = 0x2c6c886a;
                    puVar28 = &uStack_280;
                    func_0x0c068350(puVar28,0x100,0x2c6c4c33,
                                    *(undefined4 *)((int)puVar5 * 4 + 0x200ce85c),iVar11,0x2c6c886a)
                    ;
                    iVar16 = func_0x0c434888(puVar28);
                    iVar17 = func_0x0c434888(puVar19);
                    if ((uint)(iVar17 + iVar16) < 0x100) {
                      func_0x0c0665b6(puVar28,puVar19);
                      func_0x0c2ffe00(puVar28);
                      func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220,puVar28);
                      iVar16 = func_0x0c07110c(*(undefined4 *)(iVar9 + 0x24),4);
                      if (iVar16 == 0) {
                        uVar8 = 0x2c6c8a1e;
                        goto LAB_0c29812c;
                      }
                      iVar17 = 0;
                      iStack_360 = *(int *)(iVar9 + 0x24);
                      for (; uVar25 < *(uint *)(iVar9 + 0x24); uVar25 = uVar25 + 1) {
                        iVar20 = func_0x0c434c78(*(undefined4 *)
                                                  (*(int *)(iVar9 + 0x20) + uVar25 * 4),puVar19);
                        if (iVar20 == 0) {
                          if (*(int *)(*(int *)(iVar9 + 0x20) + uVar25 * 4) != 0) {
                            func_0x0c070790();
                            *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar25 * 4) = 0;
                          }
                          iStack_360 = iStack_360 + -1;
                        }
                        else {
                          *(undefined4 *)(iVar16 + iVar17 * 4) =
                               *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar25 * 4);
                          iVar17 = iVar17 + 1;
                        }
                      }
                      if (*(int *)(iVar9 + 0x20) != 0) {
                        func_0x0c070790();
                      }
                      *(int *)(iVar9 + 0x20) = iVar16;
                      *(int *)(iVar9 + 0x24) = iStack_360;
                      func_0x0c3d68c4(iVar11,iVar9);
                      goto LAB_0c298152;
                    }
                    uVar8 = 0x2c6c8871;
                    puVar28 = puVar19;
                  }
                  else {
                    uVar8 = 0x2c6c4c0c;
                    puVar28 = puVar5;
                  }
                  func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220,puVar28);
                }
LAB_0c298152:
                func_0x0c3d2ba2(iVar9);
              }
LAB_0c298114:
            }
            puRam200ceb40 = puVar12;
            iRam200ceb44 = func_0x0c07110c(puVar12,4);
            if (iRam200ceb44 == 0) {
              func_0x0c06b0e8(3,0x2c6c8a43,0x2c6c58e6,0x2c6c9b86,puVar28,uVar6);
LAB_0c2982b0:
              if (iRam200ceb44 != 0) goto LAB_0c297d12;
            }
            else {
LAB_0c297d12:
              puVar19 = (uint *)0x0;
              do {
                iVar9 = func_0x0c06756c(*(undefined4 *)(iVar13 + (int)puVar19 * 4));
                if (iVar9 == 0) {
                  func_0x0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
                  goto LAB_0c298356;
                }
                *(int *)(iRam200ceb44 + (int)puVar19 * 4) = iVar9;
                puVar19 = (uint *)((int)puVar19 + 1);
              } while (puVar19 < puVar12);
            }
            func_0x0c468ab4(iVar11,piVar27);
          }
        }
      }
      else if ((piVar27[0xb] == 0) || (piVar27[10] == 0)) {
        if (piVar27[9] == 0) {
          puVar14 = (uint *)0x0;
          puStack_338 = (uint *)0x0;
          puStack_334 = (uint *)0x0;
          puStack_33c._0_1_ = uVar3;
        }
        else {
          puVar14 = (uint *)piVar27[8];
          puStack_338 = puVar14;
          puStack_334 = puVar14;
          puStack_33c._0_1_ = uVar3;
          if (puVar14 != (uint *)0x0) {
            uVar15 = 0;
            iVar13 = *(int *)(pbVar18 + 0x10);
            uStack_280 = 0;
            puVar14 = &uStack_280;
            func_0x0c4349c0(aiStack_27c,0,0xfc);
            if (iVar13 == 0) {
              uVar6 = 0x2c6ca128;
              puVar14 = puVar12;
              goto LAB_0c2978fa;
            }
            uVar25 = func_0x0c3d2d0c(iVar13);
            if (2 < uVar25) {
              func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c6ca128,uVar25,iVar11);
              goto LAB_0c297b64;
            }
            iVar11 = 0x2c6c886a;
            func_0x0c068350(puVar14,0x100,0x2c6c4c33,*(undefined4 *)(uVar25 * 4 + 0x200ce85c),iVar13
                            ,0x2c6c886a);
            func_0x0c3b4314(puVar14);
            func_0x0c3d4044(iVar13,uVar25);
            func_0x0c06b0e8(6,0x2c6c88bb,0x2c69dc67,0x2c6ca128,puVar14);
            iVar9 = func_0x0c3d5d80(iVar13);
            if (iVar9 == 0) {
              uVar6 = 0x2c6ca128;
              uVar8 = 0x2c6c805f;
            }
            else {
              for (; uVar15 < *(uint *)(iVar9 + 0x24); uVar15 = uVar15 + 1) {
                if (*(int *)(*(int *)(iVar9 + 0x20) + uVar15 * 4) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(*(int *)(iVar9 + 0x20) + uVar15 * 4) = 0;
                }
              }
              if (*(int *)(iVar9 + 0x20) != 0) {
                func_0x0c070790();
                *(undefined4 *)(iVar9 + 0x20) = 0;
              }
              *(undefined4 *)(iVar9 + 0x24) = 0;
              iVar13 = func_0x0c3d68c4(iVar13,iVar9);
              if (-1 < iVar13) goto LAB_0c297938;
              func_0x0c3d2ba2(iVar9);
              uVar6 = 0x2c6ca128;
              uVar8 = 0x2c6c88d9;
            }
            goto LAB_0c2978fe;
          }
        }
      }
      else {
        iVar13 = *(int *)(pbVar18 + 0x10);
        if (iVar13 == 0) {
          uVar6 = 0x2c6ca1d5;
          puVar14 = puVar12;
LAB_0c2978fa:
          uVar8 = 0x2c6c7e1a;
LAB_0c2978fe:
          func_0x0c06b0e8(3,uVar8,0x2c69dc67,uVar6,puVar14,iVar11);
        }
        else {
          iVar9 = func_0x0c3d5d80(iVar13);
          if (iVar9 == 0) {
            func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c6ca1d5,puVar12,iVar11);
          }
          else if (*(int *)(iVar9 + 0x2c) != 0) {
            uVar15 = func_0x0c3d2d0c(iVar13);
            if (uVar15 < 3) {
              uStack_280 = 0;
              func_0x0c4349c0(aiStack_27c,0,0xfc);
              for (uVar25 = 0; uVar25 < *(uint *)(iVar9 + 0x2c); uVar25 = uVar25 + 1) {
                iVar20 = uVar25 * 0x10;
                func_0x0c070790(*(undefined4 *)(*(int *)(iVar9 + 0x28) + iVar20));
                func_0x0c4349c0(&uStack_280,0,0x100);
                func_0x0c068350(&uStack_280,0x100,0x2c6c4c33,
                                *(undefined4 *)(uVar15 * 4 + 0x200ce85c),iVar13,0x2c6c886a);
                iVar11 = func_0x0c434888(&uStack_280);
                iVar16 = func_0x0c434888(*(undefined4 *)(*(int *)(iVar9 + 0x28) + iVar20 + 4));
                iVar17 = *(int *)(iVar9 + 0x28) + iVar20;
                if (0xff < (uint)(iVar16 + iVar11)) {
                  uVar15 = *(uint *)(iVar17 + 4);
LAB_0c297a44:
                  uVar6 = 0x2c6c8871;
                  goto LAB_0c297958;
                }
                func_0x0c0665b6(&uStack_280,*(undefined4 *)(iVar17 + 4));
                func_0x0c0665b6(&uStack_280,0x2c6be998);
                func_0x0c2ffe00(&uStack_280);
                func_0x0c070790(*(undefined4 *)(*(int *)(iVar9 + 0x28) + iVar20 + 4));
                func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5,&uStack_280);
                if (*(int *)(*(int *)(iVar9 + 0x28) + iVar20 + 8) != 0) {
                  func_0x0c4349c0(&uStack_280,0,0x100);
                  func_0x0c068350(&uStack_280,0x100,0x2c6c4c33,
                                  *(undefined4 *)(uVar15 * 4 + 0x200ce85c),iVar13,0x2c6c886a);
                  iVar11 = func_0x0c434888(&uStack_280);
                  iVar16 = func_0x0c434888(*(undefined4 *)(*(int *)(iVar9 + 0x28) + iVar20 + 8));
                  iVar17 = *(int *)(iVar9 + 0x28) + iVar20;
                  if (0xff < (uint)(iVar16 + iVar11)) {
                    uVar15 = *(uint *)(iVar17 + 8);
                    goto LAB_0c297a44;
                  }
                  func_0x0c0665b6(&uStack_280,*(undefined4 *)(iVar17 + 8));
                  func_0x0c0665b6(&uStack_280,0x2c6be998);
                  func_0x0c2ffe00(&uStack_280);
                  func_0x0c070790(*(undefined4 *)(*(int *)(iVar9 + 0x28) + iVar20 + 8));
                  func_0x0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca1d5,&uStack_280);
                }
              }
              func_0x0c070790();
              *(undefined4 *)(iVar9 + 0x28) = 0;
              *(undefined4 *)(iVar9 + 0x2c) = 0;
              func_0x0c3d68c4(iVar13,iVar9);
            }
            else {
              uVar6 = 0x2c6c4c0c;
LAB_0c297958:
              func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c6ca1d5,uVar15);
            }
          }
LAB_0c297938:
          func_0x0c3d2ba2(iVar9);
        }
LAB_0c297b64:
        puVar14 = (uint *)0x0;
        puStack_338 = puVar14;
        puStack_334 = puVar14;
        puStack_33c._0_1_ = uVar3;
      }
      bVar1 = pbVar18[0x68];
      if (bVar1 == 0) goto LAB_0c298454;
      if ((((pbVar18[0x78] == 0) ||
           ((*(int *)(pbVar18 + 0x74) != 0 && (*(int *)(pbVar18 + 0x7c) != 0)))) &&
          (puVar10 = *(undefined4 **)(pbVar18 + 0x70), puVar10 != (undefined4 *)0x0)) &&
         (uVar15 = (uint)*(ushort *)(pbVar18 + 0x6c), uVar15 != 0)) {
        func_0x0c2923a8();
        func_0x0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(pbVar18 + 0x10));
        piVar27 = (int *)func_0x0c07110c(1,uVar15 * 0x10 + 8);
        piRam200ceaf0 = piVar27;
        if (piVar27 == (int *)0x0) {
          uVar6 = 0x2c6c8a6a;
LAB_0c298326:
          func_0x0c06b0e8(3,uVar6,0x2c6c58e6,0x2c6c9acc);
          func_0x0c2923a8();
        }
        else {
          piVar27[1] = uVar15;
          iStack_358 = 0;
          piVar21 = piVar27;
          do {
            iVar11 = func_0x0c065b16(*puVar10);
            piVar21[2] = iVar11;
            if (*(char *)(puVar10 + 3) != '\0') {
              piVar21[3] = puVar10[4];
            }
            iVar11 = func_0x0c07110c(4,*(undefined2 *)(puVar10 + 1));
            piVar21[5] = iVar11;
            if (iVar11 == 0) goto LAB_0c2983ca;
            piVar21[4] = (uint)*(ushort *)(puVar10 + 1);
            for (uVar25 = 0; uVar25 < (uint)piVar21[4]; uVar25 = uVar25 + 1) {
              uVar8 = *(undefined4 *)(puVar10[2] + uVar25 * 4);
              iVar11 = func_0x0c434888(uVar8);
              iVar13 = piVar21[5];
              uVar6 = func_0x0c07110c(iVar11 + 1);
              *(undefined4 *)(iVar13 + uVar25 * 4) = uVar6;
              iVar11 = *(int *)(piVar21[5] + uVar25 * 4);
              if (iVar11 == 0) goto LAB_0c2983ca;
              iVar13 = func_0x0c434888(uVar8);
              func_0x0c4349f0(iVar11,uVar8,iVar13 + 1);
            }
            puVar10 = puVar10 + 5;
            iStack_358 = iStack_358 + 1;
            piVar21 = piVar21 + 4;
          } while (iStack_358 < (int)uVar15);
          if (pbVar18[0x78] == 0) {
            func_0x0c42e294(piRam200ceaf0,0);
            func_0x0c2923a8();
            puStack_324 = &uStack_314;
            uStack_314 = *(undefined4 *)(pbVar18 + 0x10);
            puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,0xd);
            func_0x0c3b466c(0x20001,&puStack_328,1);
          }
          else {
            iVar11 = func_0x0c434888(*(undefined4 *)(pbVar18 + 0x74));
            iVar11 = func_0x0c07110c(iVar11 + 1);
            *piVar27 = iVar11;
            if (iVar11 == 0) {
LAB_0c2983ca:
              uVar6 = 0x2c6c8432;
              goto LAB_0c298326;
            }
            uVar8 = *(undefined4 *)(pbVar18 + 0x74);
            uVar6 = func_0x0c434888(uVar8);
            func_0x0c4349f0(iVar11,uVar8,uVar6);
            bVar1 = 0;
          }
LAB_0c298454:
          if ((puStack_344 < *(uint **)(iVar4 + 0x98)) &&
             (puVar12 = *(uint **)(iVar4 + 0xc0), uStack_34c <= puVar12[1])) {
            if (puVar12[0xb] == 0) {
              if (puVar12[9] != 0) {
                iVar7 = 0;
              }
            }
            else {
              iVar7 = 0;
            }
            func_0x0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e,puStack_344,*puVar12);
            if (((*(int *)(iVar4 + 0xac) == 0) || (*(int *)(iVar4 + 0xa8) < 1)) ||
               (puVar12[4] == (uint)pbVar18[0x5a])) {
              if (*(int *)(iVar4 + 0xa0) < 1) {
                iVar11 = 0;
LAB_0c29878c:
                iVar13 = 0;
              }
              else {
                iVar11 = *(int *)(iVar4 + 0xa4);
                iVar13 = iVar11;
                if (iVar11 != 0) {
                  if (((int)(uint)pbVar18[0x5a] < *(int *)(iVar4 + 0xa0)) &&
                     ((uVar15 = *(uint *)(iVar11 + (uint)pbVar18[0x5a] * 4), uVar15 != puVar12[6] ||
                      ((char)puVar12[5] == '\0')))) {
                    iVar11 = 1;
                    puVar12[6] = uVar15;
                    *(undefined1 *)(puVar12 + 5) = 1;
                    goto LAB_0c29878c;
                  }
                  iVar11 = 0;
                  iVar13 = iVar11;
                }
              }
            }
            else {
              iVar11 = 0;
              puVar12[4] = (uint)pbVar18[0x5a];
              iVar13 = 1;
            }
            uVar15 = *puVar12;
            func_0x0c06b0e8(6,0x2c6c8abd,0x2c6c58e6,0x2c6c9d4e,puStack_344,uVar15);
            uStack_314 = *(undefined4 *)(pbVar18 + 0x10);
            puStack_310 = puStack_344;
            if (((puStack_344 != (uint *)*puVar12) || (iVar13 != 0)) ||
               ((uStack_34c != puVar12[2] || (iVar7 != 0)))) {
              *puVar12 = (uint)puStack_344;
              puVar12[2] = uStack_34c;
              func_0x0c468ab4(*(undefined4 *)(pbVar18 + 0x10),puVar12);
              func_0x0c06b0e8(6,0x2c6c8af1,0x2c6c58e6,0x2c6c9d4e,*(undefined4 *)(pbVar18 + 0x10),
                              *puVar12);
              puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,3);
              puStack_324 = &uStack_314;
              func_0x0c3b466c(0x20001,&puStack_328,1);
              func_0x0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e,puStack_344,uStack_34c,
                              pbVar18[0x5a]);
              bVar1 = 1;
              uVar15 = uStack_34c;
            }
            if ((iVar11 != 0) && ((char)puStack_328 != '\x03')) {
              puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,8);
              puStack_324 = &uStack_314;
              func_0x0c3b466c(0x20001,&puStack_328,1);
              func_0x0c06b0e8(6,0x2c6c8b65,0x2c6c583e,0x2c6c9d4e,pbVar18[0x5a],uVar15);
            }
            if ((*(short *)(pbVar18 + 0x44) != 0) || ((pbVar18[0x4c] != 0 && (pbVar18[0x4d] != 0))))
            {
              func_0x0c3d6984(*(undefined4 *)(pbVar18 + 0x10));
              puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,4);
              puStack_324 = &uStack_314;
              func_0x0c3b466c(0x20001,&puStack_328,1);
            }
            if (((*(short *)(pbVar18 + 0x34) == 0) && (*(short *)(pbVar18 + 0x5c) == 0)) ||
               (puVar14 == (uint *)0x0)) {
              func_0x0c4297e4();
              func_0x0c3ce76c(0x2c6c8b8c,0xd);
            }
            iVar11 = *(int *)(iVar4 + 0xc0);
            uVar2 = *(ushort *)(pbVar18 + 0x4e);
            if (uVar2 == 0) {
LAB_0c298878:
              if (bVar1 == 0) goto LAB_0c297fc0;
            }
            else {
              iVar7 = 0;
              puStack_344 = (uint *)0x0;
              do {
                iVar9 = *(int *)(pbVar18 + 0x50);
                iVar13 = func_0x0c065b16(*(undefined4 *)(iVar9 + (int)puStack_344 * 0xc));
                iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + (int)puStack_344 * 0xc + 4));
                if (((*(char *)(iVar11 + 0x48) == '\0') ||
                    (iVar16 = *(int *)(iVar11 + 0x58), iVar16 != iVar13)) ||
                   (*(int *)(iVar11 + 0x5c) == iVar9)) {
                  if (((*(char *)(iVar11 + 0x30) != '\0') && (*(int *)(iVar11 + 0x40) == iVar13)) &&
                     (iVar13 != iVar9)) {
                    *(int *)(iVar11 + 0x44) = iVar9;
                    iVar16 = iVar11 + 0x34;
LAB_0c2987b4:
                    func_0x0c4349f0(auStack_30c,iVar16,0x14);
                    puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,5);
                    puStack_324 = &uStack_314;
                    func_0x0c3b466c(0x20001,&puStack_328,1);
                    goto LAB_0c298662;
                  }
                  if (*(int *)(iVar11 + 0x60) != 0) {
                    iVar16 = 0;
                    do {
                      iVar17 = *(int *)(iVar11 + 100) + iVar16 * 0x14;
                      if ((*(int *)(iVar17 + 0xc) == iVar13) && (*(int *)(iVar17 + 0x10) != iVar9))
                      {
                        *(int *)(iVar17 + 0x10) = iVar9;
                        func_0x0c4349f0(auStack_30c,iVar16 * 0x14 + *(int *)(iVar11 + 100),0x14);
                        puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,5);
                        puStack_324 = &uStack_314;
                        func_0x0c3b466c(0x20001,&puStack_328,1);
                        iVar7 = iVar7 + 1;
                        func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61,iVar13,iVar9);
                        break;
                      }
                      iVar16 = iVar16 + 1;
                    } while (*(int *)(iVar11 + 0x60) != iVar16);
                  }
                  if (*(int *)(iVar11 + 0x68) != 0) {
                    iVar16 = 0;
                    do {
                      iVar17 = *(int *)(iVar11 + 0x6c) + iVar16 * 0x14;
                      if ((*(int *)(iVar17 + 0xc) == iVar13) && (*(int *)(iVar17 + 0x10) != iVar9))
                      {
                        *(int *)(iVar17 + 0x10) = iVar9;
                        iVar16 = iVar16 * 0x14 + *(int *)(iVar11 + 0x6c);
                        goto LAB_0c2987b4;
                      }
                      iVar16 = iVar16 + 1;
                    } while (*(int *)(iVar11 + 0x68) != iVar16);
                  }
                }
                else {
                  *(int *)(iVar11 + 0x5c) = iVar9;
                  func_0x0c4349f0(auStack_30c,iVar11 + 0x4c,0x14);
                  puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,5);
                  puStack_324 = &uStack_314;
                  func_0x0c3b466c(0x20001,&puStack_328,1);
                  iVar13 = iVar16;
LAB_0c298662:
                  iVar7 = iVar7 + 1;
                  func_0x0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61,iVar13,iVar9);
                }
                puStack_344 = (uint *)((int)puStack_344 + 1);
              } while ((int)puStack_344 < (int)(uint)uVar2);
              if (iVar7 == 0) goto LAB_0c298878;
              func_0x0c468ab4(*(undefined4 *)(pbVar18 + 0x10),*(undefined4 *)(iVar4 + 0xc0));
            }
            puStack_328._0_1_ = 9;
            func_0x0c3b466c(0x20001,&puStack_328,1);
            puStack_328 = (undefined4 *)CONCAT31(puStack_328._1_3_,2);
            func_0x0c3b466c(0x20001,&puStack_328,1);
            goto LAB_0c297fc0;
          }
        }
      }
    }
  }
  puStack_334 = (uint *)0x3;
LAB_0c297fc0:
  uVar6 = uStack_31c;
  uStack_320 = *(undefined4 *)(pbVar18 + 0x10);
  uStack_31c._3_1_ = SUB41(uVar6,3);
  uStack_31c._0_3_ = CONCAT12(puStack_338._0_1_,CONCAT11(puStack_33c._0_1_,(char)puStack_334));
  bStack_180 = *pbVar18;
  bStack_17f = pbVar18[1];
  uStack_2e8 = uStack_318;
  uStack_17e = 6;
  auStack_2f8[0] = 0xd;
  _uStack_2ec = CONCAT13(uStack_31c._3_1_,
                         CONCAT12(puStack_338._0_1_,CONCAT11(puStack_33c._0_1_,(char)puStack_334)));
  uStack_2f0 = uStack_320;
  func_0x0c4349f0(auStack_178,auStack_2f8,0x78);
  func_0x0c44f53e(&bStack_180);
  return;
}


