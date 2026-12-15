// FUN_0ca58824 @ 0xca58824  (thumb)

uint FUN_0ca58824(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 1) != '\x01') {
    return 0xfffffff7;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x48);
  if (1 < bVar1) {
    *(byte *)(*(int *)(param_1 + 4) + 0x48) = bVar1 - 1;
    return 0;
  }
  uVar2 = FUN_0ca6075c();
  return uVar2 & (int)uVar2 >> 0x1f;
}


