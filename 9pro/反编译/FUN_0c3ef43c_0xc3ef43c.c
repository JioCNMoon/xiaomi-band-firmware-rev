// FUN_0c3ef43c @ 0xc3ef43c  (thumb)

void FUN_0c3ef43c(int param_1)

{
  uint *puStack_10;
  undefined4 uStack_c;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 0x80;
  puStack_10 = (uint *)(param_1 + 0x18);
  *puStack_10 = *(uint *)(param_1 + 0x18) & 0xfffffff3 | 8;
  uStack_c = 7;
  FUN_0c4686b6(&puStack_10,4);
  return;
}


