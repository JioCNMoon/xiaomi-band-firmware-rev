// FUN_0c5b16dc @ 0xc5b16dc  (thumb)

undefined4 FUN_0c5b16dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb2f858;
  }
  else {
    if (param_2 != 0) {
      iVar1 = FUN_0c9fe7ac(0x2cbec060,param_1,param_2,0x44);
      if (iVar1 != 0x44) {
        FUN_0c130d20(3,0x2cbec080,0x2cbe9948,0x2cd3f6c0);
        return 0xffffffff;
      }
      return 0;
    }
    uVar2 = 0x2cb434f4;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f6c0,uVar2);
  return 0xffffffff;
}


