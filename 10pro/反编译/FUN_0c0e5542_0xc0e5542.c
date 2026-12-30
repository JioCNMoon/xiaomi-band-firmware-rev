// FUN_0c0e5542 @ 0xc0e5542  (thumb)

void FUN_0c0e5542(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 *apuStack_28 [2];
  
  piVar2 = (int *)0x200c81b8;
  apuStack_28[0] = &stack0x00000004;
  if (iRam200c81b8 != 0) {
    iVar1 = iRam200c81b8;
    do {
      FUN_0c0e5174(iVar1,param_1,param_2,param_5,param_3,apuStack_28);
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    } while (iVar1 != 0);
  }
  return;
}


