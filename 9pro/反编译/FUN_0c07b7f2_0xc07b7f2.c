// FUN_0c07b7f2 @ 0xc07b7f2  (thumb)

int FUN_0c07b7f2(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = param_1 + (*(byte *)(param_1 + 0x43f) + 3) * 8;
  bVar1 = *(byte *)(iVar2 + 0x42c) >> 6;
  if (bVar1 == 1) {
    param_2 = param_2 ^ 1;
    *(undefined1 *)(param_1 + 0x42e) = 0;
  }
  else {
    if (bVar1 != 2) {
      iVar2 = (uint)*(byte *)(param_1 + 0x440) + param_1;
      if (*(byte *)(iVar2 + 0x441) >> 6 == 1) {
        *(undefined1 *)(param_1 + 0x42e) = 0;
        *(byte *)(iVar2 + 0x441) =
             *(byte *)(iVar2 + 0x441) & 0xfe |
             ((byte)(((uint)*(byte *)(iVar2 + 0x441) << 0x1d) >> 0x1f) ^ (byte)param_2) & 1;
        return 0;
      }
      *(byte *)(param_1 + 0x42e) = (byte)param_2;
      return -param_2;
    }
    *(undefined1 *)(param_1 + 0x42e) = 0;
  }
  *(byte *)(iVar2 + 0x42c) = *(byte *)(iVar2 + 0x42c) & 0xfe | (byte)param_2 & 1;
  return 0;
}


