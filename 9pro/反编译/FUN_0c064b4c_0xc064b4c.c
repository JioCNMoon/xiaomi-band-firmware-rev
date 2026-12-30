// FUN_0c064b4c @ 0xc064b4c  (thumb)

int FUN_0c064b4c(int param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 != 0) {
    if (param_1 == -1) {
      return -1;
    }
    if ((-1 < *(int *)(param_2 + 0x18)) && ((int)((uint)*(ushort *)(param_2 + 0x6c) << 0x1f) < 0)) {
      bVar1 = *(byte *)(param_2 + 0x6f);
      if (bVar1 < 2) {
        *(char *)(param_2 + (uint)bVar1 + 0x70) = (char)param_1;
        *(byte *)(param_2 + 0x6f) = bVar1 + 1;
        return param_1;
      }
    }
  }
  return -1;
}


