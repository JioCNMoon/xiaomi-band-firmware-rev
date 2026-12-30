// FUN_0c543ccc @ 0xc543ccc  (thumb)

void FUN_0c543ccc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 1) || (iVar1 == 0x12)) {
    func_0x0c4c8d60(param_1,0x2cbc5e58,param_3,param_2,param_4);
  }
  else {
    if (iVar1 != 9) {
      func_0x0c4c8d60(param_1,0x2cbc5e58,param_2,param_3,param_4);
      func_0x0c4c9160(param_1,0);
      return;
    }
    if (param_2 < 0) {
      if (param_3 < 0) {
        func_0x0c4c8d60(param_1,0x2cbce5cc,-param_2,-param_3,param_4);
      }
      else {
        func_0x0c4c8d60(param_1,0x2cbce5c0,-param_2,param_3,param_4);
      }
    }
    else {
      func_0x0c4c8d60(param_1,0x2cbce5b4,param_2,param_3,param_4);
    }
  }
  func_0x0c4c9160(param_1,0);
  return;
}


