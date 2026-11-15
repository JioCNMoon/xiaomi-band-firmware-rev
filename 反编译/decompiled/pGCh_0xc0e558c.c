/* pGCh @ 0xc0e558c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pGCh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = _DAT_0c0e5954;
  iVar2 = *piRam0c0e55dc;
  if (iVar2 != 0) {
    piVar3 = piRam0c0e55dc;
    do {
      func_0x0c0e51c8(iVar2,0xb,uVar1,param_4,param_3,&stack0xffffffd4);
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    } while (iVar2 != 0);
  }
  return;
}

