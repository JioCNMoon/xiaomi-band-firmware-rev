// FUN_0c497cdc @ 0xc497cdc  (thumb)

void FUN_0c497cdc(int param_1)

{
  int iVar1;
  
  FUN_0c497ccc();
  iVar1 = iRam200e2940 + param_1 * 0x20;
  do {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x80;
  } while (-1 < *(int *)(iVar1 + 8) << 0x18);
  return;
}


