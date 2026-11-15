// initWeakRef @ 0xc9ecb08  (FUN_0c3a2658)

undefined4 initWeakRef(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c13903c(0xc);
  if (iVar1 != 0) {
    func_0x0ca000f0();
    piVar2 = (int *)func_0x0c60b0b0(param_1,4,1);
    *piVar2 = iVar1;
    func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb95ac);
    func_0x0c60aa1c(param_1,0xfffffffe);
    func_0x0c609f5c(param_1,iVar1);
    func_0x0c609338(param_1,0xfffffffe);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
    func_0x0c609128(param_1,1);
    invokeCallbackCount(param_1);
    func_0x0c6090bc(param_1,0xfffffffe);
    return 1;
  }
  uVar3 = func_0x0c60b864(param_1,0x2ccb98bc);
  return uVar3;
}


