// FUN_0c2d16f4 @ 0xc2d16f4  (FUN_0c3a2658)

undefined4 FUN_0c2d16f4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c112ae8(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


