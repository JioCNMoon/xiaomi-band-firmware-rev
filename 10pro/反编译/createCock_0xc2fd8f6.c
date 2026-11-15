// createCock @ 0xc2fd8f6  (FUN_0c3a2658)

undefined4 createCock(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 0) {
    param_3 = param_3 + 4;
  }
  iVar1 = func_0x0c75e0c0(param_1,param_2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55d7c,0x2ccffc0c,iVar1);
  }
  return 1;
}


