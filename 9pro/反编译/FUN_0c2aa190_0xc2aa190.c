//  @ 0xc2aa190  (thumb)

void FUN_0c2aa190(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r4;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  
  uVar2 = func_0x0c1f5500();
  *(undefined4 *)(unaff_r6 + 4) = uVar2;
  iVar3 = func_0x0c2e6c74();
  if (iVar3 != 0) {
    func_0x0c1c30aa(*(undefined4 *)(*unaff_r4 + 4),1);
    func_0x0c1c30aa();
  }
  iVar3 = *unaff_r4;
  uVar2 = func_0x0c2a56ac();
  *(undefined4 *)(iVar3 + 8) = uVar2;
  iVar3 = *unaff_r4;
  uVar2 = func_0x0c3be4e4(*(undefined4 *)(iVar3 + 8));
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),2,0,0x56);
  FUN_0c2a5b1c(*(undefined4 *)(*unaff_r4 + 8),*(undefined4 *)(*unaff_r4 + 0xc));
  func_0x0c434002(*(undefined4 *)(*unaff_r4 + 0xc),8);
  func_0x0c1c2fda(*(undefined4 *)(*unaff_r4 + 0xc),3,0x50000);
  func_0x0c3be51a(*(undefined4 *)(*unaff_r4 + 0xc),1);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0,10);
  func_0x0c459558(*(undefined4 *)(*unaff_r4 + 0xc),2,3);
  iVar3 = *(int *)(*unaff_r4 + 0xc);
  *(undefined2 *)(iVar3 + 0x74) = 0;
  *(undefined2 *)(iVar3 + 0x78) = 0x1d;
  func_0x0c3be500();
  if (*(int *)(*unaff_r4 + 0xc) == 0) {
    func_0x0c06b0e8(3,0x2c6d13e4,0x2c6d2b51,0x2c6d1e33);
  }
  else {
    uVar12 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 4);
    uVar17 = FUN_0c2a5580();
    *(undefined8 *)(unaff_r7 + 0x20) = uVar17;
    iVar3 = func_0x0c0712b4(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    func_0x0c4349c0(unaff_r7 + 0x40,0,0x1c);
    func_0x0c0712b4(unaff_r7 + 0x20);
    uVar2 = func_0x0c1debbc(uVar12);
    func_0x0c1bafe2(uVar2,3,0xffffffce,0xa5);
    func_0x0c2eee14(uVar2,0x200c9ca4,0x99,0);
    uVar4 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(unaff_r7 + 0x3c,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c1e3e08(uVar2,unaff_r7 + 0x3c);
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    *(uint *)(unaff_r7 + 0x20) = uVar6 - 0x3f480;
    *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) - (uint)(uVar6 < 0x3f480);
    func_0x0c0712b4(unaff_r7 + 0x20);
    uVar2 = func_0x0c1debbc(uVar12);
    func_0x0c1bafe2(uVar2,1,0x7c,0xa5);
    func_0x0c2eee14(uVar2,0x200c9ca4,0x99,0);
    uVar4 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(unaff_r7 + 0x3c,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c1e3e08(uVar2,unaff_r7 + 0x3c);
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    *(uint *)(unaff_r7 + 0x20) = uVar6 - 0x3f480;
    *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) - (uint)(uVar6 < 0x3f480);
    func_0x0c0712b4(unaff_r7 + 0x20);
    uVar2 = func_0x0c1debbc(uVar12);
    func_0x0c1bafe2(uVar2,1,0xd,0xa5);
    func_0x0c2eee14(uVar2,0x200c9ca4,0x99,0);
    uVar4 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(unaff_r7 + 0x3c,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c1e3e08(uVar2,unaff_r7 + 0x3c);
  }
  func_0x0c3be588(*(undefined4 *)(*unaff_r4 + 0xc),7);
  iVar3 = func_0x0c3c0f74(*(undefined4 *)(*unaff_r4 + 0xc),0xff00dcc7,1);
  iVar8 = *unaff_r4;
  *(int *)(*(int *)(iVar8 + 0xc) + 0x10) = iVar3;
  uVar2 = *(undefined4 *)(iVar8 + 0xc);
  *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) | 1;
  func_0x0c3be500(uVar2);
  func_0x0c1c2efa(*(undefined4 *)(*unaff_r4 + 0xc),10,0x60000);
  iVar3 = *unaff_r4;
  uVar2 = func_0x0c1debbc();
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  func_0x0c2eee14(*(undefined4 *)(*unaff_r4 + 0x10),0x200cba94,0xff,0);
  func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + 0x10),2,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x10),2,0,0x13a);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c324651,0x1c,0);
  iVar3 = *(int *)(*unaff_r4 + 0xc);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 4);
  }
  uVar4 = func_0x0c1debbc(uVar2);
  func_0x0c1bafe2(uVar4,1,0x11d,9);
  func_0x0c2eee14(uVar4,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar4,1);
  uVar2 = func_0x0c1debbc(uVar2);
  func_0x0c1bafe2(uVar2,1,0x11d,0x86);
  func_0x0c2eee14(uVar2,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar2,1);
  iVar8 = func_0x0c2fe30c(0x2c670d60,0x401);
  if (iVar8 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c6d1409,0x2c6d1d42);
  }
  else {
    iVar5 = func_0x0c0e5c08(iVar8,unaff_r7 + 0x20,0x2c);
    if (0x2b < iVar5) {
      func_0x0c06b0e8(6,0x2c6d1417,0x2c6d1409,0x2c6d1d42);
      func_0x0c06b470(0);
      uVar17 = func_0x0c0e0c30();
      iVar5 = (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(unaff_r7 + 0x18) = iVar5;
      *(uint *)(unaff_r7 + 0x1c) = (uint)uVar17;
      if (iVar5 < (int)(uint)((uint)uVar17 < 0x7e900)) {
        uVar17 = 0x7e900;
      }
      *(uint *)(unaff_r7 + 0x14) = (uint)uVar17 - 0x7e900;
      *(uint *)(unaff_r7 + 8) = (int)((ulonglong)uVar17 >> 0x20) - (uint)((uint)uVar17 < 0x7e900);
      func_0x0c06b0e8(6,0x2c6d142f,0x2c6d1409,0x2c6d1d42);
      uVar6 = func_0x0c071170(0x134);
      if (uVar6 == 0) {
        func_0x0c064120();
        func_0x0c06b0e8(3,0x2c6d144b,0x2c6d1409,0x2c6d1d42);
        func_0x0c2fdba4(iVar8);
        uVar14 = 0;
        uVar15 = 0;
        uVar13 = 0;
      }
      else {
        func_0x0c4349c0(uVar6,0,0x134);
        func_0x0c4349c0(unaff_r7 + 0x3c,0,0x2c);
        iVar5 = 0;
        while( true ) {
          iVar7 = func_0x0c2ff458(iVar8,unaff_r7 + 0x3c,0x2c);
          *(int *)(unaff_r7 + 0xc) = iVar7;
          if (iVar7 != 0x2c) break;
          uVar17 = func_0x0c0e0c6c(*(undefined4 *)(unaff_r7 + 0x40),0,
                                   (int)*(char *)(unaff_r7 + 0x44));
          uVar14 = (uint)uVar17;
          *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar17 >> 0x20);
          func_0x0c06b0e8(4,0x2c64063c,0x2c6d1409,0x2c6d1d42);
          iVar7 = *(int *)(unaff_r7 + 8);
          bVar16 = uVar14 < *(uint *)(unaff_r7 + 0x14);
          iVar9 = *(int *)(unaff_r7 + 0x10);
          if ((int)((iVar9 - iVar7) - (uint)bVar16) < 0 ==
              (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar16))) {
            iVar7 = *(int *)(unaff_r7 + 0x10);
            bVar16 = *(uint *)(unaff_r7 + 0x1c) < uVar14;
            iVar9 = *(int *)(unaff_r7 + 0x18);
            if ((int)((iVar9 - iVar7) - (uint)bVar16) < 0 ==
                (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar16))) {
              func_0x0c06b0e8(4,0x2c6d1467,0x2c6d1409,0x2c6d1d42);
              uVar14 = func_0x0c486984(uVar14 - *(uint *)(unaff_r7 + 0x14),
                                       (*(int *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 8)) -
                                       (uint)(uVar14 < *(uint *)(unaff_r7 + 0x14)),0x15180,0);
              if (uVar14 < 7) {
                func_0x0c4349f0(*(int *)(unaff_r7 + 0xc) * uVar14 + uVar6,unaff_r7 + 0x3c);
                iVar5 = iVar5 + 1;
              }
              else {
                func_0x0c06b0e8(4,0x2c6d1487,0x2c6d1409,0x2c6d1d42);
              }
            }
          }
        }
        func_0x0c2fdba4(iVar8);
        func_0x0c06b0e8(6,0x2c6d14a8,0x2c6d1409,0x2c6d1d42);
        if (iVar5 == 0) {
          func_0x0c070790(uVar6);
          uVar14 = 0;
          uVar15 = 0;
          uVar13 = 0;
          uVar6 = 0;
        }
        else {
          func_0x0c1bbaba(uVar4,1);
          func_0x0c1bbaba(uVar2,1);
          uVar14 = 0;
          func_0x0c459558(iVar3,1,2);
          uVar11 = 1;
          uVar13 = 0;
          iVar8 = 0;
          *(uint *)(unaff_r7 + 0x18) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x10) = 100;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          do {
            sVar1 = *(short *)(*(int *)(unaff_r7 + 0x18) + 10);
            *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x18);
            *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 0x2c;
            if (sVar1 != 0) {
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              do {
                uVar15 = *(int *)(unaff_r7 + 0x14) << 5;
                *(undefined4 *)(unaff_r7 + 0xc) = 0;
                *(int *)(unaff_r7 + 4) =
                     *(int *)(unaff_r7 + 8) + (*(int *)(unaff_r7 + 0x14) + 2) * 4;
                do {
                  if ((*(uint *)(*(int *)(unaff_r7 + 4) + 4) &
                      1 << (*(uint *)(unaff_r7 + 0xc) & 0xff)) != 0) {
                    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
                    func_0x0c06b0e8(6,0x2c6d14ce,0x2c6d14bf,0x2c6d1d31);
                    if (uVar15 - 1 < 100) {
                      uVar10 = *(uint *)(unaff_r7 + 0x10);
                      if ((int)uVar15 <= (int)*(uint *)(unaff_r7 + 0x10)) {
                        uVar10 = uVar15;
                      }
                      if ((int)uVar11 < (int)uVar15) {
                        uVar11 = uVar15;
                      }
                      *(uint *)(unaff_r7 + 0x10) = uVar10 & 0xff;
                      uVar11 = uVar11 & 0xff;
                      func_0x0c06b0e8(6,0x2c6d14e6,0x2c6d14bf,0x2c6d1d31);
                    }
                  }
                  uVar15 = uVar15 + 1;
                  iVar5 = *(int *)(unaff_r7 + 0xc) + 1;
                  *(int *)(unaff_r7 + 0xc) = iVar5;
                } while (iVar5 != 0x20);
                iVar5 = *(int *)(unaff_r7 + 0x14) + 1;
                *(int *)(unaff_r7 + 0x14) = iVar5;
              } while (iVar5 != 4);
              func_0x0c3be688(iVar3);
              uVar14 = uVar14 + 1;
              uVar13 = uVar13 + *(byte *)(*(int *)(unaff_r7 + 0x18) + -0x23);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != 7);
          func_0x0c06b0e8(6,0x2c6d1504,0x2c6d2b51,0x2c6d1d31);
          uVar15 = 7;
          if ((uVar14 == 1) && (*(int *)(unaff_r7 + 0x1c) == 1)) {
            func_0x0c1e4450(uVar4,0x2c7af0ac,uVar11);
            func_0x0c1e4450(uVar2,0x2c7af0ac);
            func_0x0c3be5f2(iVar3,1);
            uVar14 = 1;
          }
          else if (*(uint *)(unaff_r7 + 0x10) < uVar11) {
            func_0x0c1e4450(uVar4,0x2c7af0ac,uVar11);
            func_0x0c1e4450(uVar2,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x10));
            func_0x0c3be5f2(iVar3,1,*(undefined4 *)(unaff_r7 + 0x10),uVar11);
          }
          else {
            func_0x0c1e4450(uVar4,0x2c7af0ac,0x3c);
            func_0x0c1e4450(uVar2,0x2c7af0ac,0x1e);
            *(undefined2 *)(iVar3 + 0x6e) = 0x1e;
            *(undefined2 *)(iVar3 + 0x72) = 0x3c;
            func_0x0c3be500(iVar3);
          }
        }
      }
      goto LAB_0c2aa370;
    }
    func_0x0c06b0e8(4,0x2c640611,0x2c6d1409,0x2c6d1d42);
    func_0x0c2fdba4(iVar8);
  }
  uVar14 = 0;
  uVar15 = uVar14;
  uVar13 = uVar14;
  uVar6 = uVar14;
LAB_0c2aa370:
  func_0x0c07bbb2(uVar6);
  func_0x0c1bc880(iVar3);
  func_0x0c3be500(iVar3);
  if (((uVar15 == 0) || (uVar14 == 0)) || (uVar13 / uVar14 == 0)) {
    func_0x0c1e3e08(*(undefined4 *)(iRam200cf198 + 0x10),0x2c65575d);
  }
  else {
    func_0x0c1e4450(*(undefined4 *)(iRam200cf198 + 0x10),0x2c7af0ac);
  }
  iVar3 = iRam200cf198;
  uVar2 = func_0x0c1debbc();
  iVar8 = iRam200cf198;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  func_0x0c1b913a(*(undefined4 *)(iVar8 + 0x14),0x130);
  func_0x0c2eee14(*(undefined4 *)(iRam200cf198 + 0x14),0x200ca520,0x66,0);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf198 + 0x14),2,0);
  uVar4 = *(undefined4 *)(iRam200cf198 + 0x14);
  uVar2 = func_0x0c0645e0(0x2c6d151d);
  func_0x0c1e3e08(uVar4,uVar2);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe);
  func_0x0c1bc880(*(undefined4 *)(iRam200cf198 + 0x14));
  iVar3 = *(int *)(iRam200cf198 + 0x14);
  if (0x25 < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
    func_0x0c2eee14(iVar3,0x200c9cac,0x66,0);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe,0)
    ;
  }
  return;
}


