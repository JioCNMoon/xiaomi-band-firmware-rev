// FUN_0c197b2c @ 0xc197b2c  (thumb)

bool FUN_0c197b2c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = *(uint *)(iVar1 + 0x44) <= *(uint *)(*(int *)(iVar1 + 0x54) + 0x8c);
  if (bVar2) {
    *(undefined1 *)(iVar1 + 0x5c) = 0x13;
  }
  return bVar2;
}


