// FUN_0c46f0a4 @ 0xc46f0a4  (thumb)

void FUN_0c46f0a4(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c4abaac(param_2);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x167 < (int)uVar1) {
    uVar1 = 0x168;
  }
  *(short *)(param_1 + 0xaa) = (short)uVar1;
  *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 8;
  return;
}


