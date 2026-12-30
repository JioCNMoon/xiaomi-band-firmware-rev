// FUN_0c398b1c @ 0xc398b1c  (thumb)

void FUN_0c398b1c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c065b16(param_2);
  if (iVar1 < -0x168) {
    iVar1 = -0x168;
  }
  if (0x167 < iVar1) {
    iVar1 = 0x168;
  }
  *(short *)(param_1 + 0x242) = (short)iVar1;
  *(byte *)(param_1 + 0x25a) = *(byte *)(param_1 + 0x25a) | 8;
  return;
}


