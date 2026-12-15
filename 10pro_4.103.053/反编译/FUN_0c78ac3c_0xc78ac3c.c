// FUN_0c78ac3c @ 0xc78ac3c  (thumb)

void FUN_0c78ac3c(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  if ((param_2 == 0) || (pbVar2 = *(byte **)(param_2 + 0xb00), pbVar2 == (byte *)0x0)) {
    return;
  }
  if (iRam200e42fc == 0x202) {
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x38) = pbVar2;
    *(byte **)(param_1 + 0x3c) = pbVar2 + 1;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined1 *)(param_1 + 0x36) = 0;
    return;
  }
  if (iRam200e42fc != 0x20a) {
    return;
  }
  bVar1 = pbVar2[0x3e];
  *(undefined4 *)(param_1 + 0x40) = 2;
  *(byte **)(param_1 + 0x38) = pbVar2 + 0x3e;
  *(byte **)(param_1 + 0x3c) = pbVar2 + 0x40;
  *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
  *(undefined1 *)(param_1 + 0x36) = 2;
  return;
}


