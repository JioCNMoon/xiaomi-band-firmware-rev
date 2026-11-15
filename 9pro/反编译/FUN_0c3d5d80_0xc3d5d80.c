//  @ 0xc3d5d80  (thumb)

int FUN_0c3d5d80(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  uint uStack_184;
  int iStack_180;
  int iStack_17c;
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [20];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [20];
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined1 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [256];
  
  if (param_1 == 0) {
    uVar10 = 0x2c6c7e1a;
  }
  else {
    iVar3 = func_0x0c3d2d0c();
    if (iVar3 == 3) {
      uVar10 = 0x2c751f0c;
      uVar2 = 3;
      goto LAB_0c3d5daa;
    }
    iVar4 = func_0x0c07110c(1,0x78);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c752118,0x2c69dc67,0x2c754126);
      return 0;
    }
    iVar5 = FUN_0c3d393c(param_1);
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0xc0), iVar5 == 0)) {
      uStack_130 = 0;
      func_0x0c4349c0(auStack_12c,0,0xfc);
      func_0x0c068350(&uStack_130,0x100,0x2c6c4c33,*(undefined4 *)(iVar3 * 4 + 0x200ce85c),param_1,
                      0x2c6aa6d2);
      iVar3 = func_0x0c2e94d4(&uStack_130);
      if (iVar3 != 0) {
        func_0x0c4349c0(&uStack_1a8,0,0x78);
        iVar5 = func_0x0c088ad8(iVar3);
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c7525c6,0x2c69dc67,0x2c7544bf);
LAB_0c3d61e4:
          for (uVar13 = 0; uVar13 < uStack_184; uVar13 = uVar13 + 1) {
            if (*(int *)(iStack_188 + uVar13 * 4) != 0) {
              func_0x0c070790();
              *(undefined4 *)(iStack_188 + uVar13 * 4) = 0;
            }
          }
          if (iStack_188 != 0) {
            func_0x0c070790();
            iStack_188 = 0;
          }
          if (iStack_144 != 0) {
            func_0x0c070790();
            iStack_144 = 0;
          }
          func_0x0c3d1904(piStack_134);
          if (piStack_134 != (int *)0x0) {
            func_0x0c070790();
          }
          iVar5 = -1;
        }
        else {
          iVar16 = func_0x0c083584(iVar5,0x2c751b5c);
          if (iVar16 == 0) {
            uVar2 = 0x2c7525e2;
LAB_0c3d61f8:
            func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c7544bf);
            func_0x0c0834a4(iVar5);
            goto LAB_0c3d61e4;
          }
          uStack_1a8 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c75a6cd);
          if (iVar16 == 0) {
            uVar2 = 0x2c752602;
            goto LAB_0c3d61f8;
          }
          iVar16 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          if (iVar16 != 0) {
            iVar16 = 1;
          }
          uStack_194 = (undefined1)iVar16;
          iVar16 = func_0x0c083584(iVar5,0x2c751cc5);
          if (iVar16 == 0) {
            uVar2 = 0x2c752621;
            goto LAB_0c3d61f8;
          }
          uStack_190 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c751b98);
          if (iVar16 == 0) {
            uVar2 = 0x2c752642;
            goto LAB_0c3d61f8;
          }
          uStack_19c = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c751bdd);
          if (iVar16 == 0) {
            uVar2 = 0x2c75266b;
            goto LAB_0c3d61f8;
          }
          uStack_198 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c751c20);
          if (iVar16 == 0) {
            uVar2 = 0x2c752694;
            goto LAB_0c3d61f8;
          }
          uStack_1a0 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c751c61);
          if (iVar16 == 0) {
            uVar2 = 0x2c7526bb;
            goto LAB_0c3d61f8;
          }
          uStack_1a4 = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          iVar16 = func_0x0c083584(iVar5,0x2c751cfe);
          if (iVar16 == 0) {
            uStack_18c = 0xffffffff;
          }
          else {
            uStack_18c = func_0x0c065b16(*(undefined4 *)(iVar16 + 0x10));
          }
          iVar16 = func_0x0c083584(iVar5,0x2c751d30);
          if (iVar16 == 0) {
            uVar2 = 0x2c7526e2;
            goto LAB_0c3d61f8;
          }
          uVar13 = func_0x0c0834f0();
          if (0 < (int)uVar13) {
            uStack_184 = uVar13;
            iStack_188 = func_0x0c07110c(uVar13,4);
            if (iStack_188 == 0) {
              uVar2 = 0x2c6c8e40;
              goto LAB_0c3d61f8;
            }
            uVar19 = 0;
            do {
              iVar12 = func_0x0c083504(iVar16,uVar19);
              if (iVar12 == 0) {
                uVar2 = 0x2c752704;
                goto LAB_0c3d61f8;
              }
              iVar18 = func_0x0c434888(*(undefined4 *)(iVar12 + 0x10));
              iVar20 = func_0x0c07110c(1);
              if (iVar20 == 0) {
                uVar2 = 0x2c75250f;
                goto LAB_0c3d61f8;
              }
              func_0x0c068350(iVar20,iVar18 + 1,0x2c64bb12,*(undefined4 *)(iVar12 + 0x10));
              *(int *)(iStack_188 + uVar19 * 4) = iVar20;
              uVar19 = uVar19 + 1;
            } while (uVar13 != uVar19);
          }
          iVar16 = func_0x0c083584(iVar5,0x2c751d60);
          if (iVar16 == 0) {
            uVar2 = 0x2c752726;
            goto LAB_0c3d61f8;
          }
          iVar12 = func_0x0c0834f0();
          if (0 < iVar12) {
            iStack_17c = iVar12;
            iStack_180 = func_0x0c07110c(iVar12,0x10);
            if (iStack_180 == 0) {
              uVar2 = 0x2c6c8cf8;
              goto LAB_0c3d61f8;
            }
            iVar18 = 0;
            do {
              iVar20 = iStack_180;
              iVar7 = iStack_180 + iVar18 * 0x10;
              iVar6 = func_0x0c083504(iVar16,iVar18);
              if (iVar6 == 0) {
                uVar2 = 0x2c752751;
                goto LAB_0c3d61f8;
              }
              iVar8 = func_0x0c083584(iVar6,0x2c6b2cb2);
              iVar9 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
              if (iVar9 != 0) {
                iVar11 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
                iVar9 = func_0x0c07110c(1);
                if (iVar9 != 0) {
                  func_0x0c068350(iVar9,iVar11 + 1,0x2c64bb12,*(undefined4 *)(iVar8 + 0x10));
                  goto LAB_0c3d6486;
                }
LAB_0c3d6474:
                uVar2 = 0x2c752781;
                goto LAB_0c3d61f8;
              }
              iVar9 = 0;
LAB_0c3d6486:
              *(int *)(iVar20 + iVar18 * 0x10) = iVar9;
              iVar20 = func_0x0c083584(iVar6,0x2c6a1ac5);
              iVar8 = func_0x0c434888(*(undefined4 *)(iVar20 + 0x10));
              if (iVar8 == 0) {
                iVar8 = 0;
              }
              else {
                iVar9 = func_0x0c434888(*(undefined4 *)(iVar20 + 0x10));
                iVar8 = func_0x0c07110c(1);
                if (iVar8 == 0) goto LAB_0c3d6474;
                func_0x0c068350(iVar8,iVar9 + 1,0x2c64bb12,*(undefined4 *)(iVar20 + 0x10));
              }
              *(int *)(iVar7 + 4) = iVar8;
              iVar20 = func_0x0c083584(iVar6,0x2c751df2);
              iVar8 = func_0x0c434888(*(undefined4 *)(iVar20 + 0x10));
              if (iVar8 == 0) {
                iVar8 = 0;
              }
              else {
                iVar9 = func_0x0c434888(*(undefined4 *)(iVar20 + 0x10));
                iVar8 = func_0x0c07110c(1);
                if (iVar8 == 0) goto LAB_0c3d6474;
                func_0x0c068350(iVar8,iVar9 + 1,0x2c64bb12,*(undefined4 *)(iVar20 + 0x10));
              }
              *(int *)(iVar7 + 8) = iVar8;
              uVar13 = func_0x0c083584(iVar6,0x2c751d91);
              if (uVar13 != 0) {
                bVar1 = func_0x0c065b16(*(undefined4 *)(uVar13 + 0x10));
                uVar13 = (uint)bVar1;
              }
              iVar18 = iVar18 + 1;
              *(char *)(iVar7 + 0xc) = (char)uVar13;
            } while (iVar12 != iVar18);
          }
          iVar16 = func_0x0c083584(iVar5,0x2c751dbf);
          if (iVar16 == 0) {
            uVar2 = 0x2c7527a6;
            goto LAB_0c3d61f8;
          }
          func_0x0c470908(iVar16,auStack_174,auStack_178);
          iVar16 = func_0x0c083584(iVar5,0x2c751dec);
          if (iVar16 == 0) {
            uVar2 = 0x2c7527c9;
            goto LAB_0c3d61f8;
          }
          func_0x0c470908(iVar16,auStack_15c,auStack_160);
          iVar16 = func_0x0c083584(iVar5,0x2c751e1c);
          if (iVar16 == 0) {
            uVar2 = 0x2c7527e9;
            goto LAB_0c3d61f8;
          }
          iVar12 = func_0x0c0834f0();
          if (0 < iVar12) {
            iStack_148 = iVar12;
            iVar18 = func_0x0c07110c(iVar12,0x14);
            iStack_144 = iVar18;
            if (iVar18 == 0) {
              uVar2 = 0x2c7524bb;
              goto LAB_0c3d61f8;
            }
            iVar20 = 0;
            do {
              iVar6 = func_0x0c083504(iVar16,iVar20);
              if (iVar6 == 0) {
                uVar2 = 0x2c752809;
                goto LAB_0c3d61f8;
              }
              iVar7 = iVar20 * 0x14;
              iVar20 = iVar20 + 1;
              func_0x0c470908(iVar6,iVar7 + iVar18,0);
            } while (iVar12 != iVar20);
          }
          iVar16 = func_0x0c083584(iVar5,0x2c751e51);
          if (iVar16 == 0) {
            uVar2 = 0x2c75282e;
            goto LAB_0c3d61f8;
          }
          iVar12 = func_0x0c0834f0();
          if (0 < iVar12) {
            iStack_140 = iVar12;
            iVar18 = func_0x0c07110c(iVar12,0x14);
            iStack_13c = iVar18;
            if (iVar18 == 0) {
              uVar2 = 0x2c7524e5;
              goto LAB_0c3d61f8;
            }
            iVar20 = 0;
            do {
              iVar6 = func_0x0c083504(iVar16,iVar20);
              if (iVar6 == 0) {
                uVar2 = 0x2c75284e;
                goto LAB_0c3d61f8;
              }
              iVar7 = iVar20 * 0x14;
              iVar20 = iVar20 + 1;
              func_0x0c470908(iVar6,iVar7 + iVar18,0);
            } while (iVar12 != iVar20);
          }
          iVar16 = func_0x0c083584(iVar5,0x2c751e83);
          if (iVar16 == 0) {
LAB_0c3d65dc:
            uStack_138 = 0;
          }
          else {
            iVar12 = func_0x0c083584(iVar16,0x2c751e99);
            if (iVar12 == 0) {
              func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3,0x2c663489);
LAB_0c3d6664:
              piVar14 = (int *)0x0;
LAB_0c3d6666:
              func_0x0c3d1904(piVar14);
              if (piVar14 != (int *)0x0) {
                func_0x0c070790(piVar14);
              }
              goto LAB_0c3d65dc;
            }
            iVar18 = func_0x0c0834f0();
            if (iVar18 < 1) {
              func_0x0c06b0e8(3,0x2c752873,0x2c69dc67,0x2c7541c3);
              goto LAB_0c3d6664;
            }
            piVar14 = (int *)func_0x0c07110c(1,iVar18 * 0x10 + 8);
            if (piVar14 == (int *)0x0) {
              uVar2 = 0x2c6c8a6a;
LAB_0c3d66a8:
              func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c7541c3);
              goto LAB_0c3d6666;
            }
            iVar20 = 0;
            piVar14[1] = iVar18;
            piVar17 = piVar14;
            do {
              iVar6 = func_0x0c083504(iVar12,iVar20);
              if (iVar6 == 0) {
                uVar2 = 0x2c79bcac;
                goto LAB_0c3d6736;
              }
              iVar7 = func_0x0c083584(iVar6,0x2c62b06c);
              if (iVar7 == 0) {
                uVar2 = 0x2c62b06c;
                goto LAB_0c3d6736;
              }
              iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
              piVar17[2] = iVar7;
              iVar7 = func_0x0c083584(iVar6,0x2c751ea7);
              if (iVar7 == 0) {
                uVar2 = 0x2c751ea7;
                goto LAB_0c3d6736;
              }
              iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
              piVar17[3] = iVar7;
              uVar2 = func_0x0c083584(iVar6,0x2c751eb1);
              iVar6 = func_0x0c0834f0();
              if (iVar6 == 0) {
                uVar2 = 0x2c75289b;
                goto LAB_0c3d66a8;
              }
              piVar17[4] = iVar6;
              iVar7 = func_0x0c07110c(iVar6,4);
              piVar17[5] = iVar7;
              for (iVar7 = 0; iVar6 != iVar7; iVar7 = iVar7 + 1) {
                iVar8 = func_0x0c083504(uVar2,iVar7);
                if (iVar8 == 0) {
                  uVar2 = 0x2c6618f6;
                  goto LAB_0c3d6736;
                }
                iVar9 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
                iVar11 = piVar17[5];
                uVar10 = func_0x0c07110c(1);
                *(undefined4 *)(iVar11 + iVar7 * 4) = uVar10;
                iVar11 = *(int *)(piVar17[5] + iVar7 * 4);
                if (iVar11 == 0) {
                  uVar2 = 0x2c7528c2;
                  goto LAB_0c3d6736;
                }
                func_0x0c068350(iVar11,iVar9 + 1,0x2c64bb12,*(undefined4 *)(iVar8 + 0x10));
              }
              iVar20 = iVar20 + 1;
              piVar17 = piVar17 + 4;
            } while (iVar18 != iVar20);
            iVar16 = func_0x0c083584(iVar16,0x2c751e8f);
            if (iVar16 == 0) goto LAB_0c3d6666;
            iVar12 = func_0x0c434888(*(undefined4 *)(iVar16 + 0x10));
            if (iVar12 != 0) {
              iVar18 = func_0x0c434888(*(undefined4 *)(iVar16 + 0x10));
              iVar12 = func_0x0c07110c(1);
              if (iVar12 == 0) {
                uVar2 = 0x2c751e8f;
LAB_0c3d6736:
                func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3,uVar2);
                goto LAB_0c3d6666;
              }
              func_0x0c068350(iVar12,iVar18 + 1,0x2c64bb12,*(undefined4 *)(iVar16 + 0x10));
            }
            *piVar14 = iVar12;
            uStack_138 = 1;
            piStack_134 = piVar14;
          }
          func_0x0c4349f0(iVar4,&uStack_1a8,0x78);
          func_0x0c0834a4(iVar5);
          iVar5 = 0;
        }
        func_0x0c070790(iVar3);
        if (iVar5 == 0) {
          return iVar4;
        }
      }
      func_0x0c3d2ba2(iVar4);
      uVar2 = 6;
      uVar10 = 0x2c752599;
      goto LAB_0c3d5daa;
    }
    uVar13 = 0;
    func_0x0c4349f0(iVar4,iVar5,0x78);
    *(undefined4 *)(iVar4 + 0x60) = 0;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar3 = *(int *)(iVar5 + 0x60);
    *(int *)(iVar4 + 0x60) = iVar3;
    if (iVar3 == 0) {
LAB_0c3d5e12:
      iVar3 = *(int *)(iVar5 + 0x68);
      *(int *)(iVar4 + 0x68) = iVar3;
      if (iVar3 != 0) {
        iVar3 = func_0x0c07110c(iVar3,0x14);
        *(int *)(iVar4 + 0x6c) = iVar3;
        if (iVar3 == 0) {
          uVar2 = 0x2c7524e5;
          goto LAB_0c3d5e46;
        }
        for (uVar13 = 0; uVar13 < *(uint *)(iVar4 + 0x68); uVar13 = uVar13 + 1) {
          func_0x0c4349f0(*(int *)(iVar4 + 0x6c) + uVar13 * 0x14,
                          *(int *)(iVar5 + 0x6c) + uVar13 * 0x14,0x14);
        }
      }
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      iVar3 = *(int *)(iVar5 + 0x24);
      *(int *)(iVar4 + 0x24) = iVar3;
      if (iVar3 != 0) {
        iVar3 = func_0x0c07110c(iVar3,4);
        *(int *)(iVar4 + 0x20) = iVar3;
        if (iVar3 == 0) {
          uVar2 = 0x2c6c8e40;
          goto LAB_0c3d5e46;
        }
        for (uVar13 = 0; uVar13 < *(uint *)(iVar4 + 0x24); uVar13 = uVar13 + 1) {
          uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + uVar13 * 4);
          iVar3 = func_0x0c434888(uVar10);
          iVar16 = *(int *)(iVar4 + 0x20);
          uVar2 = func_0x0c07110c(iVar3 + 1,1);
          *(undefined4 *)(iVar16 + uVar13 * 4) = uVar2;
          iVar16 = *(int *)(*(int *)(iVar4 + 0x20) + uVar13 * 4);
          if (iVar16 == 0) {
            uVar2 = 0x2c75250f;
            goto LAB_0c3d5e46;
          }
          func_0x0c068350(iVar16,iVar3 + 1,0x2c64bb12,uVar10);
        }
      }
      iVar3 = *(int *)(iVar5 + 0x2c);
      *(int *)(iVar4 + 0x2c) = iVar3;
      if (iVar3 != 0) {
        iVar3 = func_0x0c07110c(iVar3,0x10);
        *(int *)(iVar4 + 0x28) = iVar3;
        if (iVar3 == 0) {
          uVar2 = 0x2c6c8cf8;
          goto LAB_0c3d5e46;
        }
        for (uVar13 = 0; uVar13 < *(uint *)(iVar4 + 0x2c); uVar13 = uVar13 + 1) {
          iVar20 = *(int *)(iVar5 + 0x28);
          iVar12 = *(int *)(iVar4 + 0x28);
          iVar18 = uVar13 * 0x10;
          iVar16 = iVar12 + uVar13 * 0x10;
          iVar3 = func_0x0c434888(*(undefined4 *)(iVar20 + iVar18));
          uVar2 = func_0x0c07110c(iVar3 + 1);
          *(undefined4 *)(iVar12 + iVar18) = uVar2;
          iVar3 = func_0x0c434888(*(undefined4 *)(iVar20 + iVar18));
          iVar12 = iVar20 + uVar13 * 0x10;
          func_0x0c068350(uVar2,iVar3 + 1,0x2c64bb12,*(undefined4 *)(iVar20 + iVar18));
          iVar3 = func_0x0c434888(*(undefined4 *)(iVar12 + 4));
          uVar2 = func_0x0c07110c(iVar3 + 1);
          *(undefined4 *)(iVar16 + 4) = uVar2;
          iVar3 = func_0x0c434888(*(undefined4 *)(iVar12 + 4));
          func_0x0c068350(uVar2,iVar3 + 1,0x2c64bb12,*(undefined4 *)(iVar12 + 4));
          if (*(int *)(iVar12 + 8) != 0) {
            iVar3 = func_0x0c434888();
            uVar2 = func_0x0c07110c(iVar3 + 1);
            *(undefined4 *)(iVar16 + 8) = uVar2;
            iVar3 = func_0x0c434888(*(undefined4 *)(iVar12 + 8));
            func_0x0c068350(uVar2,iVar3 + 1,0x2c64bb12,*(undefined4 *)(iVar12 + 8));
          }
          *(undefined1 *)(iVar16 + 0xc) = *(undefined1 *)(iVar12 + 0xc);
        }
      }
      if (*(char *)(iVar5 + 0x70) == '\0') {
        return iVar4;
      }
      if (*(int *)(iVar5 + 0x74) == 0) {
        return iVar4;
      }
      if (*(int *)(*(int *)(iVar5 + 0x74) + 4) < 1) {
        return iVar4;
      }
      *(undefined1 *)(iVar4 + 0x70) = 1;
      iVar3 = func_0x0c07110c(1,*(int *)(*(int *)(iVar5 + 0x74) + 4) * 0x10 + 8);
      *(int *)(iVar4 + 0x74) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(*(int *)(iVar5 + 0x74) + 4);
        for (uVar13 = 0; piVar14 = *(int **)(iVar5 + 0x74), uVar13 < (uint)piVar14[1];
            uVar13 = uVar13 + 1) {
          iVar16 = *(int *)(iVar4 + 0x74) + uVar13 * 0x10;
          *(int *)(iVar16 + 8) = piVar14[uVar13 * 4 + 2];
          *(int *)(iVar16 + 0xc) = piVar14[uVar13 * 4 + 3];
          iVar3 = func_0x0c07110c(piVar14[uVar13 * 4 + 4],4);
          *(int *)(iVar16 + 0x14) = iVar3;
          if (iVar3 == 0) {
LAB_0c3d6102:
            uVar2 = 0x2c752549;
            goto LAB_0c3d5e46;
          }
          *(int *)(iVar16 + 0x10) = piVar14[uVar13 * 4 + 4];
          for (uVar19 = 0; uVar19 < (uint)piVar14[uVar13 * 4 + 4]; uVar19 = uVar19 + 1) {
            uVar10 = *(undefined4 *)(piVar14[uVar13 * 4 + 5] + uVar19 * 4);
            iVar3 = func_0x0c434888(uVar10);
            iVar12 = *(int *)(iVar16 + 0x14);
            uVar2 = func_0x0c07110c(iVar3 + 1);
            *(undefined4 *)(iVar12 + uVar19 * 4) = uVar2;
            iVar3 = *(int *)(*(int *)(iVar16 + 0x14) + uVar19 * 4);
            if (iVar3 == 0) goto LAB_0c3d6102;
            iVar12 = func_0x0c434888(uVar10);
            func_0x0c4349f0(iVar3,uVar10,iVar12 + 1);
          }
        }
        if (*piVar14 == 0) {
          return iVar4;
        }
        iVar3 = func_0x0c434888();
        puVar15 = *(undefined4 **)(iVar4 + 0x74);
        uVar2 = func_0x0c07110c(iVar3 + 1);
        *puVar15 = uVar2;
        iVar3 = **(int **)(iVar4 + 0x74);
        if (iVar3 != 0) {
          uVar10 = **(undefined4 **)(iVar5 + 0x74);
          uVar2 = func_0x0c434888(uVar10);
          func_0x0c4349f0(iVar3,uVar10,uVar2);
          return iVar4;
        }
      }
      uVar2 = 0x2c752531;
    }
    else {
      iVar3 = func_0x0c07110c(iVar3,0x14);
      *(int *)(iVar4 + 100) = iVar3;
      if (iVar3 != 0) {
        for (; uVar13 < *(uint *)(iVar4 + 0x60); uVar13 = uVar13 + 1) {
          func_0x0c4349f0(*(int *)(iVar4 + 100) + uVar13 * 0x14,
                          *(int *)(iVar5 + 100) + uVar13 * 0x14,0x14);
        }
        goto LAB_0c3d5e12;
      }
      uVar2 = 0x2c7524bb;
    }
LAB_0c3d5e46:
    func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c754116);
    if (*(int *)(iVar4 + 100) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar4 + 100) = 0;
    }
    for (uVar13 = 0; uVar13 < *(uint *)(iVar4 + 0x24); uVar13 = uVar13 + 1) {
      if (*(int *)(*(int *)(iVar4 + 0x20) + uVar13 * 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(iVar4 + 0x20) + uVar13 * 4) = 0;
      }
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    func_0x0c3d1904(*(undefined4 *)(iVar4 + 0x74));
    if (*(int *)(iVar4 + 0x74) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar4 + 0x74) = 0;
    }
    func_0x0c3d2ba2(iVar4);
    uVar10 = 0x2c752577;
  }
  uVar2 = 3;
LAB_0c3d5daa:
  func_0x0c06b0e8(uVar2,uVar10,0x2c69dc67,0x2c754126);
  return 0;
}


