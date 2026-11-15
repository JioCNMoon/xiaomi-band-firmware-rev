//  @ 0xc28b284  (thumb)

void FUN_0c28b284(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x0c1d8498();
    }
    iVar1 = func_0x0c1d78e8(param_3 << 2);
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      func_0x0c1d97ec(3,0x2c6c4083,0x5d,0x2c6c6395,0x2c75253b);
    }
    else {
      func_0x0c1ba740(iVar1,param_2,param_3 << 2);
      *(int *)(param_1 + 0x3c) = param_3;
    }
  }
  return;
}


