// FUN_0c044070 @ 0xc044070  (FUN_0c3a2658)

undefined4 FUN_0c044070(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c04cfac();
  if (iVar1 == -1) {
    func_0x0c04cedc();
    uVar2 = 0;
  }
  else {
    func_0x0c04cedc();
    if (*param_3 < 0) {
      func_0x0c04ce14();
    }
    uVar2 = 1;
  }
  return uVar2;
}


