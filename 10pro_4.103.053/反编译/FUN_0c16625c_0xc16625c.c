// FUN_0c16625c @ 0xc16625c  (thumb)

void FUN_0c16625c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c195b84();
  iVar2 = func_0x0c195b5c(param_1);
  iVar3 = piVar1[0x19];
  if (iVar2 == 0) {
    if ((iVar3 != 0) && (piVar1[0x19] = iVar3 + -1, iVar3 + -1 == 0)) {
      if (0 < *piVar1) {
        func_0x0c196014(piVar1 + 1);
      }
      *(byte *)(piVar1[0x1a] + 0x14) = *(byte *)(piVar1[0x1a] + 0x14) | 1;
      return;
    }
  }
  else if (-1 < iVar3) {
    if (iVar3 == 0) {
      if (*piVar1 < 1) {
        FUN_0c179298(piVar1[0x1a]);
        iVar3 = piVar1[0x19];
      }
      else {
        func_0x0c195ec4(piVar1 + 1,8,0x1c05201d);
        FUN_0c179298(piVar1[0x1a]);
        iVar3 = piVar1[0x19];
      }
    }
    piVar1[0x19] = iVar3 + 1;
  }
  return;
}


