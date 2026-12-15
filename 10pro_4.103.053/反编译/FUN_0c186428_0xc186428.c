// FUN_0c186428 @ 0xc186428  (thumb)

void FUN_0c186428(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  if (*(int *)(param_2 + 0x34) != 0) {
    FUN_0c143ae8();
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  bVar1 = *(byte *)(param_2 + 0x54);
  if ((bVar1 & 0x10) != 0) {
    return;
  }
  FUN_0c17a334(*(undefined4 *)(param_2 + 0x40));
  *(uint *)(param_2 + 0x40) = bVar1 & 0x10;
  return;
}


