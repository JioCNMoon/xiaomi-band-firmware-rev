// openPage @ 0xc31b428  (thumb)

int openPage(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam200d4eac + 0x10);
  while ((iVar2 != 0 &&
         ((iVar1 = func_0x0c31690c(param_1,iVar2 + 4), iVar1 == 0 ||
          (((uint)*(ushort *)(iVar2 + 0xe) << 0x14) >> 0x1c != param_2))))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


