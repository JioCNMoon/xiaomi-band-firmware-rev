// FUN_0c9572c4 @ 0xc9572c4  (thumb)

int FUN_0c9572c4(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_5 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccea244,0x2ce0d9d4,0x2cc2bd88);
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c957e70();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccea150,0x2ce0d9d4,0x2cc2bd88,param_1);
      iVar1 = -0x13;
    }
    else if (*(code **)(iVar1 + 8) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccea26c,0x2ce0d9d4,0x2cc2bd88,param_1);
      iVar1 = -0x8a;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 8))(param_2,param_3,param_4,param_5,param_6);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2ccea2a4,0x2ce0d9d4,0x2cc2bd88,param_1,param_2,iVar1);
        return iVar1;
      }
    }
  }
  return iVar1;
}


