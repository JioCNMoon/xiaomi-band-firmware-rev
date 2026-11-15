//  @ 0xc2e37bc  (thumb)

int FUN_0c2e37bc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c75d22a;
  }
  else {
    iVar1 = func_0x0c3bda64();
    if (iVar1 != 0) {
      func_0x0c1baf58(iVar1,0xa0,0x50);
      if (param_2 == 0) {
        return iVar1;
      }
      func_0x0c3bda96(iVar1,param_2);
      return iVar1;
    }
    uVar2 = 0x2c6b770e;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8c8c,uVar2);
  return 0;
}


