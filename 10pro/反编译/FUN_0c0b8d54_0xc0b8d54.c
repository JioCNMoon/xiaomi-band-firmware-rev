// FUN_0c0b8d54 @ 0xc0b8d54  (thumb)

void FUN_0c0b8d54(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  if (*(int *)(param_2 + 0x34) != 0) {
    FUN_0c07c11c();
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  bVar1 = *(byte *)(param_2 + 0x54);
  if ((bVar1 & 0x10) != 0) {
    return;
  }
  FUN_0c0adae4(*(undefined4 *)(param_2 + 0x40));
  *(uint *)(param_2 + 0x40) = bVar1 & 0x10;
  return;
}


