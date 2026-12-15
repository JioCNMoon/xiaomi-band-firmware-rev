// FUN_0c80de64 @ 0xc80de64  (thumb)

undefined4 FUN_0c80de64(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 8) == 'K') {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      FUN_0c80dca4();
      return 1;
    }
  }
  return 0;
}


