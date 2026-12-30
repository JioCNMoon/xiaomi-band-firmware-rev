// FUN_0c3bec22 @ 0xc3bec22  (thumb)

int FUN_0c3bec22(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(short *)(param_1 + 0x50);
  if (((iVar1 != -1) &&
      (iVar1 = (int)(short)(*(short *)(param_1 + 0x50) + 1), *(short *)(param_1 + 0x58) == iVar1))
     && (iVar1 = *(byte *)(param_1 + 0x5b) - 1, iVar1 != 0)) {
    iVar1 = -1;
  }
  return iVar1;
}


