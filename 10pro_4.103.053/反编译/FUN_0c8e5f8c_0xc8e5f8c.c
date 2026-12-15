// FUN_0c8e5f8c @ 0xc8e5f8c  (thumb)

void FUN_0c8e5f8c(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = param_2 + -1;
  }
  FUN_0c19e0bc();
  while (iVar1 = FUN_0c19f250(param_1,param_2), iVar1 != 0) {
    iVar1 = FUN_0c19d8b0(param_1,0xfffffffe);
    if (iVar1 != 0) {
      (*param_3)(param_1,param_4);
    }
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  return;
}


