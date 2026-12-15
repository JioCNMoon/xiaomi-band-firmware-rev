// FUN_0c957214 @ 0xc957214  (thumb)

int FUN_0c957214(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccea1c8);
    iVar2 = -0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c957e70();
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccea150,0x2ce0d9e4,0x2cc2bd88,param_1);
      iVar2 = -0x13;
    }
    else if ((code *)*puVar1 == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccea1ec,0x2ce0d9e4,0x2cc2bd88,param_1);
      iVar2 = -0x8a;
    }
    else {
      iVar2 = (*(code *)*puVar1)(param_2,param_3,param_4);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2ccea220,0x2ce0d9e4,0x2cc2bd88,param_1,param_2,iVar2);
        return iVar2;
      }
    }
  }
  return iVar2;
}


