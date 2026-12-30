// FUN_0c5b15bc @ 0xc5b15bc  (thumb)

undefined4 FUN_0c5b15bc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb2f858;
  }
  else {
    if (param_2 != 0) {
      iVar1 = FUN_0c9fe7ac(0x2cbebfe0,param_1,param_2,1000);
      if (iVar1 != 1000) {
        FUN_0c130d20(3,0x2cbec000,0x2cbe9948,0x2cd3f6e8);
        return 0xffffffff;
      }
      return 0;
    }
    uVar2 = 0x2cb434f4;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f6e8,uVar2);
  return 0xffffffff;
}


