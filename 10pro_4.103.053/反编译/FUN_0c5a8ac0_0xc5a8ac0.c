// FUN_0c5a8ac0 @ 0xc5a8ac0  (thumb)

void FUN_0c5a8ac0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_2 + 0xc6) << 1;
  *(char *)(param_1 + 0x1e8) = (char)uVar1;
  FUN_0ca4ef40(6,0,0x2cc378a4,0x2cc37010,uVar1 & 0xff);
  return;
}


