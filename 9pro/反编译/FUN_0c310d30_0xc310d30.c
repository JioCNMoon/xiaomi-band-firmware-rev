// FUN_0c310d30 @ 0xc310d30  (thumb)

int FUN_0c310d30(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x60) == iVar1) break;
    if (*(ushort *)(iVar1 + 0x14) == param_2) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + -8);
  }
  return 0;
}


