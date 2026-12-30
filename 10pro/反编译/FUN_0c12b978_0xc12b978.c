// FUN_0c12b978 @ 0xc12b978  (thumb)

int FUN_0c12b978(int param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 != 0) {
    if (param_1 == -1) {
      return -1;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x7c) << 0x1f) < 0) {
      bVar1 = *(byte *)(param_2 + 0x7f);
      if (bVar1 < 2) {
        *(char *)(param_2 + (uint)bVar1 + 0x80) = (char)param_1;
        *(byte *)(param_2 + 0x7f) = bVar1 + 1;
        return param_1;
      }
    }
  }
  return -1;
}


