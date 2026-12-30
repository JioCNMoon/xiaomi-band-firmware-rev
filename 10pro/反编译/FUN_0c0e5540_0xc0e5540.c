// FUN_0c0e5540 @ 0xc0e5540  (thumb)

void FUN_0c0e5540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x200c81b8;
  if (iRam200c81b8 != 0) {
    iVar1 = iRam200c81b8;
    do {
      FUN_0c0e5174(iVar1,param_1,param_2,param_4,param_3,&stack0xffffffd4);
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    } while (iVar1 != 0);
  }
  return;
}


