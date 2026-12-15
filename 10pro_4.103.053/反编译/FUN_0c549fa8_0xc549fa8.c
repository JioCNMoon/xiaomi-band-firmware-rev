// FUN_0c549fa8 @ 0xc549fa8  (thumb)

uint FUN_0c549fa8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uVar19;
  int iStack_a4;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  int aiStack_74 [8];
  undefined4 auStack_54 [14];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2e0c8,0x2cdbbfc4);
    return 0xffffffea;
  }
  uVar10 = *(uint *)(param_2 + 0x10);
  uVar17 = uVar10 / 1000000 - 0x3c0;
  if ((1 < uVar17) || (*(char *)(param_1 + 0xeb0) != '\0')) {
    return 1;
  }
  uVar17 = (int)(uint)*(byte *)(param_1 + 0xeb1) >> (uVar17 & 0xff) & 1;
  if (uVar17 != 0) {
    return uVar17;
  }
  uVar17 = (uVar10 / 10000) % 100;
  if ((uVar17 < 0x40) &&
     (iVar1 = param_1 + (uVar10 / 1000000) * 8, uVar13 = *(uint *)(iVar1 + -0xf44),
     (int)((*(uint *)(iVar1 + -0xf48) >> uVar17 | uVar13 << (0x20 - uVar17 & 0xff) |
           uVar13 >> (uVar17 - 0x20 & 0xff)) << 0x1f) < 0)) {
    return 1;
  }
  if (uVar10 == 0) {
    return 1;
  }
  uStack_8c = 0;
  iVar1 = FUN_0c549438(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2dd78,0x2cdbbfa0,0x228,uVar10);
    return 0xfffffff4;
  }
  uVar2 = FUN_0c54b5f0(param_1,param_2,uVar10);
  uVar11 = *(undefined4 *)(param_2 + 8);
  uVar12 = *(undefined4 *)(param_2 + 0xc);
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
      FUN_0ca46938(aiStack_74,0x20,0x2cc2de08,uVar10);
      FUN_0c1ffbe0(uVar5,0x2cc2de10,aiStack_74);
      FUN_0ca45dd0(uVar11,uVar12,&uStack_88);
      FUN_0ca52f8c(&uStack_88,auStack_54);
      uVar17 = iStack_80 / 1000000;
      uVar6 = FUN_0ca9d3a0(uStack_88 * 1000 + uVar17,
                           ((iStack_84 +
                            ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
                             (uint)(uStack_88 * 0x20 < uStack_88)) * 4 | uStack_88 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_88 * 0x7c,uStack_88)) * 8 | uStack_88 * 0x7d >> 0x1d
                           ) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000,uVar17));
      FUN_0c1ffaf8(uVar6,uVar5,0x2cc2de14);
      FUN_0c1ffbe0(uVar5,0x2cc187b8,0x2cc2de1c);
      iVar7 = FUN_0c549310(param_1,iVar1,uVar10,uVar2,uVar11,uVar12,uVar2);
      if (iVar7 != 0) {
        FUN_0c1ff898(iVar4,0x2cbefdfc);
        FUN_0c1ff860(iVar3,iVar4);
        iVar7 = FUN_0c1ff70c(iVar3);
        iVar4 = iVar7;
        FUN_0ca4ef40(6,0,0x2cc2de24,0x2cdbbf68,0x215,iVar7);
        FUN_0c1feff0(iVar3);
        if (iVar7 == 0) goto LAB_0c549dfe;
        uVar10 = FUN_0c547c8c(param_1 + 0xfc8,&uStack_8c,&uStack_88);
        if (-1 < (int)uVar10) {
          uVar12 = func_0x0c5975d8(iVar7);
          uVar11 = uStack_8c;
          aiStack_74[0] = 0;
          uVar5 = FUN_0c2895f0();
          iVar3 = FUN_0ca58054();
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2de90,0x2cdbbf48,0x141);
          }
          else {
            auStack_54[0] = uVar5;
            iVar4 = FUN_0c549868(iVar7,uVar12,iVar3,auStack_54);
            if (iVar4 == 0) {
              uVar17 = FUN_0c5496dc(uVar11,iVar3,aiStack_74,auStack_54[0]);
              FUN_0ca57f88(iVar3);
              iVar3 = aiStack_74[0];
              if (aiStack_74[0] != 0) {
                uVar13 = param_1 + 0x3f8;
                uVar10 = FUN_0c54751c(param_1,uVar13,param_1 + 0x4f8);
                if ((int)uVar10 < 0) {
                  uVar19 = uVar10;
                  FUN_0ca4ef40(3,0,0x2cc2df0c,0x2cdbbf10,0x9f,uVar13,uVar10);
                  FUN_0c5474e8(param_1);
                  goto LAB_0c549e30;
                }
                uVar16 = param_1 + 0x10c8;
                func_0x0c596e18(uVar16,0,0x400);
                uVar19 = uVar17;
                uVar8 = FUN_0ca46938(uVar16,0x400,0x2cc2df30,param_1 + 0x478,uVar13,param_1 + 0xec8,
                                     uVar17);
                if (uVar8 < 0x401) {
                  uVar13 = uVar16;
                  FUN_0ca4ef40(6,0,0x2cc2dfac,0x2cdbbf10,0xa8,uVar16);
                  uVar14 = uVar8 + uVar17;
                  func_0x0c595e30(uVar16 + uVar8,iVar3,uVar17);
                  if (uVar14 < 0x401) {
                    if (uVar14 != 0) {
                      iVar4 = 0;
                      do {
                        uVar10 = FUN_0ca93a68(param_1 + 0x778,uVar16 + iVar4,uVar14 - iVar4);
                        if ((int)uVar10 < 1) {
                          if ((uVar10 & 0xffffff7f) != 0xffff9700) {
                            uVar13 = -uVar10;
                            FUN_0ca4ef40(3,0,0x2cc2da18,0x2cdbbf10,0xb5,uVar13);
                            goto LAB_0c549ddc;
                          }
                        }
                        else {
                          iVar4 = iVar4 + uVar10;
                        }
                      } while (iVar4 < (int)uVar14);
                    }
                    iStack_a4 = param_1 + 0x778;
                    iVar15 = param_1 + 0x14c8;
                    func_0x0c596e18(iVar15,0,0x400);
                    iVar4 = 0;
                    do {
                      uVar10 = FUN_0ca93790(iStack_a4,iVar15 + iVar4,1);
                      iVar4 = iVar4 + uVar10;
                      if ((int)uVar10 < 1) goto LAB_0c549ddc;
                    } while ((iVar4 < 4) ||
                            ((iVar9 = FUN_0ca4eea8(iVar4 + -4 + iVar15,0x2cc2d414,4), iVar9 != 0 &&
                             (iVar4 < 0x3ff))));
                    iVar4 = FUN_0c5476e4(iVar15,iVar4);
                    if (-1 < iVar4) {
                      uVar10 = FUN_0c5479e0(param_1);
                      if ((int)uVar10 < 0) {
                        uVar12 = 0xd1;
                        uVar13 = -uVar10;
                        uVar11 = 0x2cc2e000;
                      }
                      else {
                        iVar4 = FUN_0c1ff578(iVar15);
                        if (iVar4 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc2daa8,0x2cdbbef4,0x80,iVar15);
LAB_0c549f34:
                          uVar10 = 0xffffffea;
                        }
                        else {
                          iVar15 = FUN_0c1ff808(iVar4,0x2cbe39ac);
                          if (iVar15 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc2e024,0x2cdbbef4,0x86);
                            FUN_0c1feff0(iVar4);
                            goto LAB_0c549f34;
                          }
                          uVar18 = FUN_0c1fefc0();
                          uVar10 = FUN_0ca9d96c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
                          if (uVar10 == 0) {
                            FUN_0c1feff0(iVar4);
LAB_0c549cea:
                            FUN_0c5474e8(param_1);
                            goto LAB_0c549de4;
                          }
                          FUN_0ca4ef40(3,0,0x2cc2e048,0x2cdbbef4,0x8d,uVar10);
                          FUN_0c1feff0(iVar4);
                          if (-1 < (int)uVar10) goto LAB_0c549cea;
                        }
                        uVar11 = 0x2cc2e078;
                        uVar12 = 0xd7;
                        uVar13 = uVar10;
                      }
                      FUN_0ca4ef40(3,0,uVar11,0x2cdbbf10,uVar12,uVar13);
                      FUN_0c5474e8(param_1);
                      goto LAB_0c549e30;
                    }
                    FUN_0ca4ef40(3,0,0x2cc2da3c,0x2cdbbf10,0xcb);
                    FUN_0c5474e8(param_1);
                  }
                  else {
                    FUN_0ca4ef40(3,0,0x2cc2dfd0,0x2cdbbf10,0xad,uVar14,0x400);
                    FUN_0c5474e8(param_1);
                  }
                }
                else {
                  FUN_0ca4ef40(3,0,0x2cc2d9dc,0x2cdbbf10,0xa5,uVar8);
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
  uVar10 = 0xfffffff4;
LAB_0c549d0a:
  FUN_0ca57f88(iVar1);
  FUN_0ca57f88(uVar2);
  return uVar10;
LAB_0c549ddc:
  FUN_0c5474e8(param_1);
  if (uVar10 == 0) goto LAB_0c549de4;
LAB_0c549e30:
  FUN_0ca4ef40(3,0,0x2cc2e0a0,0x2cdbbfa0,0x243,uVar13,uVar19);
LAB_0c549de4:
  FUN_0ca57f88(iVar3);
LAB_0c549db6:
  FUN_0ca57f88(uStack_8c);
LAB_0c549d04:
  FUN_0ca57f88(iVar7);
  goto LAB_0c549d0a;
}


