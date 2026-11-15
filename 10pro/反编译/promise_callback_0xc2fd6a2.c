// promise_callback @ 0xc2fd6a2  (FUN_0c3a2658)

undefined4 promise_callback(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return 7;
  }
  iVar1 = func_0x0c75c3bc();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55cb8,0x2ccffad8,iVar1,param_4);
  }
  return 1;
}


