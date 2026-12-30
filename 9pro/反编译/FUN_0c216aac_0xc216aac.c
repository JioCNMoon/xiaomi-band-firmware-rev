// FUN_0c216aac @ 0xc216aac  (thumb)

int FUN_0c216aac(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200cae3c;
  if (iRam200cae3c != 0) {
    if (param_1 < (int)(uint)*(ushort *)(iRam200cae3c + 8)) {
      iVar1 = *(int *)(iRam200cae3c + 0xc) + param_1 * 0x20;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


