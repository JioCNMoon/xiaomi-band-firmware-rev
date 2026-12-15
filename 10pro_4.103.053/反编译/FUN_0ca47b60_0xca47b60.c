// FUN_0ca47b60 @ 0xca47b60  (thumb)

int FUN_0ca47b60(int param_1,int param_2)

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
        *(byte *)(param_2 + 0x7e) = *(byte *)(param_2 + 0x7e) & 0xfe;
        return param_1;
      }
    }
  }
  return -1;
}


