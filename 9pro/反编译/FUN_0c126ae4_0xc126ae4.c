//  @ 0xc126ae4  (thumb)

int FUN_0c126ae4(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 extraout_r1;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  int iStack_334;
  int iStack_32c;
  uint uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [48];
  short sStack_2cc;
  ushort uStack_2ca;
  undefined1 auStack_2c8 [124];
  int iStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  uint uStack_240;
  undefined1 auStack_23c [128];
  int aiStack_1bc [4];
  undefined2 uStack_1ac;
  undefined4 auStack_1a8 [32];
  uint uStack_128;
  undefined1 auStack_124 [256];
  
  iVar16 = param_2 + param_4 * 4;
  *(undefined4 *)(iVar16 + 0x138) = 0xffffffff;
  iStack_24c = *(int *)(param_3 + 4);
  iVar18 = *(int *)(param_1 + 0xc);
  cVar1 = *(char *)(iVar18 + 0x2dd);
  if (cVar1 == '\x03') {
    iStack_248 = 1;
    uStack_244 = 6;
  }
  else if (cVar1 == '\x06') {
    iStack_248 = 1;
    uStack_244 = 0;
  }
  else {
    iStack_248 = 2;
    uStack_244 = 0x11;
  }
  uStack_240 = *(uint *)(param_3 + 0x10);
  if (0x7f < uStack_240) {
    uStack_240 = 0x80;
  }
  func_0x0c4349f0(auStack_23c,*(undefined4 *)(param_3 + 0x18));
  if (*(int *)(param_1 + 0x1a0) == 0) {
    iVar5 = func_0x0c2ff13c(iStack_24c,iStack_248,uStack_244);
  }
  else {
    FUN_0c125ee4(param_1,1);
    iVar5 = (**(code **)(param_1 + 0x1a0))(*(undefined4 *)(param_1 + 0x1a4),0,&iStack_24c);
    FUN_0c125ee4(param_1,0);
  }
  if (iVar5 == -1) {
LAB_0c126fbe:
    iVar16 = 7;
  }
  else {
    if (*(char *)(iVar18 + 0x2dd) == '\x05') {
      func_0x0c451b20(iVar5);
    }
    iStack_32c = detail_btn(auStack_23c,uStack_240,auStack_2fc,&uStack_310);
    if (iStack_32c == 0) {
      puVar6 = (undefined4 *)func_0x0c064120();
      uVar14 = *puVar6;
      puVar6 = (undefined4 *)func_0x0c064120();
      uVar7 = func_0x0c4550f0(*puVar6,&uStack_128);
      func_0x0c12f298(param_1,0x2c654303,uVar14,uVar7);
      func_0x0c476050(param_1,param_2,iVar5);
    }
    else {
      func_0x0c12d600(param_1,0x2c654330,auStack_2fc,uStack_310);
      if ((iStack_24c == 2) && (iStack_248 == 1)) {
        if ((int)((uint)*(byte *)(param_1 + 0x66d) << 0x1d) < 0) {
          aiStack_1bc[0] = iStack_248;
          iVar18 = func_0x0c2f08d0(iVar5,6,0x10,aiStack_1bc,4);
          if (iVar18 < 0) {
            puVar6 = (undefined4 *)func_0x0c064120();
            uVar7 = func_0x0c4550f0(*puVar6,&uStack_128);
            func_0x0c12d600(param_1,0x2c654342,uVar7);
          }
        }
        if ((int)((uint)*(byte *)(param_1 + 0x66e) << 0x1f) < 0) {
          uStack_128 = 1;
          iVar18 = func_0x0c2f08d0(iVar5,1,5,&uStack_128,4);
          if (iVar18 < 0) {
            uVar7 = 0x2c654360;
          }
          else {
            uStack_128 = *(uint *)(param_1 + 0x638) & 0x7fffffff;
            iVar18 = func_0x0c2f08d0(iVar5,6,0x11,&uStack_128,4);
            if (iVar18 < 0) {
              func_0x0c12d600(param_1,0x2c654384,iVar5);
            }
            uStack_128 = *(uint *)(param_1 + 0x63c) & 0x7fffffff;
            iVar18 = func_0x0c2f08d0(iVar5,6,0x12,&uStack_128,4);
            if (-1 < iVar18) goto LAB_0c126c5c;
            uVar7 = 0x2c6543a8;
          }
          func_0x0c12d600(param_1,uVar7,iVar5);
        }
      }
LAB_0c126c5c:
      if (*(int *)(param_1 + 0x198) == 0) {
LAB_0c126cf6:
        iVar18 = 0;
      }
      else {
        FUN_0c125ee4(param_1,1);
        iVar8 = (**(code **)(param_1 + 0x198))(*(undefined4 *)(param_1 + 0x19c),iVar5,0);
        uVar7 = FUN_0c125ee4(param_1,0);
        iVar18 = iStack_32c;
        if (iVar8 != 2) {
          if (iVar8 != 0) {
            func_0x0c476050(uVar7,param_2,iVar5);
            return 0x2a;
          }
          goto LAB_0c126cf6;
        }
      }
      if (iStack_24c == 2) {
        iVar17 = *(int *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0x4e4);
        piStack_30c = (int *)0x0;
        uVar4 = *(ushort *)(param_1 + 0x170);
        uStack_328 = (uint)uVar4;
        iStack_334 = *(int *)(param_1 + 0x174);
        if ((iVar8 != 0) || (uStack_328 != 0)) {
          func_0x0c4349c0(&sStack_2cc,0,0x80);
          if ((iVar8 == 0) || (uVar9 = func_0x0c434888(iVar8), 0xfe < uVar9)) {
LAB_0c1270ac:
            sStack_2cc = 2;
            uVar7 = 0x10;
            uStack_2ca = (ushort)((uStack_328 & 0xff) << 8) | uVar4 >> 8;
LAB_0c127138:
            while (iVar8 = func_0x0c2f046c(iVar5,&sStack_2cc,uVar7), iVar8 < 0) {
              iStack_334 = iStack_334 + -1;
              if (iStack_334 < 1) {
LAB_0c127294:
                puVar6 = (undefined4 *)func_0x0c064120();
                uVar15 = *puVar6;
                *(undefined4 *)(param_1 + 0x8a0) = uVar15;
                uVar7 = func_0x0c4550f0(uVar15,&uStack_128);
                uVar14 = 0x2c6544c4;
                goto LAB_0c127186;
              }
              uVar9 = uStack_328 + 1;
              uStack_328 = uVar9 & 0xffff;
              if (uStack_328 == 0) goto LAB_0c127294;
              func_0x0c12d600(param_1,0x2c654499,uStack_328 - 1);
              if (sStack_2cc == 2) {
                uStack_2ca = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uStack_328 >> 8);
              }
            }
            uStack_308 = 0x80;
            func_0x0c4349c0(aiStack_1bc,0);
            iVar8 = func_0x0c2f055c(iVar5,aiStack_1bc,&uStack_308);
            if (-1 < iVar8) {
              func_0x0c12d600(param_1,0x2c654489,uStack_328);
              *(byte *)(iVar17 + 0x20a) = *(byte *)(iVar17 + 0x20a) | 8;
              goto LAB_0c1271d6;
            }
            puVar6 = (undefined4 *)func_0x0c064120();
            uVar15 = *puVar6;
            *(undefined4 *)(param_1 + 0x8a0) = uVar15;
            uVar7 = func_0x0c4550f0(uVar15,&uStack_128);
            uVar14 = 0x2c65425f;
LAB_0c127186:
            func_0x0c12f298(param_1,uVar14,uVar15,uVar7);
LAB_0c1270e8:
            iVar20 = 0x2d;
          }
          else {
            uStack_128 = 0;
            func_0x0c4349c0(auStack_124,0,0xfc);
            uVar7 = func_0x0c434888(0x2c6543cd);
            iVar10 = func_0x0c066608(0x2c6543cd,iVar8,uVar7);
            if (iVar10 == 0) {
              iVar10 = func_0x0c434888(0x2c6543cd);
              iVar8 = iVar8 + iVar10;
LAB_0c126d76:
              iVar10 = func_0x0c434888(iVar8);
              iVar10 = func_0x0c2f08d0(iVar5,1,0x11,iVar8,iVar10 + 1);
              if (iVar10 == 0) goto LAB_0c1271d6;
              iVar10 = func_0x0c2ff13c(2,6,0);
              if (-1 < iVar10) {
                iVar20 = 1;
                puStack_324 = (undefined4 *)0x0;
                puVar6 = (undefined4 *)0x0;
                do {
                  func_0x0c4349c0(aiStack_1bc,0,0x94);
                  uStack_1ac = (undefined2)iVar20;
                  iVar11 = func_0x0c2fe1b4(iVar10,0x72a,aiStack_1bc);
                  puVar12 = puVar6;
                  if (-1 < iVar11) {
                    iVar11 = func_0x0c2fe1b4(iVar10,0x71b,aiStack_1bc);
                    uVar7 = auStack_1a8[0];
                    if (iVar11 < 0) goto LAB_0c1270ca;
                    if (puVar6 == (undefined4 *)0x0) {
                      puVar12 = (undefined4 *)func_0x0c07112c(0x1bc);
                      puStack_324 = puVar12;
                    }
                    else {
                      puVar12 = (undefined4 *)func_0x0c07112c(0x1bc);
                      *puVar6 = puVar12;
                    }
                    if (puVar12 == (undefined4 *)0x0) goto LAB_0c1270ca;
                    puVar12[1] = puVar12 + 7;
                    func_0x0c0669c8(puVar12 + 7,aiStack_1bc,0x10);
                    puVar12[2] = uVar7;
                    iVar11 = func_0x0c2fe1b4(iVar10,0x701,aiStack_1bc);
                    if (-1 < iVar11) {
                      puVar12[3] = puVar12 + 0xb;
                      func_0x0c4349f0(puVar12 + 0xb,auStack_1a8,0x80);
                      iVar11 = func_0x0c2fe1b4(iVar10,0x707,aiStack_1bc);
                      if (-1 < iVar11) {
                        puVar12[4] = puVar12 + 0x2b;
                        func_0x0c4349f0(puVar12 + 0x2b,auStack_1a8,0x80);
                      }
                      iVar11 = func_0x0c2fe1b4(iVar10,0x703,aiStack_1bc);
                      if ((-1 < iVar11) ||
                         (iVar11 = func_0x0c2fe1b4(iVar10,0x705,aiStack_1bc), -1 < iVar11)) {
                        puVar12[5] = puVar12 + 0x4b;
                        func_0x0c4349f0(puVar12 + 0x4b,auStack_1a8,0x80);
                      }
                      iVar11 = func_0x0c2fe1b4(iVar10,0x714,aiStack_1bc);
                      if (-1 < iVar11) {
                        puVar12[6] = puVar12 + 0x6b;
                        func_0x0c4349f0(puVar12 + 0x6b,auStack_1a8,0x10);
                      }
                    }
                  }
                  iVar20 = iVar20 + 1;
                  puVar6 = puVar12;
                } while (iVar20 != 0x21);
                iVar20 = 0;
                func_0x0c2fdba4(iVar10);
                for (puVar6 = puStack_324; puVar6 != (undefined4 *)0x0;
                    puVar6 = (undefined4 *)*puVar6) {
                  psVar19 = (short *)puVar6[3];
                  if (psVar19 != (short *)0x0) {
                    if (*psVar19 == 2) {
                      iVar10 = func_0x0c12c798(puVar6[1],iVar8);
                      if (iVar10 != 0) {
                        uStack_308 = 0;
                        uStack_304 = 0;
                        uStack_300 = 0;
                        uVar7 = func_0x0c068438(2,psVar19 + 2,aiStack_1bc,0x40);
                        func_0x0c13665c(&uStack_128,0x100,0x2c77db45,uVar7,&uStack_308);
                        iVar20 = 2;
                        break;
                      }
                    }
                    else if ((iVar20 == 0) &&
                            (iVar20 = func_0x0c12c798(puVar6[1],iVar8), iVar20 != 0)) {
                      iVar20 = 1;
                    }
                  }
                }
                while (puStack_324 != (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)*puStack_324;
                  func_0x0c070790(puStack_324);
                  puStack_324 = puVar6;
                }
                if (iVar20 != 1) {
                  if (iVar20 != 2) goto LAB_0c1270d6;
                  func_0x0c12d600(param_1,0x2c6543f7,iVar8,&uStack_128,2);
                  goto LAB_0c12709a;
                }
                goto LAB_0c126fac;
              }
LAB_0c1270d6:
              if (iStack_32c == 0) goto LAB_0c126ed2;
              uVar7 = 0x2c6543d7;
LAB_0c1270e2:
              func_0x0c12f298(param_1,uVar7,iVar8);
              goto LAB_0c1270e8;
            }
            uVar7 = func_0x0c434888(0x2c6543d1);
            iVar10 = func_0x0c066608(0x2c6543d1,iVar8,uVar7);
            if (iVar10 != 0) {
              iStack_32c = 0;
              goto LAB_0c126d76;
            }
            iVar10 = func_0x0c434888(0x2c6543d1);
            iVar8 = iVar8 + iVar10;
LAB_0c126ed2:
            uVar2 = *(undefined1 *)(iVar17 + 0x2de);
            *(undefined1 *)(iVar17 + 0x2de) = 1;
            iVar10 = func_0x0c130b6c(param_1,iVar8,0,0,&piStack_30c);
            if (iVar10 == 1) {
              iVar10 = func_0x0c13a764(*(undefined4 *)(param_1 + 0x91c));
              if (iVar10 != 0) {
                func_0x0c475a44(param_1);
              }
              *(byte *)(param_1 + 0x92c) = *(byte *)(param_1 + 0x92c) | 1;
              piStack_30c = *(int **)(param_1 + 0x918);
              if (piStack_30c == (int *)0x0) {
                uVar7 = 0x2c655f9d;
                if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x208) & 1) != 0) {
                  uVar7 = 0x2c79b8a2;
                }
                func_0x0c12f298(param_1,0x2c65442b,uVar7,*(undefined4 *)(param_1 + 0x914));
              }
              func_0x0c130954(param_1 + 0x914);
              if (*(int *)(param_1 + 0x918) == 0) {
                bVar3 = *(byte *)(*(int *)(param_1 + 0xc) + 0x208);
                if (-1 < (int)((uint)bVar3 << 0x19)) {
                  *(byte *)(*(int *)(param_1 + 0xc) + 0x208) = bVar3 | 0x40;
                }
              }
            }
            piVar13 = piStack_30c;
            *(undefined1 *)(iVar17 + 0x2de) = uVar2;
            if (piStack_30c == (int *)0x0) {
              uVar7 = 0x2c654473;
              *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0xf7;
              goto LAB_0c1270e2;
            }
            func_0x0c12c2a0(*piStack_30c,&uStack_128,0x100);
            func_0x0c12d600(param_1,0x2c654444,iVar8,2,&uStack_128,*(undefined4 *)(*piVar13 + 4));
            func_0x0c12d4bc(param_1,piVar13);
            if (*(int *)(*piVar13 + 4) == 2) {
LAB_0c12709a:
              iVar8 = func_0x0c065b24(2,&uStack_128,auStack_2c8);
              if (0 < iVar8) goto LAB_0c1270ac;
              uVar7 = 0;
              goto LAB_0c127138;
            }
            iVar20 = 1;
          }
LAB_0c126fac:
          func_0x0c476050(param_1,param_2,iVar5);
          if (iVar20 != 1) {
            return iVar20;
          }
          goto LAB_0c126fbe;
        }
      }
LAB_0c1271d6:
      func_0x0c451b20(iVar5);
      func_0x0c1309d0(&uStack_320);
      *(undefined4 *)(param_2 + 0x210) = uStack_320;
      *(undefined4 *)(param_2 + 0x214) = uStack_31c;
      *(undefined4 *)(param_2 + 0x218) = uStack_318;
      *(undefined4 *)(param_2 + 0x21c) = uStack_314;
      if (1 < *(int *)(param_2 + 0x2c8)) {
        FUN_0c125168(param_1,uStack_31c,*(undefined4 *)(param_2 + 0x220),
                     *(undefined4 *)(param_2 + 0x224),3);
        FUN_0c125168(param_1,extraout_r1,*(undefined4 *)(param_2 + 0x228),
                     *(undefined4 *)(param_2 + 0x22c),4);
      }
      if (((iVar18 == 0) && (*(char *)(param_2 + 0x2dd) != '\x04')) &&
         (((int)((uint)*(byte *)(param_2 + 0x20a) << 0x1a) < 0 ||
          (iVar18 = func_0x0c2f04f0(iVar5,auStack_23c,uStack_240), iVar18 == -1)))) {
        piVar13 = (int *)func_0x0c064120();
        iVar18 = *piVar13;
        if ((iVar18 != 0xb) && (iVar18 != 0x73)) {
          uVar7 = func_0x0c4550f0(iVar18,&uStack_128);
          func_0x0c12d600(param_1,0x2c6544e2,auStack_2fc,uVar7);
          *(int *)(param_1 + 0x8a0) = iVar18;
          func_0x0c476050(param_1,param_2,iVar5);
          goto LAB_0c126fbe;
        }
      }
      *(int *)(iVar16 + 0x138) = iVar5;
    }
    iVar16 = 0;
  }
  return iVar16;
LAB_0c1270ca:
  while (puStack_324 != (undefined4 *)0x0) {
    puStack_324 = (undefined4 *)*puStack_324;
    func_0x0c070790();
  }
  func_0x0c2fdba4(iVar10);
  goto LAB_0c1270d6;
}


