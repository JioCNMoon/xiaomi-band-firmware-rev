// FUN_0c7b1e3c @ 0xc7b1e3c  (FUN_0c3a2658)

uint FUN_0c7b1e3c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if ((param_1 != 0) &&
     (uVar1 = func_0x0c13083c(param_1,0x2cb5ad50,param_3,param_4,param_4), uVar1 != 0)) {
    if (*(char *)(param_1 + 0xb) == 't') {
      iVar2 = 0x6d - (uint)*(byte *)(param_1 + 0xc);
      if (iVar2 == 0) {
        iVar2 = 0x70 - (uint)*(byte *)(param_1 + 0xd);
      }
      uVar1 = (uint)(iVar2 == 0);
    }
    else {
      uVar1 = (uint)(*(char *)(param_1 + 0xb) == 't');
    }
  }
  return uVar1;
}


