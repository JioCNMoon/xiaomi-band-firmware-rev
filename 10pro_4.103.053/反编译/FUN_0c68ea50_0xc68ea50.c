// FUN_0c68ea50 @ 0xc68ea50  (thumb)

void FUN_0c68ea50(void)

{
  ushort uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int unaff_r6;
  uint uVar18;
  int unaff_r7;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  
  FUN_0ca4ef40(6,0,0x2cc61f90,0x2cc61a9c);
  iVar6 = FUN_0c901054();
  uVar5 = uRam201085b8;
  uVar14 = uRam201085b4;
  uVar7 = uRam201085b0;
  if (*(char *)(iVar6 + 0x120) != '\0') {
    return;
  }
  func_0x0c596e18(0x2010847c,0,0x14d);
  uRam20108480 = *(undefined1 *)(unaff_r6 + 0x10);
  uRam201085b0 = uVar7;
  uRam201085b4 = uVar14;
  uRam201085b8 = uVar5;
  FUN_0ca4ef40(6,0,0x2cc61fc8,0x2cc61a9c);
  cRam20108481 = *(char *)(unaff_r6 + 0x11);
  if ((cRam20108481 != '\0') && (cRam20108481 = *(char *)(unaff_r6 + 0x12), cRam20108481 != '\0')) {
    uRam201085bf = *(undefined1 *)(unaff_r6 + 0x65);
  }
  uRam2010848c = *(undefined4 *)(unaff_r6 + 0x54);
  FUN_0ca4ef40(6,0,0x2cc61ffc,0x2cc61a9c);
  if (*(char *)(unaff_r6 + 0x10) != '\0') {
    uRam200dbeed = *(undefined1 *)(unaff_r6 + 0x4d);
    uRam20108483 = uRam200dbeed;
    FUN_0ca4ef40(6,0,0x2cc6203c,0x2cc61a9c);
  }
  FUN_0ca4ef40(6,0,0x2cc62060,0x2cc61a9c);
  if (*(char *)(unaff_r6 + 0x10) != '\0') {
    uRam200dbeec = *(undefined1 *)(unaff_r6 + 0x4f);
    uRam20108484 = uRam200dbeec;
    FUN_0ca4ef40(6,0,0x2cc620a4,0x2cc61a9c);
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  FUN_0ca4fa14(unaff_r7 + 8);
  uRam2010847c = *(undefined4 *)(unaff_r7 + 8);
  if (*(char *)(unaff_r6 + 0x13) != '\0') {
    uVar1 = *(ushort *)(unaff_r6 + 0x14);
    if (uVar1 == 0) {
      uRam201085be = (undefined1)uVar1;
      uRam201085bc = uVar1;
    }
    else {
      iVar15 = *(int *)(unaff_r6 + 0x18) + 2;
      iVar6 = iVar15 + (uint)uVar1 * 2;
      do {
        cVar2 = *(char *)(iVar15 + -2);
        if (cVar2 == '\x01') {
          uRam201085bc = CONCAT11(uRam201085bc._1_1_,*(undefined1 *)(iVar15 + -1));
        }
        else if (cVar2 == '\x02') {
          uRam201085bc = CONCAT11(*(undefined1 *)(iVar15 + -1),(undefined1)uRam201085bc);
        }
        else if (cVar2 == '\x03') {
          uRam201085be = *(undefined1 *)(iVar15 + -1);
        }
        iVar15 = iVar15 + 2;
      } while (iVar15 != iVar6);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc620c8,0x2cc61a9c);
  if ((*(char *)(unaff_r6 + 0x58) == '\0') ||
     (uVar12 = (uint)*(ushort *)(unaff_r6 + 0x5c), uVar12 == 0)) {
    if (cRam20108481 != '\0') {
      uRam20108488 = uRam2010848c;
      FUN_0ca4ef40(6,0,0x2cc621fc,0x2cc61a9c);
    }
  }
  else {
    if (9 < uVar12) {
      uVar12 = 10;
    }
    iVar15 = 0;
    puVar10 = *(undefined4 **)(unaff_r6 + 0x60);
    uRam20108494 = uVar12;
    *(undefined4 *)(unaff_r7 + 4) = 0x2010847c;
    iVar6 = 0x2010847c;
    do {
      *(undefined4 *)(iVar6 + 0x6c) = *puVar10;
      *(undefined4 *)(iVar6 + 0x70) = puVar10[1];
      uVar7 = puVar10[2];
      *(undefined1 *)(iVar6 + 0x79) = 0;
      *(undefined4 *)(iVar6 + 0x74) = uVar7;
      *(undefined4 *)(iVar6 + 0x7c) = puVar10[4];
      FUN_0ca4ef40(6,0,0x2cc620fc,0x2cc61a9c);
      uVar12 = uRam20108494;
      cVar2 = cRam20108481;
      iVar15 = iVar15 + 1;
      iVar6 = iVar6 + 0x14;
      puVar10 = puVar10 + 5;
    } while (iVar15 < (int)uRam20108494);
    iVar6 = *(int *)(unaff_r7 + 4);
    if ((0 < (int)uRam20108494) && (uRam20108494 != 1)) {
      uVar16 = 1;
      do {
        uVar18 = *(uint *)(iVar6 + 0x6c);
        if (*(uint *)(iVar6 + 0x80) < uVar18) {
          *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0x80);
          *(uint *)(iVar6 + 0x80) = uVar18;
          uVar14 = *(undefined4 *)(iVar6 + 0x84);
          *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar6 + 0x70);
          uVar7 = *(undefined4 *)(iVar6 + 0x74);
          *(undefined4 *)(iVar6 + 0x70) = uVar14;
          *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0x88);
          *(undefined4 *)(iVar6 + 0x88) = uVar7;
        }
        uVar18 = uVar16 + 1;
        if ((int)uVar18 < (int)uVar12) {
          uVar13 = *(uint *)(iVar6 + 0x6c);
          if (*(uint *)(iVar6 + 0x94) < uVar13) {
            *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0x94);
            uVar7 = *(undefined4 *)(iVar6 + 0x98);
            *(uint *)(iVar6 + 0x94) = uVar13;
            *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar6 + 0x70);
            uVar14 = *(undefined4 *)(iVar6 + 0x74);
            *(undefined4 *)(iVar6 + 0x70) = uVar7;
            *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0x9c);
            *(undefined4 *)(iVar6 + 0x9c) = uVar14;
          }
          if ((int)(uVar16 + 2) < (int)uVar12) {
            uVar13 = *(uint *)(iVar6 + 0x6c);
            if (*(uint *)(iVar6 + 0xa8) < uVar13) {
              *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0xa8);
              uVar7 = *(undefined4 *)(iVar6 + 0xac);
              *(undefined4 *)(iVar6 + 0xac) = *(undefined4 *)(iVar6 + 0x70);
              uVar14 = *(undefined4 *)(iVar6 + 0x74);
              *(uint *)(iVar6 + 0xa8) = uVar13;
              *(undefined4 *)(iVar6 + 0x70) = uVar7;
              *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0xb0);
              *(undefined4 *)(iVar6 + 0xb0) = uVar14;
            }
            if ((int)(uVar16 + 3) < (int)uVar12) {
              uVar13 = *(uint *)(iVar6 + 0x6c);
              if (*(uint *)(iVar6 + 0xbc) < uVar13) {
                *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0xbc);
                uVar7 = *(undefined4 *)(iVar6 + 0xc0);
                *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(iVar6 + 0x70);
                uVar14 = *(undefined4 *)(iVar6 + 0x74);
                *(uint *)(iVar6 + 0xbc) = uVar13;
                *(undefined4 *)(iVar6 + 0x70) = uVar7;
                *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0xc4);
                *(undefined4 *)(iVar6 + 0xc4) = uVar14;
              }
              if ((int)(uVar16 + 4) < (int)uVar12) {
                uVar13 = *(uint *)(iVar6 + 0x6c);
                if (*(uint *)(iVar6 + 0xd0) < uVar13) {
                  *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0xd0);
                  uVar7 = *(undefined4 *)(iVar6 + 0xd4);
                  *(undefined4 *)(iVar6 + 0xd4) = *(undefined4 *)(iVar6 + 0x70);
                  uVar14 = *(undefined4 *)(iVar6 + 0x74);
                  *(uint *)(iVar6 + 0xd0) = uVar13;
                  *(undefined4 *)(iVar6 + 0x70) = uVar7;
                  *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0xd8);
                  *(undefined4 *)(iVar6 + 0xd8) = uVar14;
                }
                if ((int)(uVar16 + 5) < (int)uVar12) {
                  uVar13 = *(uint *)(iVar6 + 0x6c);
                  if (*(uint *)(iVar6 + 0xe4) < uVar13) {
                    *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0xe4);
                    uVar7 = *(undefined4 *)(iVar6 + 0xe8);
                    *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(iVar6 + 0x70);
                    uVar14 = *(undefined4 *)(iVar6 + 0x74);
                    *(uint *)(iVar6 + 0xe4) = uVar13;
                    *(undefined4 *)(iVar6 + 0x70) = uVar7;
                    *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0xec);
                    *(undefined4 *)(iVar6 + 0xec) = uVar14;
                  }
                  if ((int)(uVar16 + 6) < (int)uVar12) {
                    uVar13 = *(uint *)(iVar6 + 0x6c);
                    if (*(uint *)(iVar6 + 0xf8) < uVar13) {
                      *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0xf8);
                      uVar7 = *(undefined4 *)(iVar6 + 0xfc);
                      *(undefined4 *)(iVar6 + 0xfc) = *(undefined4 *)(iVar6 + 0x70);
                      uVar14 = *(undefined4 *)(iVar6 + 0x74);
                      *(uint *)(iVar6 + 0xf8) = uVar13;
                      *(undefined4 *)(iVar6 + 0x70) = uVar7;
                      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0x100);
                      *(undefined4 *)(iVar6 + 0x100) = uVar14;
                    }
                    if ((int)(uVar16 + 7) < (int)uVar12) {
                      uVar13 = *(uint *)(iVar6 + 0x6c);
                      if (*(uint *)(iVar6 + 0x10c) < uVar13) {
                        *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0x10c);
                        uVar7 = *(undefined4 *)(iVar6 + 0x110);
                        *(undefined4 *)(iVar6 + 0x110) = *(undefined4 *)(iVar6 + 0x70);
                        uVar14 = *(undefined4 *)(iVar6 + 0x74);
                        *(uint *)(iVar6 + 0x10c) = uVar13;
                        *(undefined4 *)(iVar6 + 0x70) = uVar7;
                        *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0x114);
                        *(undefined4 *)(iVar6 + 0x114) = uVar14;
                      }
                      if ((int)(uVar16 + 8) < (int)uVar12) {
                        uVar16 = *(uint *)(iVar6 + 0x6c);
                        if (*(uint *)(iVar6 + 0x120) < uVar16) {
                          *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0x120);
                          *(uint *)(iVar6 + 0x120) = uVar16;
                          uVar14 = *(undefined4 *)(iVar6 + 0x124);
                          *(undefined4 *)(iVar6 + 0x124) = *(undefined4 *)(iVar6 + 0x70);
                          uVar7 = *(undefined4 *)(iVar6 + 0x74);
                          *(undefined4 *)(iVar6 + 0x70) = uVar14;
                          *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar6 + 0x128);
                          *(undefined4 *)(iVar6 + 0x128) = uVar7;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (uVar12 == uVar18) goto code_r0x0c68edbc;
        iVar6 = iVar6 + 0x14;
        uVar16 = uVar18;
      } while( true );
    }
    if (cRam20108481 != '\0') goto LAB_0c68efd6;
  }
LAB_0c68edc6:
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0c68df1c();
  FUN_0c68cd8c();
  FUN_0c6937fc();
  FUN_0c68fa38();
  FUN_0c8f7474(0x130001,0,1);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  uVar12 = 0;
  *(undefined4 *)(unaff_r7 + -0x2c) = 0;
  iVar6 = FUN_0c68f07c();
  if ((iVar6 != 0) && (iVar6 = FUN_0c68cd78(), iVar6 != 0)) {
    if ((*(char *)(iVar6 + 0x2c) != '\x01') && (uVar12 = (uint)*(byte *)(iVar6 + 0x48), uVar12 != 1)
       ) {
      if (*(char *)(iVar6 + 100) != '\x01') goto LAB_0c68f9b0;
      uVar12 = 2;
    }
    iVar6 = iVar6 + uVar12 * 0x1c;
    uVar12 = *(uint *)(iVar6 + 0x14);
    uVar16 = *(uint *)(iVar6 + 0x18);
    if (((uVar12 & 0xffff) != 0) && ((uVar16 & 0xffff) != 0)) {
      uVar23 = FUN_0ca4fa14(0);
      *(undefined8 *)(unaff_r7 + -0x28) = uVar23;
      uVar12 = uVar12 & 0xffff;
      FUN_0ca52f8c(unaff_r7 + -0x28,unaff_r7 + -0x1c);
      iVar20 = *(int *)(unaff_r7 + -0xc);
      iVar15 = *(int *)(unaff_r7 + -8);
      uVar18 = iVar20 + 1;
      *(int *)(unaff_r7 + -0x34) = *(int *)(unaff_r7 + -0x10);
      iVar6 = iVar15 + 0x76c;
      uVar16 = uVar16 & 0xffff;
      if (((int)uVar12 < (int)uVar18) ||
         ((iVar17 = iVar6, uVar18 == uVar12 && ((int)uVar16 < *(int *)(unaff_r7 + -0x10))))) {
        iVar17 = iVar15 + 0x76d;
      }
      if (uVar12 < 3) {
        iVar17 = iVar17 + -1;
      }
      if (uVar12 < 3) {
        uVar12 = uVar12 + 0xc;
      }
      uVar23 = FUN_0ca9d338(iVar17 + 0x126c);
      FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x4076d400);
      iVar8 = FUN_0ca9d96c();
      uVar23 = FUN_0ca9d338(uVar12 + 1);
      FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x27525461,0x403e99a0);
      iVar9 = FUN_0ca9d96c();
      if ((int)uVar18 < 3) {
        iVar6 = iVar15 + 0x76b;
      }
      if (uVar18 == 2 || iVar20 + -1 < 0 != SBORROW4(uVar18,2)) {
        uVar18 = iVar20 + 0xd;
      }
      uVar23 = FUN_0ca9d338(iVar6 + 0x126c);
      FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x4076d400);
      iVar15 = FUN_0ca9d96c();
      uVar23 = FUN_0ca9d338(uVar18 + 1);
      FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x27525461,0x403e99a0);
      iVar20 = FUN_0ca9d96c();
      *(uint *)(unaff_r7 + -0x2c) =
           (iVar8 + iVar9 + uVar16 + (2 - iVar17 / 100) + iVar17 / 400) -
           (iVar15 + iVar20 + *(int *)(unaff_r7 + -0x34) + (2 - iVar6 / 100) + iVar6 / 400);
      FUN_0c8f7474(0x4d,unaff_r7 + -0x2c,1);
      return;
    }
  }
LAB_0c68f9b0:
  *(undefined4 *)(unaff_r7 + -0x2c) = 0xffffffff;
  FUN_0c8f7474(0x4d,unaff_r7 + -0x2c,1);
  return;
code_r0x0c68edbc:
  if (cVar2 != '\0') {
    if ((int)uVar12 < 4) {
LAB_0c68efd6:
      uRam20108483 = uRam200dbeed;
      uRam20108484 = uRam200dbeec;
    }
    else {
      uVar16 = uVar16 & 0xff;
      iVar8 = *(int *)(uVar12 * 0x14 + 0x201084d4);
      iVar6 = (uVar16 - 1) * 0x14;
      iVar17 = *(int *)(iVar6 + 0x201084e8);
      iVar15 = (uVar16 - 2) * 0x14;
      lVar3 = (ulonglong)(uint)(iVar8 - iVar17) * 0xc22e4507;
      iVar20 = *(int *)(iVar15 + 0x201084e8);
      lVar4 = (ulonglong)(uint)(iVar17 - iVar20) * 0xc22e4507;
      uVar21 = (uint)((int)((ulonglong)(uint)(*(int *)(uVar16 * 0x14 + 0x201084ec) - iVar8) *
                            0xc22e4507 >> 0x20) << 8) >> 0x18;
      uVar22 = (uint)((int)((ulonglong)(uint)(*(int *)(iVar6 + 0x201084ec) - iVar17) * 0xc22e4507 >>
                           0x20) << 8) >> 0x18;
      uVar13 = (uint)((int)((ulonglong)lVar4 >> 0x20) << 8) >> 0x18;
      uRam20108484 = (undefined1)((ulonglong)lVar4 >> 0x30);
      uVar18 = (uint)((int)((ulonglong)lVar3 >> 0x20) << 8) >> 0x18;
      uVar19 = uVar21 + 1 & 0xff;
      uVar12 = uVar19;
      if (((uVar21 != uVar22) &&
          (uVar11 = (uint)(*(int *)(iVar15 + 0x201084ec) - iVar20) / 0x15180 & 0xff,
          uVar11 != uVar21)) && (uVar12 = uVar22 + 1 & 0xff, uVar11 != uVar22)) {
        uVar12 = (uVar12 + uVar19 + (uVar11 + 1 & 0xff)) / 3 & 0xff;
      }
      uRam20108483 = (undefined1)uVar12;
      if (uVar18 != uVar13) {
        uVar12 = (uint)(iVar20 - *(int *)((uVar16 - 3) * 0x14 + 0x201084e8)) / 0x15180 & 0xff;
        if (uVar12 == uVar18) {
          uRam20108484 = (undefined1)((ulonglong)lVar3 >> 0x30);
        }
        else if (uVar12 != uVar13) {
          uRam20108484 = (undefined1)((uVar13 + uVar18 + uVar12) / 3);
        }
      }
    }
  }
  goto LAB_0c68edc6;
}


