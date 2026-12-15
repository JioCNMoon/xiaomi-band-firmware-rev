// FUN_0c78ad5c @ 0xc78ad5c  (thumb)

void FUN_0c78ad5c(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  if ((param_2 != 0) && (pbVar2 = *(byte **)(param_2 + 0xb00), pbVar2 != (byte *)0x0)) {
    if (iRam200e42fc < 0x208) {
      if (0x205 < iRam200e42fc) {
        bVar1 = pbVar2[0xf4];
        *(undefined4 *)(param_1 + 0x40) = 4;
        *(byte **)(param_1 + 0x38) = pbVar2 + 0xf4;
        *(byte **)(param_1 + 0x3c) = pbVar2 + 0xf8;
        *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
        *(undefined1 *)(param_1 + 0x36) = 6;
        return;
      }
      if (iRam200e42fc == 0x202) {
        bVar1 = pbVar2[0x1e8];
        *(byte **)(param_1 + 0x38) = pbVar2 + 0x1e8;
        *(byte **)(param_1 + 0x3c) = pbVar2 + 0x1e9;
        *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(undefined1 *)(param_1 + 0x36) = 0;
      }
    }
    else if (iRam200e42fc == 0x20d) {
      bVar1 = *pbVar2;
      *(byte **)(param_1 + 0x38) = pbVar2;
      *(byte **)(param_1 + 0x3c) = pbVar2 + 4;
      *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(undefined1 *)(param_1 + 0x36) = 6;
      return;
    }
    return;
  }
  return;
}


