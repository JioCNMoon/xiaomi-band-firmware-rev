//  @ 0xc2da868  (thumb)

void FUN_0c2da868(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iStack_90;
  undefined1 auStack_8c [16];
  int iStack_7c;
  undefined1 auStack_78 [16];
  int iStack_68;
  undefined1 auStack_64 [64];
  
  iVar10 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3960);
  if (*(char *)(iVar10 + 0x5c) != '\0') {
    func_0x0c06b0e8(7,0x2c6e3980);
    uVar2 = uRam200d06ac;
    iVar1 = func_0x0c1c075e(uRam200d06ac);
    uVar2 = func_0x0c1bf09c(uVar2);
    func_0x0c1c309a(uVar2,0x18,0);
    func_0x0c1baf58(uVar2,0x144,0x27d1);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar2,uVar3,0);
    func_0x0c1f0074(uVar2,0);
    func_0x0c1c2f4a(uVar2,0x19,0);
    func_0x0c1c2efa(uVar2,0x14,0);
    func_0x0c1be9ee(uVar2,0);
    func_0x0c1c2faa(uVar2,0);
    uVar3 = func_0x0c1c073c(uRam200d06ac,iVar1 + -2);
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,0x10);
    func_0x0c269448(uVar2);
    func_0x0c06b0e8(6,0x2c6e399d,*(undefined2 *)(iVar10 + 0x60));
    if (*(short *)(iVar10 + 0x60) == 1) {
      func_0x0c06b0e8(7,0x2c6e39c5);
      iVar1 = *(int *)(iVar10 + 100);
      iStack_68 = *(int *)(iVar1 + 0xc);
      if (iStack_68 == 0) {
        uVar3 = func_0x0c1debbc(uVar2);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar3,uVar5,0);
        func_0x0c42a2f4(uVar3);
        iStack_90 = iStack_68;
        func_0x0c4349c0(auStack_8c,0,0x10);
        FUN_0c2d599e(&iStack_90,*(undefined4 *)(*(int *)(iVar10 + 100) + 0x10));
        iStack_7c = iStack_68;
        func_0x0c4349c0(auStack_78,0,0x10);
        FUN_0c2d599e(&iStack_7c,*(undefined4 *)(*(int *)(iVar10 + 100) + 0x14));
        func_0x0c4349c0(auStack_64,0,0x3c);
        func_0x0c068350(&iStack_68,0x40,0x2c6e39ff,&iStack_90,&iStack_7c);
        func_0x0c1baf58(uVar3,0xd2,0x24);
        func_0x0c1c308a(uVar3,1,0);
        func_0x0c1e3e08(uVar3,&iStack_68);
        func_0x0c1bafe2(uVar3,1,10,0x4a);
        uVar3 = func_0x0c1debbc(uVar2);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar3,uVar5,0);
        func_0x0c42a2f4(uVar3);
        func_0x0c1baf58(uVar3,0xb6,0x24);
        func_0x0c1c304a(uVar3,0xff,0);
        func_0x0c1c308a(uVar3,1,0);
        func_0x0c1e3e08(uVar3,*(undefined4 *)(*(int *)(iVar10 + 100) + 4));
        func_0x0c1bafe2(uVar3,1,10,0x10);
        if (*(int *)(*(int *)(iVar10 + 100) + 0x24) == 0) {
          uVar3 = 0x22;
        }
        else {
          uVar3 = func_0x0c065b16();
        }
        uVar5 = func_0x0c1deba0(uVar2);
        iVar1 = FUN_0c2d6f50(uVar3);
        func_0x0c1e17d8(uVar5,*(undefined4 *)(iVar1 * 4 + 0x2c6e54ac));
        func_0x0c1bafe2(uVar5,3,0xffffffec,0x10);
        uVar3 = func_0x0c1debbc(uVar2);
        uVar6 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar3,uVar6,0);
        func_0x0c42a2f4(uVar3);
        func_0x0c1baf58(uVar3,0xb6,0x24);
        func_0x0c1c304a(uVar3,0xff,0);
        func_0x0c1c308a(uVar3,3,0);
        uVar4 = func_0x0c065b16(*(undefined4 *)(*(int *)(iVar10 + 100) + 8));
        if (uVar4 < 0x33) {
          uVar6 = 0x2c6e3936;
        }
        else if (uVar4 - 0x33 < 0x32) {
          uVar6 = 0x2c6e393a;
        }
        else if (uVar4 - 0x65 < 0x32) {
          uVar6 = 0x2c6e393e;
        }
        else if (uVar4 - 0x97 < 0x32) {
          uVar6 = 0x2c6e394b;
        }
        else {
          uVar6 = 0x2c6e3952;
          if (99 < uVar4 - 0xc9) {
            uVar6 = 0x2c6e3959;
          }
        }
        func_0x0c1e4450(uVar3,0x2c6e3a09,uVar6);
        func_0x0c1bc8b8(uVar3,uVar5,0xf,0,0xc);
      }
      else {
        iStack_68 = 0;
        func_0x0c4349c0(auStack_64,0,0x10);
        FUN_0c2d599e(&iStack_68,*(undefined4 *)(iVar1 + 0xc));
        uVar4 = func_0x0c065b16(*(undefined4 *)(*(int *)(iVar10 + 100) + 0x20));
        if (0x21 < (int)uVar4) {
          uVar4 = 0x22;
        }
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        uVar3 = func_0x0c1debbc(uVar2);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar3,uVar5,0);
        func_0x0c42a2f4(uVar3);
        func_0x0c1c304a(uVar3,0xff,0);
        func_0x0c1bafe2(uVar3,1,10,0x10);
        func_0x0c1baf58(uVar3,0xb6,0x24);
        func_0x0c1c308a(uVar3,1,0);
        func_0x0c1e3e08(uVar3,*(undefined4 *)(*(int *)(iVar10 + 100) + 4));
        uVar3 = func_0x0c1deba0(uVar2);
        func_0x0c1e17d8(uVar3,*(undefined4 *)(uVar4 * 4 + 0x2c6e54ac));
        func_0x0c1bafe2(uVar3,3,0xffffffec,0x10);
        uVar5 = func_0x0c1debbc(uVar2);
        uVar6 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar5,uVar6,0);
        func_0x0c42a2f4(uVar5);
        func_0x0c1c304a(uVar5,0xff,0);
        func_0x0c1baf58(uVar5,0xb6,0x24);
        func_0x0c1c308a(uVar5,1,0);
        func_0x0c1e4450(uVar5,0x2c6e3a04,&iStack_68);
        func_0x0c1bafe2(uVar5,1,10,0x4a);
        uVar5 = func_0x0c1debbc(uVar2);
        uVar6 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar5,uVar6,0);
        func_0x0c42a2f4(uVar5);
        func_0x0c1baf58(uVar5,0xb6,0x24);
        func_0x0c1c308a(uVar5,3,0);
        func_0x0c1c304a(uVar5,0xff,0);
        func_0x0c1bc8b8(uVar5,uVar3,0xf,0,10);
        uVar3 = *(undefined4 *)(uVar4 * 4 + 0x2c6e5420);
        func_0x0c1e3e08(uVar5,uVar3);
        func_0x0c06b0e8(7,0x2c6e39e2,uVar3);
      }
    }
    else {
      func_0x0c1c309a(uVar2,0);
      func_0x0c1c2efa(uVar2,0);
      func_0x0c1c2f4a(uVar2,0);
      uVar3 = func_0x0c1bf09c(uVar2);
      func_0x0c1c309a(uVar3,0x18,0);
      func_0x0c1baf58(uVar3,0x144,0x27d1);
      uVar5 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar3,uVar5,0);
      func_0x0c1f0074(uVar3,0);
      func_0x0c1c2efa(uVar3,0x14,0);
      func_0x0c1c2f4a(uVar3,0x19,0);
      func_0x0c1bbaba(uVar3,0x10);
      func_0x0c1c2faa(uVar3,0);
      func_0x0c269448(uVar3);
      func_0x0c06b0e8(7,0x2c6e23d0);
      iVar1 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(iVar10 + 0x60) <= iVar1) break;
        uVar5 = func_0x0c1deba0(uVar3);
        iVar9 = iVar1 * 0x5c;
        if (*(int *)(*(int *)(iVar10 + 100) + iVar9 + 0x24) == 0) {
          uVar6 = 0x22;
        }
        else {
          uVar6 = func_0x0c065b16();
        }
        iVar7 = FUN_0c2d6f50(uVar6);
        func_0x0c1e17d8(uVar5,*(undefined4 *)(iVar7 * 4 + 0x2c6e54ac));
        func_0x0c1baf42(uVar5,10,(int)(short)((short)iVar1 * 0x40 + 0x18));
        uVar6 = func_0x0c1debbc(uVar3);
        uVar8 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar6,uVar8,0);
        func_0x0c42a2f4(uVar6);
        func_0x0c1baf58(uVar6,0x50,0x28);
        func_0x0c1c304a(uVar6,0xff,0);
        uVar4 = func_0x0c434888(*(undefined4 *)(*(int *)(iVar10 + 100) + iVar9 + 0x58));
        iVar7 = *(int *)(iVar10 + 100) + iVar9;
        if (uVar4 < 7) {
          func_0x0c1e3e08(uVar6,*(undefined4 *)(iVar7 + 0x58));
        }
        else {
          func_0x0c1e4450(uVar6,0x2c6e3a10,*(int *)(iVar7 + 0x58) + 6);
        }
        func_0x0c1bc8b8(uVar6,uVar5,0x14,8,0);
        uVar5 = func_0x0c1debbc(uVar3);
        uVar8 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar5,uVar8,0);
        func_0x0c42a2f4(uVar5);
        iStack_90 = 0;
        func_0x0c4349c0(auStack_8c,0,0x10);
        FUN_0c2d599e(&iStack_90,*(undefined4 *)(*(int *)(iVar10 + 100) + iVar9 + 0x10));
        iStack_7c = 0;
        func_0x0c4349c0(auStack_78,0,0x10);
        FUN_0c2d599e(&iStack_7c,*(undefined4 *)(*(int *)(iVar10 + 100) + iVar9 + 0x14));
        iStack_68 = 0;
        func_0x0c4349c0(auStack_64,0,0x3c);
        func_0x0c068350(&iStack_68,0x40,0x2c6e39ff,&iStack_90,&iStack_7c);
        func_0x0c1e3e08(uVar5,&iStack_68);
        func_0x0c1c308a(uVar5,3,0);
        func_0x0c1baf58(uVar5,0xa8,0x28);
        func_0x0c1bc8b8(uVar5,uVar6,0x14,4,0);
        iVar1 = iVar1 + 1;
      }
    }
    FUN_0c2d858c(uRam200d06ac,uVar2);
    func_0x0c269448();
  }
  return;
}


