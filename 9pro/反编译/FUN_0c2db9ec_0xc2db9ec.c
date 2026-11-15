//  @ 0xc2db9ec  (thumb)

void FUN_0c2db9ec(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3b08);
  if (*(char *)(iVar7 + 0x18) == '\0') {
    return;
  }
  if (*(int *)(iVar7 + 0x34) == 0) {
    func_0x0c06b0e8(7,0x2c6e3b20);
    return;
  }
  func_0x0c06b0e8(7,0x2c6e3b3b);
  func_0x0c06b0e8(7,0x2c6e3b54,*(undefined4 *)(iVar7 + 0x24));
  func_0x0c06b0e8(7,0x2c6e3b6d,*(undefined4 *)(iVar7 + 0x1c));
  func_0x0c06b0e8(7,0x2c6e3b8c,*(undefined4 *)(iVar7 + 0x20));
  func_0x0c06b0e8(7,0x2c6e3baa,*(undefined1 *)(iVar7 + 0x28));
  if (*(char *)(iVar7 + 0x28) != '\0') {
    func_0x0c06b0e8(7,0x2c6e3bcd);
    func_0x0c06b0e8(7,0x2c6e3bfb,*(undefined2 *)(iVar7 + 0x2c));
    for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(iVar7 + 0x2c); iVar1 = iVar1 + 1) {
      func_0x0c06b0e8(7,0x2c6e3c12,*(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar1 * 8));
      func_0x0c06b0e8(7,0x2c6e3c1f,*(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar1 * 8 + 4));
    }
  }
  func_0x0c1bba44(uRam200d06ac,0x10);
  uVar8 = *(undefined4 *)(iVar7 + 0x34);
  iVar1 = func_0x0c06683a(uVar8,0x2c6e3bc3);
  if (iVar1 == 0) {
    iVar1 = func_0x0c06683a(uVar8,0x2c6e3c2c);
    uVar3 = uRam200d06ac;
    if (iVar1 == 0) {
      iVar1 = func_0x0c06683a(uVar8,0x2c6e2c51);
      if (iVar1 != 0) {
        uVar8 = func_0x0c431870(uRam200d06ac,1);
        if (*(int *)(iVar7 + 0x1c) != 0) {
          func_0x0c06b0e8(7,0x2c6e3ac0);
          uVar3 = func_0x0c1debbc(uVar8);
          func_0x0c44f0b8();
          uVar2 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar3,uVar2,0);
          func_0x0c1c304a(uVar3,0xff,0);
          func_0x0c1e44d8(uVar3,0);
          func_0x0c1b913a(uVar3,0x130);
          func_0x0c1c308a(uVar3,1,0);
          func_0x0c1bafe2(uVar3,1,10,0x10);
          func_0x0c1e3e08(uVar3,*(undefined4 *)(iVar7 + 0x1c));
        }
        if (*(int *)(iVar7 + 0x20) == 0) {
          return;
        }
        func_0x0c06b0e8(7,0x2c6e3ad7);
        iVar1 = func_0x0c1c075e(uVar8);
        uVar3 = func_0x0c1debbc(uVar8);
        func_0x0c44f028();
        uVar2 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar3,uVar2,0);
        func_0x0c1e44d8(uVar3,0);
        func_0x0c1b913a(uVar3,0x130);
        uVar8 = func_0x0c1c073c(uVar8,iVar1 + -1);
        func_0x0c1bc8b8(uVar3,uVar8,0xe,0,10);
        func_0x0c1c308a(uVar3,1,0);
        uVar8 = *(undefined4 *)(iVar7 + 0x20);
        goto LAB_0c2dbc5a;
      }
      iVar1 = func_0x0c06683a(uVar8,0x2c6e3c36);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = func_0x0c06683a(uVar8,0x2c6e3c3d);
      if (iVar1 == 0) {
        iVar1 = func_0x0c06683a(uVar8,0x2c6e3c65);
        uVar3 = uRam200d06ac;
        if (iVar1 != 0) {
          uVar8 = func_0x0c431870(uRam200d06ac,1);
          if (*(int *)(iVar7 + 0x1c) != 0) {
            func_0x0c06b0e8(7,0x2c6e3ac0);
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c4336a0();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1c304a(uVar2,0xff,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c308a(uVar2,1,0);
            func_0x0c1bafe2(uVar2,1,0x14);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x1c));
          }
          if ((*(char **)(iVar7 + 0x20) != (char *)0x0) && (**(char **)(iVar7 + 0x20) != '\0')) {
            func_0x0c06b0e8(7,0x2c6e3ad7);
            iVar1 = func_0x0c1c075e(uVar8);
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            uVar4 = func_0x0c1c073c(uVar8,iVar1 + -1);
            func_0x0c1bc8b8(uVar2,uVar4,0xe,0,10);
            func_0x0c1c308a(uVar2,1,0);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x20));
          }
          if (*(int *)(iVar7 + 0x24) == 0) {
            return;
          }
          func_0x0c06b0e8(7,0x2c6e3a8b);
          iVar1 = func_0x0c1c075e(uVar8);
          uVar2 = func_0x0c1debbc(uVar8);
          func_0x0c44f028();
          uVar4 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar2,uVar4,0);
          func_0x0c1e44d8(uVar2,0);
          func_0x0c1b913a(uVar2,0x130);
          func_0x0c1c308a(uVar2,1,0);
          uVar4 = func_0x0c1c073c(uVar8,iVar1 + -1);
          func_0x0c1bc8b8(uVar2,uVar4,0xe,0,10);
          func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x24));
LAB_0c2dc060:
          FUN_0c2d858c(uVar3,uVar8);
          func_0x0c269448();
          return;
        }
        iVar1 = func_0x0c06683a(uVar8,0x2c6e3c6c);
        if (iVar1 != 0) {
          func_0x0c06b0e8(6,0x2c6e3c76);
          uVar8 = uRam200d06ac;
          uVar3 = func_0x0c431870(uRam200d06ac,1);
          func_0x0c1bbaba(uVar3,0x10);
          if (*(int *)(iVar7 + 0x1c) != 0) {
            func_0x0c06b0e8(7,0x2c6e2c24);
            uVar2 = func_0x0c1debbc(uVar3);
            func_0x0c44f028();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1bafe2(uVar2,1,0x14);
            func_0x0c1c308a(uVar2,1,0);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x1c));
          }
          if (*(int *)(iVar7 + 0x24) != 0) {
            iVar1 = func_0x0c1c075e(uVar3);
            uVar2 = func_0x0c1debbc(uVar3);
            func_0x0c433730();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c308a(uVar2,1,0);
            uVar4 = func_0x0c1c073c(uVar3,iVar1 + -1);
            func_0x0c1bc8b8(uVar2,uVar4,0xe,0,0x2d);
            func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x24));
            uVar4 = func_0x0c1bf09c(uVar3);
            func_0x0c2f3a68();
            func_0x0c1baf58(uVar4,0x144,1);
            uVar5 = func_0x0c1c13ec();
            func_0x0c1c2f3a(uVar4,uVar5,0);
            func_0x0c1c2f4a(uVar4,0x19,0);
            func_0x0c1bc8b8(uVar4,uVar2,0xb,0,0xffffffe7);
            FUN_0c2d858c(uVar8,uVar3);
            func_0x0c269448();
          }
          if (iRam200d066c != 0) {
            func_0x0c3b478a();
            iRam200d066c = 0;
          }
          iRam200d066c = func_0x0c3bb6f4(uVar3,5);
          if (iRam200d066c == 0) {
            func_0x0c06b0e8(3,0x2c6e3c8d,0x2c6e494b,0x2c6e49cd);
            return;
          }
          uVar8 = func_0x0c1deba0(uVar8);
          func_0x0c1e17d8(uVar8,iRam200d066c);
          func_0x0c1bc8b8(uVar8,uVar3,2,0,0);
          func_0x0c1c2784(uVar3);
          return;
        }
        iVar1 = func_0x0c06683a(uVar8,0x2c6e3cae);
        uVar3 = uRam200d06ac;
        if (iVar1 != 0) {
          uVar8 = func_0x0c431870(uRam200d06ac,1);
          if (*(int *)(iVar7 + 0x1c) == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = func_0x0c434888();
            func_0x0c06b0e8(7,0x2c6e3cbb,*(undefined4 *)(iVar7 + 0x1c),iVar1);
            if (iVar1 != 0) {
              uVar2 = func_0x0c1debbc(uVar8);
              func_0x0c44f028();
              uVar4 = func_0x0c1c13ec();
              func_0x0c1c303a(uVar2,uVar4,0);
              func_0x0c1e44d8(uVar2,0);
              func_0x0c1b913a(uVar2,0x130);
              func_0x0c1bafe2(uVar2,1,0x14);
              func_0x0c1c308a(uVar2,1,0);
              func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x1c));
            }
          }
          if (*(int *)(iVar7 + 0x24) != 0) {
            iVar6 = func_0x0c1c075e(uVar8);
            uVar2 = func_0x0c1debbc(uVar8);
            func_0x0c433730();
            uVar4 = func_0x0c1c13ec();
            func_0x0c1c303a(uVar2,uVar4,0);
            func_0x0c1e44d8(uVar2,0);
            func_0x0c1b913a(uVar2,0x130);
            func_0x0c1c2efa(uVar2,0x32,0);
            func_0x0c1c308a(uVar2,1,0);
            if (iVar1 == 0) {
              func_0x0c1bafe2(uVar2,1,0x14);
            }
            else {
              uVar4 = func_0x0c1c073c(uVar8,iVar6 + -1);
              func_0x0c1bc8b8(uVar2,uVar4,0xe,0,10);
            }
            func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x24));
          }
          goto LAB_0c2dc060;
        }
        func_0x0c06b0e8(6,0x2c6e3ce0);
        uVar3 = uRam200d06ac;
        func_0x0c1c2cf2(uRam200d06ac);
        func_0x0c1bba44(uVar3,0x10);
        uVar8 = func_0x0c1debbc(uVar3);
        func_0x0c44f0b8();
        func_0x0c1c303a(uVar8,0xff999999,0);
        func_0x0c1e44d8(uVar8,0);
        func_0x0c1b913a(uVar8,0x130);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1bafe2(uVar8,2,0,0xc);
        func_0x0c1e3e08(uVar8,0x200d0364);
        uVar2 = func_0x0c1debbc(uRam200d06ac);
        func_0x0c1b913a(uVar2,0x130);
        func_0x0c1bc8b8(uVar2,uVar8,0xe,0,0xc);
        func_0x0c1e3e08(uVar2,0x2c62996e);
        uVar8 = 1;
      }
      else {
        func_0x0c06b0e8(6,0x2c6e3c4a);
        uVar3 = uRam200d06ac;
        func_0x0c1c2cf2(uRam200d06ac);
        func_0x0c1bba44(uVar3,0x10);
        uVar8 = func_0x0c1debbc(uVar3);
        func_0x0c44f0b8();
        func_0x0c1c303a(uVar8,0xff999999,0);
        func_0x0c1e44d8(uVar8,0);
        func_0x0c1b913a(uVar8,0x130);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1bafe2(uVar8,2,0,0xc);
        func_0x0c1e3e08(uVar8,0x200d0364);
        uVar8 = 0;
      }
      uVar8 = func_0x0c431870(uVar3,uVar8);
      if (*(int *)(iVar7 + 0x1c) != 0) {
        func_0x0c06b0e8(7,0x2c6e3ac0);
        uVar2 = func_0x0c1debbc(uVar8);
        func_0x0c44f0b8();
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar2,uVar4,0);
        func_0x0c1c304a(uVar2,0xff,0);
        func_0x0c1e44d8(uVar2,0);
        func_0x0c1b913a(uVar2,0x130);
        func_0x0c1c308a(uVar2,1,0);
        func_0x0c1bafe2(uVar2,2,0,0x14);
        func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x1c));
      }
      if (*(int *)(iVar7 + 0x24) != 0) {
        func_0x0c06b0e8(7,0x2c6e3a8b);
        iVar1 = func_0x0c1c075e(uVar8);
        uVar2 = func_0x0c1debbc(uVar8);
        func_0x0c433730();
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar2,uVar4,0);
        func_0x0c1c304a(uVar2,0x99,0);
        func_0x0c1e44d8(uVar2,0);
        func_0x0c1b913a(uVar2,0x130);
        func_0x0c1c308a(uVar2,1,0);
        uVar4 = func_0x0c1c073c(uVar8,iVar1 + -1);
        func_0x0c1bc8b8(uVar2,uVar4,0xe,0,10);
        func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar7 + 0x24));
        FUN_0c2d858c(uVar3,uVar8);
        func_0x0c269448();
      }
    }
    else {
      func_0x0c1c2cf2(uRam200d06ac);
      func_0x0c1bba44(uVar3,0x10);
      uVar8 = func_0x0c1debbc(uVar3);
      func_0x0c44f0b8();
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar8,uVar2,0);
      func_0x0c1c304a(uVar8,0x99,0);
      func_0x0c1e44d8(uVar8,0);
      func_0x0c1b913a(uVar8,0x130);
      func_0x0c1c308a(uVar8,1,0);
      func_0x0c1bafe2(uVar8,2,0,0x3c);
      if (*(int *)(iVar7 + 0x1c) != 0) {
        func_0x0c1e3e08(uVar8);
      }
      uVar8 = func_0x0c1bf09c(uVar3);
      func_0x0c1c309a(uVar8,0x30,0);
      func_0x0c1baf58(uVar8,0x144,0x27d1);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar8,uVar2,0);
      func_0x0c1f0074(uVar8,0);
      func_0x0c1c2f4a(uVar8,0x19,0);
      func_0x0c1be9ee(uVar8,0);
      func_0x0c1c2faa(uVar8,0);
      uVar2 = func_0x0c1c073c(uVar3,0);
      func_0x0c1bc8b8(uVar8,uVar2,0xe,0,0x14);
      func_0x0c269448(uVar8);
      if (*(int *)(iVar7 + 0x24) != 0) {
        func_0x0c06b0e8(7,0x2c6e3a8b);
        uVar8 = func_0x0c1debbc(uVar8);
        func_0x0c44f028();
        uVar2 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar8,uVar2,0);
        func_0x0c1e44d8(uVar8,0);
        func_0x0c1b913a(uVar8,0x130);
        func_0x0c1c308a(uVar8,1,0);
        func_0x0c1bafe2(uVar8,1,0x14,0x14);
        func_0x0c1e3e08(uVar8,*(undefined4 *)(iVar7 + 0x24));
      }
    }
    FUN_0c2d85e8(uVar3);
  }
  else {
    uVar8 = func_0x0c431870(uRam200d06ac,1);
    if (*(int *)(iVar7 + 0x24) == 0) {
      return;
    }
    func_0x0c06b0e8(7,0x2c6e3a8b);
    uVar3 = func_0x0c1debbc(uVar8);
    func_0x0c44f0b8();
    uVar8 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar8,0);
    func_0x0c1e44d8(uVar3,0);
    func_0x0c1b913a(uVar3,0x130);
    func_0x0c1c308a(uVar3,1,0);
    func_0x0c1bafe2(uVar3,1,10,0x18);
    uVar8 = *(undefined4 *)(iVar7 + 0x24);
LAB_0c2dbc5a:
    func_0x0c1e3e08(uVar3,uVar8);
  }
  return;
}


