//  @ 0xc1e58c0  (thumb)

void FUN_0c1e58c0(void)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [16];
  
  puVar4 = (undefined4 *)func_0x0c071170(0x230);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c1d97ec(3,0x2c68409c,0x5b,0x2c684e10,0x2c684671);
    puRam200bfc6c = puVar4;
    func_0x0c0675c0(0x24,0x2c684692,0x100);
    uRam00000123 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc1e5900);
    (*pcVar1)();
  }
  func_0x0c066740(puVar4,0x230);
  *puVar4 = 0x30;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0x20;
  puVar4[6] = 8;
  puVar5 = (undefined4 *)func_0x0c071170(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c1d97ec(3,0x2c68469f,0x38,0x2c684cc0,0x2c6846bd);
  }
  else {
    func_0x0c066740(puVar5,0x10);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0x2c;
    puVar5[3] = 8;
  }
  puVar4[0x8b] = puVar5;
  func_0x0c1d97ec(4,0x2c68409c,0x68,0x2c684e10,0x2c5e1d2c);
  puRam200bfc6c = puVar4;
  func_0x0c0675c0(puVar4 + 9,0x2c684692,0x100);
  *(undefined1 *)((int)puVar4 + 0x123) = 0;
  func_0x0c1d97ec(4,0x2c68409c,0x8d,0x2c684fb7,0x2c64bb12,puVar4 + 9);
  puVar4 = puRam200bfc6c;
  iVar19 = 0x2c6846e4;
  func_0x0c1d97ec(4,0x2c68409c,0xfc,0x2c684e45,0x2c79b815,0x2c6846e4);
  if (puVar4[0x89] != 0) {
    func_0x0c1d97ec(2,0x2c68409c,0xff,0x2c684e45,0x2c6846fa,iVar19);
    iVar9 = puVar4[0x89];
    if (iVar9 != 0) {
      func_0x0c1d97ec(4,0x2c68409c,0x118,0x2c684d76,0x2c684730,iVar9);
      FUN_0c1ded74(puVar4[0x89]);
      puVar4[0x89] = 0;
      iVar19 = iVar9;
    }
    iVar9 = puVar4[0x8a];
    if (iVar9 != 0) {
      func_0x0c1d97ec(4,0x2c68409c,0x11f,0x2c684d76,0x2c68474e,iVar9);
      puVar5 = (undefined4 *)puVar4[0x8a];
      FUN_0c1ded5a(*puVar5);
      func_0x0c1d8498(puVar5);
      puVar4[0x8a] = 0;
      iVar19 = iVar9;
    }
  }
  iVar9 = func_0x0c1d98ac(auStack_3c,0x2c6846e4,2);
  if (iVar9 != 0) {
    iVar19 = 0x2c6846e4;
    func_0x0c1d97ec(3,0x2c684767,0x5a,0x2c684e63,0x2c684785,0x2c6846e4);
    goto LAB_0c1e5a3e;
  }
  func_0x0c1d7cfe(auStack_3c,0,2);
  iVar9 = func_0x0c1d7d80(auStack_3c,&iStack_44);
  if (iVar9 == 0) {
    func_0x0c1d7cfe(auStack_3c,0,0);
    iVar9 = func_0x0c1d78e8(iStack_44 + 1);
    if (iVar9 == 0) {
      uVar8 = 0x6c;
      uVar17 = 0x2c6847b0;
    }
    else {
      iVar12 = FUN_0c1dbd46(auStack_3c,iVar9,iStack_44,&iStack_40);
      func_0x0c4744c8(auStack_3c);
      if ((iVar12 == 0) && (iStack_40 == iStack_44)) {
        *(undefined1 *)(iVar9 + iStack_40) = 0;
        iVar12 = func_0x0c088ad8(iVar9);
        if (iVar12 == 0) {
          uVar8 = 0x7d;
          uVar17 = 0x2c6847dc;
        }
        else {
          piVar6 = (int *)func_0x0c071170(8);
          if (piVar6 != (int *)0x0) {
            func_0x0c066740(piVar6,8);
            *piVar6 = iVar12;
            piVar6[1] = iVar9;
            uVar8 = func_0x0c083584(iVar12,0x2c684817);
            iVar19 = func_0x0c0834f0();
            if (iVar19 == 0) {
              uVar17 = 0xbc;
              uVar8 = 2;
              uVar18 = 0x2c684839;
LAB_0c1e5b70:
              func_0x0c1d97ec(uVar8,0x2c684767,uVar17,0x2c684d96,uVar18);
LAB_0c1e5b74:
              func_0x0c1d97ec(2,0x2c684112,0x36,0x2c684e7e,0x2c6849e7);
              piVar13 = (int *)0x0;
            }
            else {
              piVar14 = (int *)func_0x0c071170(8);
              if (piVar14 == (int *)0x0) {
                uVar17 = 0xc4;
                uVar18 = 0x2c68484d;
                uVar8 = 3;
                goto LAB_0c1e5b70;
              }
              func_0x0c066740(piVar14,8);
              iVar9 = func_0x0c1d78e8(iVar19 * 0x138);
              *piVar14 = iVar9;
              if (iVar9 == 0) {
                uVar17 = 0xcd;
                uVar8 = 3;
                uVar18 = 0x2c684873;
LAB_0c1e5c8c:
                func_0x0c1d97ec(uVar8,0x2c684767,uVar17,0x2c684d96,uVar18);
                FUN_0c1ded5a(piVar14);
                goto LAB_0c1e5b74;
              }
              func_0x0c066740(iVar9,iVar19 * 0x138);
              piVar14[1] = iVar19;
              for (iVar9 = 0; iVar9 < iVar19; iVar9 = iVar9 + 1) {
                uVar17 = func_0x0c083504(uVar8,iVar9);
                iVar15 = iVar9 * 0x138 + *piVar14;
                iVar12 = func_0x0c083584(uVar17,0x2c6848b3);
                if (iVar12 == 0) {
                  uVar17 = 0xd8;
                  uVar18 = 0x2c684897;
LAB_0c1e5cf4:
                  uVar8 = 2;
                  goto LAB_0c1e5c8c;
                }
                func_0x0c0675c0(iVar15,*(undefined4 *)(iVar12 + 0x10),0x20);
                *(undefined1 *)(iVar15 + 0x1f) = 0;
                iVar12 = func_0x0c083584(uVar17,0x2c6848d9);
                if (iVar12 == 0) {
                  uVar17 = 0xda;
                  uVar18 = 0x2c6848bd;
                  goto LAB_0c1e5cf4;
                }
                func_0x0c0675c0(iVar15 + 0x28,*(undefined4 *)(iVar12 + 0x10),0x100);
                *(undefined1 *)(iVar15 + 0x127) = 0;
                uVar3 = func_0x0c434888(iVar15 + 0x28);
                *(undefined2 *)(iVar15 + 0x128) = uVar3;
                iVar12 = func_0x0c083584(uVar17,0x2c6848fa);
                if (iVar12 == 0) {
                  uVar17 = 0xdd;
                  uVar18 = 0x2c6848de;
                  goto LAB_0c1e5cf4;
                }
                func_0x0c0675c0(iVar15 + 0x20,*(undefined4 *)(iVar12 + 0x10),8);
                *(undefined1 *)(iVar15 + 0x27) = 0;
                uVar3 = func_0x0c434888(iVar15 + 0x20);
                *(undefined2 *)(iVar15 + 0x12a) = uVar3;
                uVar18 = func_0x0c083584(uVar17,0x2c6848fe);
                iVar12 = func_0x0c083584(uVar18,0x2c684922);
                if (iVar12 == 0) {
                  uVar17 = 0xe1;
                  uVar18 = 0x2c684909;
                  goto LAB_0c1e5cf4;
                }
                *(short *)(iVar15 + 300) = (short)*(undefined4 *)(iVar12 + 0x18);
                iVar12 = func_0x0c083584(uVar18,0x2c68493f);
                if (iVar12 == 0) {
                  uVar17 = 0xe2;
                  uVar18 = 0x2c684926;
                  goto LAB_0c1e5cf4;
                }
                uVar2 = *(ushort *)(iVar12 + 0x18);
                *(ushort *)(iVar15 + 0x12e) = uVar2;
                if (uVar2 < *(ushort *)(iVar15 + 300)) {
                  func_0x0c1d97ec(2,0x2c684767,0xe6,0x2c684d96,0x2c684943,*(ushort *)(iVar15 + 300),
                                  uVar2);
                }
                uVar17 = func_0x0c083584(uVar17,0x2c68496b);
                iVar12 = func_0x0c083584(uVar17,0x2c684992);
                if (iVar12 == 0) {
                  uVar17 = 0xeb;
                  uVar18 = 0x2c684979;
                  goto LAB_0c1e5cf4;
                }
                *(undefined4 *)(iVar15 + 0x130) = *(undefined4 *)(iVar12 + 0x18);
                iVar12 = func_0x0c083584(uVar17,0x2c6849b1);
                if (iVar12 == 0) {
                  uVar17 = 0xec;
                  uVar18 = 0x2c684998;
                  goto LAB_0c1e5cf4;
                }
                uVar10 = *(uint *)(iVar12 + 0x18);
                *(uint *)(iVar15 + 0x134) = uVar10;
                if (uVar10 < *(uint *)(iVar15 + 0x130)) {
                  func_0x0c1d97ec(2,0x2c684767,0xf0,0x2c684d96,0x2c6849b5,*(uint *)(iVar15 + 0x130),
                                  uVar10);
                }
              }
              piVar13 = (int *)func_0x0c071170(4);
              if (piVar13 == (int *)0x0) {
                FUN_0c1ded5a(piVar14);
                func_0x0c1d97ec(3,0x2c684112,0x3e,0x2c684e7e,0x2c684a01);
              }
              else {
                func_0x0c066740(piVar13,4);
                *piVar13 = (int)piVar14;
              }
            }
            puVar4[0x8a] = piVar13;
            uVar8 = func_0x0c083584(*piVar6,0x2c684a28);
            iVar19 = func_0x0c0834f0();
            if (iVar19 == 0) {
              func_0x0c1d97ec(2,0x2c684767,0x108,0x2c684cfa,0x2c684a34);
            }
            else {
              piVar14 = (int *)func_0x0c071170(8);
              if (piVar14 == (int *)0x0) {
                func_0x0c1d97ec(3,0x2c684767,0x110,0x2c684cfa,0x2c684a49);
                goto LAB_0c1e5e52;
              }
              func_0x0c066740(piVar14,8);
              iVar9 = func_0x0c1d78e8(iVar19 * 0x28);
              *piVar14 = iVar9;
              if (iVar9 != 0) {
                func_0x0c066740(iVar9,iVar19 * 0x28);
                piVar14[1] = iVar19;
                for (iVar9 = 0; iVar9 < iVar19; iVar9 = iVar9 + 1) {
                  iVar12 = func_0x0c083504(uVar8,iVar9);
                  if (iVar12 == 0) {
                    uVar8 = 0x123;
                    uVar17 = 0x2c684a9a;
                    iVar15 = iVar9;
LAB_0c1e5ece:
                    func_0x0c1d97ec(3,0x2c684767,uVar8,0x2c684cfa,uVar17,iVar15);
                    goto LAB_0c1e5efc;
                  }
                  iVar16 = iVar9 * 0x28 + *piVar14;
                  iVar7 = func_0x0c083584(iVar12,0x2c6848b3);
                  if (iVar7 == 0) {
                    uVar8 = 0x128;
                    uVar18 = 2;
                    uVar17 = 0x2c684897;
                    goto LAB_0c1e5ef8;
                  }
                  iVar15 = 0;
                  func_0x0c0675c0(iVar16,*(undefined4 *)(iVar7 + 0x10),0x20);
                  *(undefined1 *)(iVar16 + 0x1f) = 0;
                  uVar17 = func_0x0c083584(iVar12,0x2c684abd);
                  iVar12 = func_0x0c0834f0();
                  if (iVar12 == 0) {
                    uVar8 = 0x12f;
                    uVar17 = 0x2c684ac6;
                    goto LAB_0c1e5e9c;
                  }
                  iVar7 = func_0x0c1d78e8(iVar12 << 5);
                  *(int *)(iVar16 + 0x20) = iVar7;
                  if (iVar7 == 0) {
                    uVar8 = 0x137;
                    uVar17 = 0x2c684ad8;
                    goto LAB_0c1e5e9c;
                  }
                  func_0x0c066740(iVar7,iVar12 << 5);
                  *(int *)(iVar16 + 0x24) = iVar12;
                  for (; iVar15 < iVar12; iVar15 = iVar15 + 1) {
                    iVar7 = func_0x0c083504(uVar17,iVar15);
                    if (iVar7 == 0) {
                      uVar8 = 0x141;
                      uVar17 = 0x2c684b04;
                      goto LAB_0c1e5ece;
                    }
                    iVar11 = *(int *)(iVar16 + 0x20) + iVar15 * 0x20;
                    func_0x0c0675c0(iVar11,*(undefined4 *)(iVar7 + 0x10),0x20);
                    *(undefined1 *)(iVar11 + 0x1f) = 0;
                  }
                }
                goto LAB_0c1e5e52;
              }
              uVar8 = 0x119;
              uVar17 = 0x2c684a70;
LAB_0c1e5e9c:
              uVar18 = 3;
LAB_0c1e5ef8:
              func_0x0c1d97ec(uVar18,0x2c684767,uVar8,0x2c684cfa,uVar17);
LAB_0c1e5efc:
              FUN_0c1ded74(piVar14);
            }
            piVar14 = (int *)0x0;
LAB_0c1e5e52:
            puVar4[0x89] = piVar14;
            if (*piVar6 != 0) {
              func_0x0c0834a4();
              *piVar6 = 0;
            }
            if (piVar6[1] != 0) {
              func_0x0c1d8498();
              piVar6[1] = 0;
            }
            func_0x0c1d8498(piVar6);
            return;
          }
          uVar8 = 0x85;
          uVar17 = 0x2c6847ef;
        }
        func_0x0c1d97ec(3,0x2c684767,uVar8,0x2c684e63,uVar17);
        goto LAB_0c1e5a9e;
      }
      uVar8 = 0x75;
      uVar17 = 0x2c6847cb;
    }
    func_0x0c1d97ec(3,0x2c684767,uVar8,0x2c684e63,uVar17);
    iVar12 = 0;
  }
  else {
    func_0x0c1d97ec(3,0x2c684767,99,0x2c684e63,0x2c68479c);
    iVar12 = 0;
    iVar9 = 0;
  }
LAB_0c1e5a9e:
  func_0x0c4744c8(auStack_3c);
  if (iVar9 != 0) {
    func_0x0c1d8498(iVar9);
  }
  if (iVar12 != 0) {
    func_0x0c0834a4(iVar12);
  }
LAB_0c1e5a3e:
  func_0x0c1d97ec(3,0x2c68409c,0x105,0x2c684e45,0x2c684822,iVar19);
  return;
}


