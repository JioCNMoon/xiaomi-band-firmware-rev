// FUN_0c29ddcc @ 0xc29ddcc  (thumb)

undefined4 FUN_0c29ddcc(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cb4d560);
  if (iVar1 != 0) {
    return 0xc;
  }
  if (param_4 == 0) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = sgateway(param_3,0,10);
  }
  if ((iVar1 != 0x23) && (iVar1 != 0x28)) {
    return 7;
  }
  *(int *)(param_1 + 0x40) = iVar1;
  return 0;
}


