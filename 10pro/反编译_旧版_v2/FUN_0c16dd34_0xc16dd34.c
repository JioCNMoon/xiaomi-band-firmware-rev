// FUN_0c16dd34 @ 0xc16dd34  (FUN_0c3a2658)

undefined4 FUN_0c16dd34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = func_0x0c16dbfc();
  if (*(char *)(param_1 * 2 + 0x200fe488 + param_2) == '\0') {
    uVar2 = 1;
  }
  else {
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 0x30) = 1;
      uVar3 = *(uint *)(iVar1 + 0x34) | 2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      uVar3 = *(uint *)(iVar1 + 0x34) | 1;
    }
    *(uint *)(iVar1 + 0x34) = uVar3;
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 0x8000;
    uVar2 = 0;
  }
  return uVar2;
}


