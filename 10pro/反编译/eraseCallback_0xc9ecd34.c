// eraseCallback @ 0xc9ecd34  (FUN_0c3a2658)

undefined4 eraseCallback(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c13903c(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0xfffffffe;
    piVar2 = (int *)func_0x0ca00608(0xcaae965,0);
    puVar1 = (undefined4 *)func_0x0c60b0b0(param_1,4,1);
    *puVar1 = piVar2;
    func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb96c4);
    func_0x0c60aa1c(param_1,0xfffffffe);
    func_0x0c609f5c(param_1,piVar2);
    func_0x0c609338(param_1,0xfffffffe);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
    func_0x0c609d88(param_1);
    while (iVar3 = func_0x0c60af14(param_1,1), iVar3 != 0) {
      iVar3 = func_0x0c609598(param_1,0xfffffffe);
      if (iVar3 != 0) {
        func_0x0c9ecb8c(param_1,piVar2,0x2cdc0c24);
      }
      func_0x0c6090bc(param_1,0xfffffffe);
    }
    func_0x0c609128(param_1,1,0xffffffff);
    func_0x0c6090bc(param_1,0xfffffffe);
    if (*piVar2 == 0) {
      func_0x0ca00aa0(piVar2);
    }
    return 1;
  }
  uVar4 = func_0x0c60b864(param_1,0x2ccb98bc);
  return uVar4;
}


