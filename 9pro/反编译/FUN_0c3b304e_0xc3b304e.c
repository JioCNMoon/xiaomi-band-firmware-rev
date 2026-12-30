// FUN_0c3b304e @ 0xc3b304e  (thumb)

uint FUN_0c3b304e(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0c1c427c(*(undefined4 *)(param_1 + 8),0,0x55);
  bVar1 = FUN_0c1c427c(*(undefined4 *)(param_1 + 8),0,0x56);
  return uVar2 & 0xffffff | (uint)bVar1 << 0x18;
}


