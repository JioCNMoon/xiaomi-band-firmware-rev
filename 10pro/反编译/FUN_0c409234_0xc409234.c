// FUN_0c409234 @ 0xc409234  (thumb)

void FUN_0c409234(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) | 8;
  }
  return;
}


