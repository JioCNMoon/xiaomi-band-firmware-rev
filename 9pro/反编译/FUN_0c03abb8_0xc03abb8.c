// FUN_0c03abb8 @ 0xc03abb8  (thumb)

int FUN_0c03abb8(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200b11d0;
  if (param_1 != 0) {
    iVar1 = FUN_0c03ab74();
  }
  if (iVar1 == 0) {
    iVar1 = -3;
  }
  else {
    iVar1 = (((uint)*(ushort *)(iVar1 + 0x1e) << 0x19) >> 0x1e) + 1;
  }
  return iVar1;
}


