// FUN_0c319276 @ 0xc319276  (thumb)

byte FUN_0c319276(int param_1)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0x46);
  if (bVar2 != 0) {
    for (iVar1 = *(int *)(param_1 + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      if (*(byte *)(iVar1 + 0xb) == 0) {
        return 0;
      }
      if (bVar2 <= *(byte *)(iVar1 + 0xb)) {
        FUN_0c3191c6(*(undefined4 *)(param_1 + 0x18));
        return 4;
      }
    }
    bVar2 = 0;
  }
  return bVar2;
}


