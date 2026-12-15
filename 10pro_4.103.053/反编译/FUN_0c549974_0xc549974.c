// FUN_0c549974 @ 0xc549974  (thumb)

uint FUN_0c549974(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uVar19;
  int iStack_a4;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  int aiStack_74 [8];
  undefined4 auStack_54 [12];
  
  uStack_8c = 0;
  iVar1 = FUN_0c549438(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2dd78,0x2cdbbfa0,0x228,param_3);
    return 0xfffffff4;
  }
  uVar2 = FUN_0c54b5f0(param_1,param_2,param_3);
  uVar12 = *(undefined4 *)(param_2 + 8);
  uVar13 = *(undefined4 *)(param_2 + 0xc);
  iVar3 = FUN_0c2000e8();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2dda0,0x2cdbbf68,0x209);
  }
  else {
    if ((param_1 != 0) && (iVar4 = FUN_0c20010c(), iVar4 != 0)) {
      uVar5 = FUN_0c1ffcb4(iVar4,0x2ccce18c);
      FUN_0c1ffbe0(uVar5,0x2cbc8e0c,param_1 + 0x100);
      FUN_0c1ffbe0(uVar5,0x2cc2ddcc,param_1 + 0x72c);
      FUN_0c1ffbe0(uVar5,0x2cc2ddd8,param_1 + 0x60c);
      FUN_0c1ffbe0(uVar5,0x2ccdabbc,param_1 + 0x66c);
      FUN_0c1ffbe0(uVar5,0x2cc8a538,param_1 + 0x6ec);
      FUN_0c1ffbe0(uVar5,0x2cc2dde8,0x2cc2dde0);
      func_0x0c596e18(aiStack_74,0,0x20);
      FUN_0c1ffbe0(uVar5,0x2cc2ddf4,param_1 + 0xe0);
      FUN_0ca46938(aiStack_74,0x20,0x2cc2ddfc,*(undefined4 *)(param_1 + 0x1e4));
      FUN_0c1ffbe0(uVar5,0x2cd4c018,aiStack_74);
      FUN_0ca46938(aiStack_74,0x20,0x2cc2de08,param_3);
      FUN_0c1ffbe0(uVar5,0x2cc2de10,aiStack_74);
      FUN_0ca45dd0(uVar12,uVar13,&uStack_88);
      FUN_0ca52f8c(&uStack_88,auStack_54);
      uVar8 = iStack_80 / 1000000;
      uVar6 = FUN_0ca9d3a0(uStack_88 * 1000 + uVar8,
                           ((iStack_84 +
                            ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
                             (uint)(uStack_88 * 0x20 < uStack_88)) * 4 | uStack_88 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_88 * 0x7c,uStack_88)) * 8 | uStack_88 * 0x7d >> 0x1d
                           ) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000,uVar8));
      FUN_0c1ffaf8(uVar6,uVar5,0x2cc2de14);
      FUN_0c1ffbe0(uVar5,0x2cc187b8,0x2cc2de1c);
      iVar7 = FUN_0c549310(param_1,iVar1,param_3,uVar2,uVar12,uVar13,uVar2);
      if (iVar7 != 0) {
        FUN_0c1ff898(iVar4,0x2cbefdfc);
        FUN_0c1ff860(iVar3,iVar4);
        iVar7 = FUN_0c1ff70c(iVar3);
        iVar4 = iVar7;
        FUN_0ca4ef40(6,0,0x2cc2de24,0x2cdbbf68,0x215,iVar7);
        FUN_0c1feff0(iVar3);
        if (iVar7 == 0) goto LAB_0c549dfe;
        uVar8 = FUN_0c547c8c(param_1 + 0xfc8,&uStack_8c,&uStack_88);
        if (-1 < (int)uVar8) {
          uVar13 = func_0x0c5975d8(iVar7);
          uVar12 = uStack_8c;
          aiStack_74[0] = 0;
          uVar5 = FUN_0c2895f0();
          iVar3 = FUN_0ca58054();
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2de90,0x2cdbbf48,0x141);
          }
          else {
            auStack_54[0] = uVar5;
            iVar4 = FUN_0c549868(iVar7,uVar13,iVar3,auStack_54);
            if (iVar4 == 0) {
              uVar9 = FUN_0c5496dc(uVar12,iVar3,aiStack_74,auStack_54[0]);
              FUN_0ca57f88(iVar3);
              iVar3 = aiStack_74[0];
              if (aiStack_74[0] != 0) {
                uVar14 = param_1 + 0x3f8;
                uVar8 = FUN_0c54751c(param_1,uVar14,param_1 + 0x4f8);
                if ((int)uVar8 < 0) {
                  uVar19 = uVar8;
                  FUN_0ca4ef40(3,0,0x2cc2df0c,0x2cdbbf10,0x9f,uVar14,uVar8);
                  FUN_0c5474e8(param_1);
                  goto LAB_0c549e30;
                }
                uVar17 = param_1 + 0x10c8;
                func_0x0c596e18(uVar17,0,0x400);
                uVar19 = uVar9;
                uVar10 = FUN_0ca46938(uVar17,0x400,0x2cc2df30,param_1 + 0x478,uVar14,param_1 + 0xec8
                                      ,uVar9);
                if (uVar10 < 0x401) {
                  uVar14 = uVar17;
                  FUN_0ca4ef40(6,0,0x2cc2dfac,0x2cdbbf10,0xa8,uVar17);
                  uVar15 = uVar10 + uVar9;
                  func_0x0c595e30(uVar17 + uVar10,iVar3,uVar9);
                  if (uVar15 < 0x401) {
                    if (uVar15 != 0) {
                      iVar4 = 0;
                      do {
                        uVar8 = FUN_0ca93a68(param_1 + 0x778,uVar17 + iVar4,uVar15 - iVar4);
                        if ((int)uVar8 < 1) {
                          if ((uVar8 & 0xffffff7f) != 0xffff9700) {
                            uVar14 = -uVar8;
                            FUN_0ca4ef40(3,0,0x2cc2da18,0x2cdbbf10,0xb5,uVar14);
                            goto LAB_0c549ddc;
                          }
                        }
                        else {
                          iVar4 = iVar4 + uVar8;
                        }
                      } while (iVar4 < (int)uVar15);
                    }
                    iStack_a4 = param_1 + 0x778;
                    iVar16 = param_1 + 0x14c8;
                    func_0x0c596e18(iVar16,0,0x400);
                    iVar4 = 0;
                    do {
                      uVar8 = FUN_0ca93790(iStack_a4,iVar16 + iVar4,1);
                      iVar4 = iVar4 + uVar8;
                      if ((int)uVar8 < 1) goto LAB_0c549ddc;
                    } while ((iVar4 < 4) ||
                            ((iVar11 = FUN_0ca4eea8(iVar4 + -4 + iVar16,0x2cc2d414,4), iVar11 != 0
                             && (iVar4 < 0x3ff))));
                    iVar4 = FUN_0c5476e4(iVar16,iVar4);
                    if (-1 < iVar4) {
                      uVar8 = FUN_0c5479e0(param_1);
                      if ((int)uVar8 < 0) {
                        uVar13 = 0xd1;
                        uVar14 = -uVar8;
                        uVar12 = 0x2cc2e000;
                      }
                      else {
                        iVar4 = FUN_0c1ff578(iVar16);
                        if (iVar4 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc2daa8,0x2cdbbef4,0x80,iVar16);
LAB_0c549f34:
                          uVar8 = 0xffffffea;
                        }
                        else {
                          iVar16 = FUN_0c1ff808(iVar4,0x2cbe39ac);
                          if (iVar16 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc2e024,0x2cdbbef4,0x86);
                            FUN_0c1feff0(iVar4);
                            goto LAB_0c549f34;
                          }
                          uVar18 = FUN_0c1fefc0();
                          uVar8 = FUN_0ca9d96c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
                          if (uVar8 == 0) {
                            FUN_0c1feff0(iVar4);
LAB_0c549cea:
                            FUN_0c5474e8(param_1);
                            goto LAB_0c549de4;
                          }
                          FUN_0ca4ef40(3,0,0x2cc2e048,0x2cdbbef4,0x8d,uVar8);
                          FUN_0c1feff0(iVar4);
                          if (-1 < (int)uVar8) goto LAB_0c549cea;
                        }
                        uVar12 = 0x2cc2e078;
                        uVar13 = 0xd7;
                        uVar14 = uVar8;
                      }
                      FUN_0ca4ef40(3,0,uVar12,0x2cdbbf10,uVar13,uVar14);
                      FUN_0c5474e8(param_1);
                      goto LAB_0c549e30;
                    }
                    FUN_0ca4ef40(3,0,0x2cc2da3c,0x2cdbbf10,0xcb);
                    FUN_0c5474e8(param_1);
                  }
                  else {
                    FUN_0ca4ef40(3,0,0x2cc2dfd0,0x2cdbbf10,0xad,uVar15,0x400);
                    FUN_0c5474e8(param_1);
                  }
                }
                else {
                  FUN_0ca4ef40(3,0,0x2cc2d9dc,0x2cdbbf10,0xa5,uVar10);
                  FUN_0c5474e8(param_1);
                }
                goto LAB_0c549de4;
              }
            }
            else {
              FUN_0ca4ef40(3,0,0x2cc2deb8,0x2cdbbf48,0x148);
              FUN_0ca57f88(iVar3);
            }
          }
          FUN_0ca4ef40(3,0,0x2cc2dee0,0x2cdbbfa0,0x23d);
          goto LAB_0c549db6;
        }
        FUN_0ca4ef40(3,0,0x2cc2de6c,0x2cdbbfa0,0x236,iVar4);
        goto LAB_0c549d04;
      }
      FUN_0c1feff0(iVar4);
    }
    FUN_0c1feff0(iVar3);
  }
LAB_0c549dfe:
  FUN_0ca4ef40(3,0,0x2cc2de48,0x2cdbbfa0,0x230);
  uVar8 = 0xfffffff4;
LAB_0c549d0a:
  FUN_0ca57f88(iVar1);
  FUN_0ca57f88(uVar2);
  return uVar8;
LAB_0c549ddc:
  FUN_0c5474e8(param_1);
  if (uVar8 == 0) goto LAB_0c549de4;
LAB_0c549e30:
  FUN_0ca4ef40(3,0,0x2cc2e0a0,0x2cdbbfa0,0x243,uVar14,uVar19);
LAB_0c549de4:
  FUN_0ca57f88(iVar3);
LAB_0c549db6:
  FUN_0ca57f88(uStack_8c);
LAB_0c549d04:
  FUN_0ca57f88(iVar7);
  goto LAB_0c549d0a;
}


