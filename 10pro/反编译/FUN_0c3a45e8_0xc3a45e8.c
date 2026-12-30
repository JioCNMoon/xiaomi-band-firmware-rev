// FUN_0c3a45e8 @ 0xc3a45e8  (thumb)

void FUN_0c3a45e8(int param_1,int param_2)

{
  uint uVar1;
  
  if (((*(char *)(param_1 + 0x5ea) != '\0') && (*(short *)(param_1 + 0xf0) == 0xd0)) &&
     (uVar1 = *(byte *)(param_2 + 0x8e) - 1 & 0xff, uVar1 < 8)) {
    *(uint *)(param_1 + 0x5f0) = (uint)*(ushort *)(uVar1 * 2 + 0x2cd13190);
    FUN_0c130d20(6,0x2cb78e74,0x2cb78308);
    return;
  }
  return;
}


