// FUN_0c1d85c8 @ 0xc1d85c8  (thumb)

void FUN_0c1d85c8(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  if (*(int *)(param_2 + 0x24) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  bVar1 = *(byte *)(param_2 + 0x3c);
  if ((bVar1 & 0x10) == 0) {
    FUN_0c1d8498(*(undefined4 *)(param_2 + 0x30));
    *(uint *)(param_2 + 0x30) = bVar1 & 0x10;
  }
  return;
}


