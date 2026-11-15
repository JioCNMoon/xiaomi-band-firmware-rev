//  @ 0xc2930fc  (thumb)

int FUN_0c2930fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
      func_0x0c3bda96(iVar1,param_2);
      func_0x0c1bafe2(iVar1,5,0,0xfffffffc);
      func_0x0c1c1158(iVar1,param_3,7,param_4);
      return iVar1;
    }
    uVar2 = 0x2c6b770e;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9886,uVar2);
  return 0;
}


