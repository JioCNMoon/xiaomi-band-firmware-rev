// FUN_0c8df4a0 @ 0xc8df4a0  (thumb)

undefined4 FUN_0c8df4a0(undefined4 param_1)

{
  int iVar1;
  char acStack_110 [256];
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef00);
  if (*(char *)(iVar1 + 8) != '\0') {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  iVar1 = func_0x0c5965c8(iVar1,acStack_110,0x100);
  if ((iVar1 == 0) && (acStack_110[0] != '\0')) {
    FUN_0c19e154(param_1,acStack_110);
    return 1;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


