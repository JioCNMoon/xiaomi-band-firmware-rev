// FUN_0c9e7cf4 @ 0xc9e7cf4  (FUN_0c3a2658)

undefined4 FUN_0c9e7cf4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = func_0x0ca00d50();
  func_0x0c609f5c(param_1,uVar1);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  func_0x0c6090bc(param_1,0xfffffffe);
  puVar3 = (undefined4 *)func_0x0c60b0b0(param_1,8,1);
  *(undefined2 *)(puVar3 + 1) = 1;
  *puVar3 = uVar1;
  func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb95fc);
  func_0x0c60aa1c(param_1,0xfffffffe);
  func_0x0c609f5c(param_1,uVar1);
  func_0x0c609338(param_1,0xfffffffe);
  func_0x0c60a8d8(param_1,0xfff0b9d8);
  return 1;
}


