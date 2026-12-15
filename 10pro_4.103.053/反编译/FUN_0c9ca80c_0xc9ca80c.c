// FUN_0c9ca80c @ 0xc9ca80c  (thumb)

void FUN_0c9ca80c(int param_1)

{
  int iVar1;
  
  FUN_0c9ca7fc();
  iVar1 = iRam201200c8 + param_1 * 0x20;
  do {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x80;
  } while (-1 < *(int *)(iVar1 + 8) << 0x18);
  return;
}


