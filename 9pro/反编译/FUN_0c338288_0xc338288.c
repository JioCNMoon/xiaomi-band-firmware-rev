// FUN_0c338288 @ 0xc338288  (thumb)

int FUN_0c338288(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam200d5140 + 0x28);
  while ((iVar2 != 0 &&
         ((0x2ff < (*(uint *)(iVar2 + 8) & 0xff00) ||
          (iVar1 = FUN_0c06674e(iVar2,param_1,6), iVar1 != 0))))) {
    iVar2 = *(int *)(iVar2 + -4);
  }
  return iVar2;
}


