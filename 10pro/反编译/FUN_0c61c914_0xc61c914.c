// FUN_0c61c914 @ 0xc61c914  (thumb)

int FUN_0c61c914(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x32);
  do {
    uVar1 = uVar1 - 1;
    if (uVar1 == 0xffffffff) {
      return 0;
    }
    iVar2 = **(int **)(*(int *)(param_1 + 8) + 0x44) + (*(int *)(param_1 + 0x28) + uVar1) * 0x18;
  } while (*(char *)(iVar2 + 9) == '\x03');
  return *(byte *)(iVar2 + 10) + 1;
}


