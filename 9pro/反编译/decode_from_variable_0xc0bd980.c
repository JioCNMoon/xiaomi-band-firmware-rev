// decode_from_variable @ 0xc0bd980  (thumb)

int decode_from_variable
              (undefined4 param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
              int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  
  if ((param_3 & 7) == 0) {
    param_6 = param_6 + param_3;
    param_5 = param_5 + param_3;
    if (param_2 == 1) {
      while( true ) {
        iVar2 = param_6 - param_3;
        if (param_3 == 0) break;
        FUN_0c0a7b60(iVar2,param_5 - param_3,param_4,8);
        iVar1 = FUN_0c0bd574(param_1,iVar2,iVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
        func_0x0c4349f0(param_4,iVar2,8);
        param_3 = param_3 - 8;
      }
    }
    else {
      while( true ) {
        iVar2 = param_6 - param_3;
        if (param_3 == 0) break;
        func_0x0c4349f0(auStack_28);
        iVar1 = FUN_0c0bd574(param_1,param_5 - param_3,iVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_0c0a7b60(iVar2,iVar2,param_4,8);
        func_0x0c4349f0(param_4,auStack_28);
        param_3 = param_3 - 8;
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -0x32;
  }
  return iVar2;
}


