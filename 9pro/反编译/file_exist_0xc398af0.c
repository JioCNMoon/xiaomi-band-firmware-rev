// file_exist @ 0xc398af0  (thumb)

void file_exist(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = func_0x0c065b16(param_2);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x167 < (int)uVar1) {
    uVar1 = 0x168;
  }
  *(short *)(param_1 + 0x240) = (short)uVar1;
  *(byte *)(param_1 + 0x25a) = *(byte *)(param_1 + 0x25a) | 8;
  return;
}


