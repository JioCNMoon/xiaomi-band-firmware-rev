// FUN_0c3bebf8 @ 0xc3bebf8  (thumb)

int FUN_0c3bebf8(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(short *)(param_1 + 0x50);
  if (((iVar1 != -1) && (iVar1 = (int)(short)(*(short *)(param_1 + 0x50) + -1), iVar1 == -1)) &&
     (*(char *)(param_1 + 0x5b) == '\x01')) {
    iVar1 = (int)(short)(*(short *)(param_1 + 0x58) + -1);
  }
  return iVar1;
}


