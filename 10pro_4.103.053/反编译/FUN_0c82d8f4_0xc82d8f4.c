// FUN_0c82d8f4 @ 0xc82d8f4  (thumb)

int FUN_0c82d8f4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbdead4;
  }
  else {
    iVar1 = FUN_0c5f6ed4();
    if (iVar1 != 0) {
      func_0x0c596248(iVar1,0x20000064,0x200007d1);
      func_0x0c596930(iVar1,0x20115844,0);
      func_0x0c596930(iVar1,0x20115850,1);
      func_0x0c5964b8(iVar1,0x12);
      if (param_2 == 0) {
        func_0x0c595f40();
        return iVar1;
      }
      func_0x0c596678(iVar1,1);
      return iVar1;
    }
    uVar2 = 0x2ccb2680;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded284,uVar2);
  return 0;
}


