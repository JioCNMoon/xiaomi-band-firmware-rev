// FUN_0c13e74c @ 0xc13e74c  (thumb)

uint FUN_0c13e74c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = func_0x0c195d2c(param_1,param_2,0x3c);
  if ((iVar2 == 0) || (bVar1 = func_0x0c195d2c(param_1,param_2,0x3e), bVar1 < 3)) {
    uVar6 = 0;
  }
  else {
    iVar4 = func_0x0c195d2c(param_1,param_2,0x42);
    iVar3 = func_0x0c195d2c(param_1,param_2,0x40);
    uVar6 = func_0x0c195d2c(param_1,param_2,0x41);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar5 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    uVar6 = iVar2 / 2 + 1 + iVar4 + iVar5;
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  }
  iVar2 = func_0x0c195d2c(param_1,param_2,0x38);
  if ((iVar2 != 0) && (bVar1 = func_0x0c195d2c(param_1,param_2,0x3a), 2 < bVar1)) {
    iVar3 = func_0x0c195d2c(param_1,param_2,0x3b);
    if ((int)uVar6 < iVar2 + iVar3) {
      uVar6 = iVar2 + iVar3;
    }
  }
  iVar3 = func_0x0c195d2c(param_1,param_2,0x68);
  iVar2 = func_0x0c195d2c(param_1,param_2,0x69);
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  if (0 < iVar2) {
    uVar6 = uVar6 + iVar2;
  }
  return uVar6;
}


