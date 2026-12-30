// FUN_0c27aaa8 @ 0xc27aaa8  (thumb)

void FUN_0c27aaa8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6)

{
  int iVar1;
  
  iVar1 = FUN_0c25f9e4(param_1,param_4,param_6,param_4,param_4);
  if (((param_6 != 0) && (*(int *)(param_2 + 0x14) != 0)) && (iVar1 == 0)) {
    iVar1 = *param_5;
    while( true ) {
      if (iVar1 == 0) {
        FUN_0c26edb0(0x201036ac,0x2cb4c414,param_3,param_6);
        return;
      }
      if (param_5[1] == param_6) break;
      param_5 = param_5 + 2;
      iVar1 = *param_5;
    }
    FUN_0c26edb0(0x201036ac,0x2cb4c438,param_3);
  }
  return;
}


