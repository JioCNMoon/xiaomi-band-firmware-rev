// squeeze_token @ 0xc91e174  (FUN_0c3a2658)

void squeeze_token(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fbec(param_2);
  if (iVar1 < -0x168) {
    iVar1 = -0x168;
  }
  if (0x167 < iVar1) {
    iVar1 = 0x168;
  }
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 8;
  *(short *)(param_1 + 0x25c) = (short)iVar1;
  return;
}


