// FUN_0c1267b0 @ 0xc1267b0  (FUN_0c3a2658)

undefined4 FUN_0c1267b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c135438();
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)(iVar1 + 0x68) = param_1;
  return uVar2;
}


