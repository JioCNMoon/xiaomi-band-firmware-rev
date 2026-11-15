//  @ 0xc2d91e4  (thumb)

void FUN_0c2d91e4(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3112);
  if (*(char *)(iVar6 + 0x198) == '\0') {
    if (*(char *)(iVar6 + 0x1a8) == '\0') {
      if (*(char *)(iVar6 + 0x19a) == '\0') {
        if (*(char *)(iVar6 + 0x19c) == '\0') {
          return;
        }
        func_0x0c06b0e8(7,0x2c6e326e,(int)*(char *)(iVar6 + 0x1a4));
        func_0x0c06b0e8(7,0x2c6e328e,(int)*(char *)(iVar6 + 0x1a5));
        uVar5 = *(uint *)(iVar6 + 0x1a0);
        uVar4 = 0x2c6e32ae;
      }
      else {
        uVar5 = (uint)*(byte *)(iVar6 + 0x19b);
        uVar4 = 0x2c6e3256;
      }
    }
    else {
      func_0x0c06b0e8(7,0x2c6e31da,(int)*(char *)(iVar6 + 0x1b0));
      func_0x0c06b0e8(7,0x2c6e3200,(int)*(char *)(iVar6 + 0x1b1));
      uVar5 = *(uint *)(iVar6 + 0x1ac);
      uVar4 = 0x2c6e3226;
    }
    func_0x0c06b0e8(7,uVar4,uVar5);
  }
  else {
    cVar1 = *(char *)(iVar6 + 0x199);
    func_0x0c06b0e8(7,0x2c6e3132,cVar1);
    iVar6 = iRam200d06ac;
    if (cVar1 == '\x02') {
      iVar2 = func_0x0c1c075e(iRam200d06ac);
      uVar4 = func_0x0c1bf09c(iVar6);
      func_0x0c1c309a(uVar4,0x30,0);
      func_0x0c1baf58(uVar4,0x144,0x27d1);
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar4,uVar3,0);
      func_0x0c1c2f4a(uVar4,0x19,0);
      func_0x0c1be9ee(uVar4,0);
      func_0x0c1c2faa(uVar4,0);
      uVar3 = func_0x0c1c073c(iRam200d06ac,iVar2 + -2);
      func_0x0c1bc8b8(uVar4,uVar3,0xe,0,0x14);
      uVar4 = func_0x0c1debbc(uVar4);
      func_0x0c44f0b8();
      uVar3 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar4,uVar3,0);
      func_0x0c1c304a(uVar4,0xff,0);
      func_0x0c1e44d8(uVar4,0);
      func_0x0c1b913a(uVar4,0x130);
      func_0x0c1c308a(uVar4,2,0);
      func_0x0c1bafe2(uVar4,2,0);
      func_0x0c1e3e08(uVar4,0x2c6e314e);
    }
    else {
      if (cVar1 == '\x03') {
        if (iRam200d06ac == 0) {
          func_0x0c06b0e8(3,0x2c6e3190);
        }
        else {
          uVar4 = func_0x0c1c073c(iRam200d06ac,1);
          func_0x0c1e3e08(uVar4,0x2c6e3177);
        }
      }
      func_0x0c06b0e8(7,0x2c6e31ab);
    }
  }
  return;
}


