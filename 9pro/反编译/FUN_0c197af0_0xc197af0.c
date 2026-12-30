// FUN_0c197af0 @ 0xc197af0  (thumb)

bool FUN_0c197af0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = *(uint *)(iVar1 + 0x3c) <= *(uint *)(*(int *)(iVar1 + 0x54) + 0x8c);
  if (bVar2) {
    *(undefined1 *)(iVar1 + 0x5c) = 0x12;
  }
  return bVar2;
}


