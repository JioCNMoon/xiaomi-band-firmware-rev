//  @ 0xc2d8d74  (thumb)

void FUN_0c2d8d74(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(*param_1 + 0x14);
  if (iVar5 != 0) {
    func_0x0c06b0e8(7,0x2c6e2f9f,iVar5);
    uVar2 = uRam200b5ca4;
    func_0x0c06b0e8(7,0x2c6e2fb3,uRam200b5ca4);
    func_0x0c3cbbe4(uVar2);
    cVar1 = cRam200d05de;
    if (cRam200d05de == '\0') {
      cRam200d05de = '\x01';
    }
    if (iRam200d06a4 == 0) {
      func_0x0c06b0e8(3,0x2c6e2fe9);
    }
    else {
      func_0x0c4349c0(iRam200d06a4,0,0x404);
      func_0x0c0675c0(iRam200d06a4,iVar5,0x400);
      uVar4 = func_0x0c434888(iVar5);
      if (0x400 < uVar4) {
        func_0x0c0665b6(iRam200d06a4,0x2c6f6a07);
      }
    }
    func_0x0c06b0e8(6,0x2c6e3006,0x200d0364);
    if (cVar1 == '\0') {
      func_0x0c1c2cf2(uRam200d06ac);
      func_0x0c1bba44(uRam200d06ac,0x10);
      uVar2 = func_0x0c1debbc(uRam200d06ac);
      func_0x0c44f028();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar3,0);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1c308a(uVar2,1,0);
      func_0x0c1bafe2(uVar2,2,0,0xc);
      func_0x0c1e3e08(uVar2,0x200d0364);
      uRam200d0314 = func_0x0c1debbc(uRam200d06ac);
      func_0x0c44f028();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uRam200d0314,uVar3,0);
      func_0x0c1e44d8(uRam200d0314,0);
      func_0x0c1b913a(uRam200d0314,0x130);
      func_0x0c1c308a(uRam200d0314,1,0);
      func_0x0c1bc8b8(uRam200d0314,uVar2,0xe,0,0xc);
      func_0x0c1e3e08(uRam200d0314,iVar5);
      uVar4 = func_0x0c434888(iVar5);
      if (uVar4 < 0xb) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      func_0x0c1c308a(uRam200d0314,uVar2,0);
      uVar4 = func_0x0c434888(iVar5);
      if (200 < uVar4) {
        FUN_0c2d858c(uRam200d06ac,uRam200d0314);
      }
      FUN_0c2d85e8(uRam200d06ac);
    }
    else {
      func_0x0c1e3e08(uRam200d0314,iVar5);
    }
  }
  return;
}


