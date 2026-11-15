//  @ 0xc2d9b60  (thumb)

void FUN_0c2d9b60(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam200d05de == '\0') {
    cRam200d05de = '\x01';
  }
  iVar5 = *param_1;
  if (*(char *)(iVar5 + 0x18) != '\0') {
    func_0x0c1bba44(uRam200d06ac,0x10);
    uVar1 = func_0x0c1bf09c(uRam200d06ac);
    func_0x0c1c309a(uVar1,0x30,0);
    func_0x0c1baf58(uVar1,0x144,0x27d1);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar1,uVar2,0);
    func_0x0c1f0074(uVar1,0);
    func_0x0c1c2f4a(uVar1,0x19,0);
    func_0x0c1be9ee(uVar1,0);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c269448(uVar1);
    uVar2 = func_0x0c1c073c(uRam200d06ac,1);
    func_0x0c1bc8b8(uVar1,uVar2,0xe,0,0x20);
    if (*(int *)(iVar5 + 0x1c) != 0) {
      uVar2 = func_0x0c1debbc(uVar1);
      func_0x0c44f0b8();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar3,0);
      func_0x0c1c304a(uVar2,0xff,0);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1bafe2(uVar2,1,0);
      func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar5 + 0x1c));
    }
    if (*(int *)(iVar5 + 0x20) != 0) {
      iVar4 = func_0x0c1c075e(uVar1);
      uVar2 = func_0x0c1debbc(uVar1);
      func_0x0c433730();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar3,0);
      func_0x0c1c304a(uVar2,0x99,0);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x130);
      if (iVar4 == 0) {
        func_0x0c1bafe2(uVar2,1,0,0);
      }
      else {
        uVar3 = func_0x0c1c073c(uVar1,iVar4 + -1);
        func_0x0c1bc8b8(uVar2,uVar3,0xd,0,10);
      }
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar5 + 0x20));
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      iVar4 = func_0x0c1c075e(uVar1);
      uVar2 = func_0x0c1debbc(uVar1);
      func_0x0c433730();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar3,0);
      func_0x0c1c304a(uVar2,0x99,0);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1c308a(uVar2,2,0);
      if (iVar4 == 0) {
        func_0x0c1bafe2(uVar2,1,0,0);
      }
      else {
        uVar1 = func_0x0c1c073c(uVar1,iVar4 + -1);
        func_0x0c1bc8b8(uVar2,uVar1,0xd,0,10);
      }
      func_0x0c1e3e08(uVar2,*(undefined4 *)(iVar5 + 0x24));
    }
  }
  return;
}


