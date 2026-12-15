// FUN_0c46f0d0 @ 0xc46f0d0  (thumb)

void FUN_0c46f0d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c4abaac(param_2);
  if (iVar1 < -0x168) {
    iVar1 = -0x168;
  }
  if (0x167 < iVar1) {
    iVar1 = 0x168;
  }
  *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 8;
  *(short *)(param_1 + 0xac) = (short)iVar1;
  return;
}


