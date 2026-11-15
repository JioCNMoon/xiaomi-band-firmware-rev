//  @ 0xc2d9020  (thumb)

void FUN_0c2d9020(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  iVar5 = *param_1;
  func_0x0c06b0e8(7,0x2c6e308c);
  if ((*(char *)(iVar5 + 0x1e8) != '\0') || (*(char *)(iVar5 + 0x1ee) != '\0')) {
    func_0x0c1c2cf2(uRam200d06ac);
    func_0x0c1bba44(uRam200d06ac,0x10);
    uVar1 = func_0x0c1debbc(uRam200d06ac);
    func_0x0c44f0b8();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0x99,0);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1bafe2(uVar1,2,0,0x3c);
    func_0x0c1e3e08(uVar1,0x200d0364);
    uVar2 = func_0x0c1debbc(uRam200d06ac);
    func_0x0c44f0b8();
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    func_0x0c1c304a(uVar2,0xff,0);
    func_0x0c1e44d8(uVar2,0);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1e3e08(uVar2,0x2c6e304e);
    func_0x0c1bc8b8(uVar2,uVar1,0xe,0,10);
    FUN_0c2d85e8(uRam200d06ac);
    if (*(char *)(iVar5 + 0x1e8) != '\0') {
      func_0x0c06b0e8(7,0x2c6e30b8,*(undefined1 *)(iVar5 + 0x1ea));
      func_0x0c06b0e8(7,0x2c6e30d0,*(undefined2 *)(iVar5 + 0x1ec));
      if (*(char *)(iVar5 + 0x1ea) != '\0') {
        return;
      }
      func_0x0c260b3c(*(undefined2 *)(iVar5 + 0x1ec),0,0,uStack_2c,0,0,0);
      FUN_0c2d502c();
    }
    if (*(char *)(iVar5 + 0x1ee) != '\0') {
      iVar7 = 0x2c6e51d8;
      func_0x0c06b0e8(7,0x2c6e30e7,*(undefined4 *)(iVar5 + 0x1f0));
      iVar6 = 0;
      do {
        iVar4 = func_0x0c434c78(*(undefined4 *)(iVar5 + 0x1f0),*(undefined4 *)(iVar7 + 4));
        if (iVar4 == 0) {
          func_0x0c066740(0x200d0648,8);
          uRam200d0648 = *(undefined2 *)(iVar6 * 0xc + 0x2c6e51e0);
          iRam200d064c = iVar4;
          func_0x0c428df0();
          return;
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0xc;
      } while (iVar6 != 0xf);
      func_0x0c06b0e8(7,0x2c6e30fd);
    }
  }
  return;
}


