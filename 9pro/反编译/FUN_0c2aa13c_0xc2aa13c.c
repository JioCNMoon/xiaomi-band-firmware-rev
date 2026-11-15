//  @ 0xc2aa13c  (thumb)

void FUN_0c2aa13c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  uint uVar20;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char cStack_5c;
  ushort uStack_5a;
  
  if (param_1 == 0) {
    uVar8 = 0x2c6d13b5;
LAB_0c2aa154:
    func_0x0c06b0e8(3,uVar8,0x2c6d2b51,0x2c6d20a2);
    return;
  }
  iRam200cf198 = func_0x0c071170(0x18);
  if (iRam200cf198 == 0) {
    uVar8 = 0x2c6a057a;
    iRam200cf198 = 0;
    goto LAB_0c2aa154;
  }
  func_0x0c066740(iRam200cf198,0x18);
  uVar8 = func_0x0c0645e0(0x2c6d13ce);
  iVar1 = iRam200cf198;
  uVar8 = func_0x0c1f5500(param_1,uVar8,1,0,0);
  *(undefined4 *)(iVar1 + 4) = uVar8;
  iVar1 = func_0x0c2e6c74();
  if (iVar1 != 0) {
    func_0x0c1c30aa(*(undefined4 *)(iRam200cf198 + 4),1,0);
    func_0x0c1c30aa(param_1,0,0);
  }
  iVar1 = iRam200cf198;
  uVar8 = func_0x0c2a56ac(param_1);
  *(undefined4 *)(iVar1 + 8) = uVar8;
  iVar1 = iRam200cf198;
  uVar8 = func_0x0c3be4e4(*(undefined4 *)(iRam200cf198 + 8));
  *(undefined4 *)(iVar1 + 0xc) = uVar8;
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf198 + 8),2,0,0x56);
  FUN_0c2a5b1c(*(undefined4 *)(iRam200cf198 + 8),*(undefined4 *)(iRam200cf198 + 0xc));
  func_0x0c434002(*(undefined4 *)(iRam200cf198 + 0xc),8);
  func_0x0c1c2fda(*(undefined4 *)(iRam200cf198 + 0xc),3,0x50000);
  func_0x0c3be51a(*(undefined4 *)(iRam200cf198 + 0xc),1);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf198 + 0xc),*(undefined4 *)(iRam200cf198 + 8),0,10,0xf);
  func_0x0c459558(*(undefined4 *)(iRam200cf198 + 0xc),2,3,3,0,100);
  iVar1 = *(int *)(iRam200cf198 + 0xc);
  *(undefined2 *)(iVar1 + 0x74) = 0;
  *(undefined2 *)(iVar1 + 0x78) = 0x1d;
  func_0x0c3be500();
  if (*(int *)(iRam200cf198 + 0xc) == 0) {
    func_0x0c06b0e8(3,0x2c6d13e4,0x2c6d2b51,0x2c6d1e33);
  }
  else {
    uVar9 = *(undefined4 *)(*(int *)(iRam200cf198 + 0xc) + 4);
    uStack_80 = FUN_0c2a5580();
    iVar1 = func_0x0c0712b4(&uStack_80);
    uStack_64 = 0;
    func_0x0c4349c0(&uStack_60,0,0x1c);
    func_0x0c0712b4(&uStack_80);
    uVar8 = func_0x0c1debbc(uVar9);
    func_0x0c1bafe2(uVar8,3,0xffffffce,0xa5);
    func_0x0c2eee14(uVar8,0x200c9ca4,0x99,0);
    uVar3 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(&uStack_64,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c1e3e08(uVar8,&uStack_64);
    bVar17 = (uint)uStack_80 < 0x3f480;
    uStack_80._0_4_ = (uint)uStack_80 - 0x3f480;
    uStack_80._4_4_ = uStack_80._4_4_ - (uint)bVar17;
    func_0x0c0712b4(&uStack_80);
    uVar8 = func_0x0c1debbc(uVar9);
    func_0x0c1bafe2(uVar8,1,0x7c,0xa5);
    func_0x0c2eee14(uVar8,0x200c9ca4,0x99,0);
    uVar3 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(&uStack_64,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c1e3e08(uVar8,&uStack_64);
    bVar17 = (uint)uStack_80 < 0x3f480;
    uStack_80._0_4_ = (uint)uStack_80 - 0x3f480;
    uStack_80._4_4_ = uStack_80._4_4_ - (uint)bVar17;
    func_0x0c0712b4(&uStack_80);
    uVar8 = func_0x0c1debbc(uVar9);
    func_0x0c1bafe2(uVar8,1,0xd,0xa5);
    func_0x0c2eee14(uVar8,0x200c9ca4,0x99,0);
    uVar3 = func_0x0c0645e0(0x2c6d0141);
    func_0x0c068300(&uStack_64,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c1e3e08(uVar8,&uStack_64);
  }
  func_0x0c3be588(*(undefined4 *)(iRam200cf198 + 0xc),7);
  iVar2 = func_0x0c3c0f74(*(undefined4 *)(iRam200cf198 + 0xc),0xff00dcc7,1);
  iVar1 = iRam200cf198;
  *(int *)(*(int *)(iRam200cf198 + 0xc) + 0x10) = iVar2;
  uVar8 = *(undefined4 *)(iVar1 + 0xc);
  *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) | 1;
  func_0x0c3be500(uVar8);
  func_0x0c1c2efa(*(undefined4 *)(iRam200cf198 + 0xc),10,0x60000);
  iVar1 = iRam200cf198;
  uVar8 = func_0x0c1debbc(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar8;
  func_0x0c2eee14(*(undefined4 *)(iRam200cf198 + 0x10),0x200cba94,0xff,0);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf198 + 0x10),2,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf198 + 0x10),2,0,0x13a);
  func_0x0c1c1158(*(undefined4 *)(iRam200cf198 + 0xc),&UNK_0c324651,0x1c,0);
  iVar1 = *(int *)(iRam200cf198 + 0xc);
  if (iVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(iVar1 + 4);
  }
  uVar3 = func_0x0c1debbc(uVar8);
  func_0x0c1bafe2(uVar3,1,0x11d,9);
  func_0x0c2eee14(uVar3,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar3,1);
  uVar8 = func_0x0c1debbc(uVar8);
  func_0x0c1bafe2(uVar8,1,0x11d,0x86);
  func_0x0c2eee14(uVar8,0x200c9ca4,0x99,0);
  func_0x0c1bba44(uVar8,1);
  uVar9 = *(undefined4 *)(iVar1 + 0x10);
  iVar2 = func_0x0c2fe30c(0x2c670d60,0x401);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c6d1409,0x2c6d1d42,0x2c670d60);
  }
  else {
    iVar4 = func_0x0c0e5c08(iVar2,&uStack_80,0x2c);
    if (0x2b < iVar4) {
      func_0x0c06b0e8(6,0x2c6d1417,0x2c6d1409,0x2c6d1d42,iVar4 / 0x2c);
      func_0x0c06b470(0);
      uVar18 = func_0x0c0e0c30();
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      uVar15 = (uint)uVar18;
      if (iVar4 < (int)(uint)(uVar15 < 0x7e900)) {
        uVar18 = 0x7e900;
      }
      uVar10 = (uint)uVar18 - 0x7e900;
      iVar11 = (int)((ulonglong)uVar18 >> 0x20) - (uint)((uint)uVar18 < 0x7e900);
      uVar20 = uVar15;
      func_0x0c06b0e8(6,0x2c6d142f,0x2c6d1409,0x2c6d1d42,uVar10,uVar15);
      uVar5 = func_0x0c071170(0x134);
      if (uVar5 == 0) {
        puVar6 = (undefined4 *)func_0x0c064120();
        func_0x0c06b0e8(3,0x2c6d144b,0x2c6d1409,0x2c6d1d42,0x134,*puVar6);
        func_0x0c2fdba4(iVar2);
        uVar15 = 0;
        uVar20 = 0;
        uVar10 = 0;
      }
      else {
        func_0x0c4349c0(uVar5,0,0x134);
        func_0x0c4349c0(&uStack_64,0,0x2c);
        iVar14 = 0;
        while (iVar7 = func_0x0c2ff458(iVar2,&uStack_64,0x2c), iVar7 == 0x2c) {
          lVar19 = func_0x0c0e0c6c(uStack_60,0,(int)cStack_5c);
          iVar7 = (int)((ulonglong)lVar19 >> 0x20);
          uVar12 = (uint)lVar19;
          uVar20 = (uint)cStack_5c;
          func_0x0c06b0e8(4,0x2c64063c,0x2c6d1409,0x2c6d1d42,uVar12,uVar20);
          if (((int)((iVar7 - iVar11) - (uint)(uVar12 < uVar10)) < 0 ==
               (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)(uVar12 < uVar10)))) &&
             ((int)((iVar4 - iVar7) - (uint)(uVar15 < uVar12)) < 0 ==
              (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar15 < uVar12))))) {
            uVar20 = (uint)uStack_5a;
            func_0x0c06b0e8(4,0x2c6d1467,0x2c6d1409,0x2c6d1d42,uVar12,uVar20);
            lVar19 = lVar19 - CONCAT44(iVar11,uVar10);
            uVar12 = func_0x0c486984((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),0x15180,0);
            if (uVar12 < 7) {
              func_0x0c4349f0(uVar12 * 0x2c + uVar5,&uStack_64);
              iVar14 = iVar14 + 1;
            }
            else {
              func_0x0c06b0e8(4,0x2c6d1487,0x2c6d1409,0x2c6d1d42,uVar12,uVar20);
            }
          }
        }
        func_0x0c2fdba4(iVar2);
        func_0x0c06b0e8(6,0x2c6d14a8,0x2c6d1409,0x2c6d1d42,iVar14,uVar20);
        if (iVar14 == 0) {
          func_0x0c070790(uVar5);
          uVar15 = 0;
          uVar20 = 0;
          uVar10 = 0;
          uVar5 = 0;
        }
        else {
          func_0x0c1bbaba(uVar3,1);
          func_0x0c1bbaba(uVar8,1);
          uVar15 = 0;
          uVar20 = 0x32;
          func_0x0c459558(iVar1,1,2,2,0,0x32);
          uVar12 = 1;
          uVar10 = 0;
          uVar13 = 0;
          uStack_90 = 100;
          iStack_84 = 0;
          uStack_88 = uVar5;
          do {
            if (*(short *)(uStack_88 + 10) != 0) {
              iStack_8c = 0;
              do {
                uVar16 = iStack_8c << 5;
                uStack_94 = 0;
                do {
                  if ((*(uint *)(uStack_88 + (iStack_8c + 2) * 4 + 4) & 1 << (uStack_94 & 0xff)) !=
                      0) {
                    iStack_84 = iStack_84 + 1;
                    func_0x0c06b0e8(6,0x2c6d14ce,0x2c6d14bf,0x2c6d1d31,uVar16,uVar20);
                    if (uVar16 - 1 < 100) {
                      if ((int)uVar16 <= (int)uStack_90) {
                        uStack_90 = uVar16;
                      }
                      if ((int)uVar12 < (int)uVar16) {
                        uVar12 = uVar16;
                      }
                      uStack_90 = uStack_90 & 0xff;
                      uVar12 = uVar12 & 0xff;
                      uVar20 = uVar16;
                      func_0x0c06b0e8(6,0x2c6d14e6,0x2c6d14bf,0x2c6d1d31,uVar13,uVar16);
                    }
                  }
                  uVar16 = uVar16 + 1;
                  uStack_94 = uStack_94 + 1;
                } while (uStack_94 != 0x20);
                iStack_8c = iStack_8c + 1;
              } while (iStack_8c != 4);
              func_0x0c3be688(iVar1,uVar9,uVar13 & 0xffff,*(undefined1 *)(uStack_88 + 9));
              uVar15 = uVar15 + 1;
              uVar10 = uVar10 + *(byte *)(uStack_88 + 9);
            }
            uVar13 = uVar13 + 1;
            uStack_88 = uStack_88 + 0x2c;
          } while (uVar13 != 7);
          func_0x0c06b0e8(6,0x2c6d1504,0x2c6d2b51,0x2c6d1d31,iStack_84,uVar20);
          uVar20 = 7;
          if ((uVar15 == 1) && (iStack_84 == 1)) {
            func_0x0c1e4450(uVar3,0x2c7af0ac,uVar12);
            func_0x0c1e4450(uVar8,0x2c7af0ac);
            func_0x0c3be5f2(iVar1,1);
            uVar15 = 1;
          }
          else if (uStack_90 < uVar12) {
            func_0x0c1e4450(uVar3,0x2c7af0ac,uVar12);
            func_0x0c1e4450(uVar8,0x2c7af0ac,uStack_90);
            func_0x0c3be5f2(iVar1,1,uStack_90,uVar12);
          }
          else {
            func_0x0c1e4450(uVar3,0x2c7af0ac,0x3c);
            func_0x0c1e4450(uVar8,0x2c7af0ac,0x1e);
            *(undefined2 *)(iVar1 + 0x6e) = 0x1e;
            *(undefined2 *)(iVar1 + 0x72) = 0x3c;
            func_0x0c3be500(iVar1);
          }
        }
      }
      goto LAB_0c2aa370;
    }
    func_0x0c06b0e8(4,0x2c640611,0x2c6d1409,0x2c6d1d42);
    func_0x0c2fdba4(iVar2);
  }
  uVar15 = 0;
  uVar20 = uVar15;
  uVar10 = uVar15;
  uVar5 = uVar15;
LAB_0c2aa370:
  func_0x0c07bbb2(uVar5);
  func_0x0c1bc880(iVar1);
  func_0x0c3be500(iVar1);
  if (((uVar20 == 0) || (uVar15 == 0)) || (uVar10 / uVar15 == 0)) {
    func_0x0c1e3e08(*(undefined4 *)(iRam200cf198 + 0x10),0x2c65575d);
  }
  else {
    func_0x0c1e4450(*(undefined4 *)(iRam200cf198 + 0x10),0x2c7af0ac);
  }
  iVar1 = iRam200cf198;
  uVar8 = func_0x0c1debbc(param_1);
  iVar2 = iRam200cf198;
  *(undefined4 *)(iVar1 + 0x14) = uVar8;
  func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x14),0x130);
  func_0x0c2eee14(*(undefined4 *)(iRam200cf198 + 0x14),0x200ca520,0x66,0);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf198 + 0x14),2,0);
  uVar3 = *(undefined4 *)(iRam200cf198 + 0x14);
  uVar8 = func_0x0c0645e0(0x2c6d151d);
  func_0x0c1e3e08(uVar3,uVar8);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe,0,0)
  ;
  func_0x0c1bc880(*(undefined4 *)(iRam200cf198 + 0x14));
  iVar1 = *(int *)(iRam200cf198 + 0x14);
  if ((short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16)) < 0x26) {
    return;
  }
  func_0x0c2eee14(iVar1,0x200c9cac,0x66,0);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe,0,
                  0xfffffff0);
  return;
}


