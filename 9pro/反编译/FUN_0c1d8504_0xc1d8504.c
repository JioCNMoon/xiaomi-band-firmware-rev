// FUN_0c1d8504 @ 0xc1d8504  (thumb)

void FUN_0c1d8504(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 0x28);
  if ((bVar1 & 1) == 0) {
    FUN_0c1d8498(*(undefined4 *)(param_2 + 0x24));
    *(uint *)(param_2 + 0x24) = bVar1 & 1;
  }
  return;
}


