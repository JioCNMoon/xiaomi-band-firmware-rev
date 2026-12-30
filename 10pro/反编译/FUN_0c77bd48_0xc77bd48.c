// FUN_0c77bd48 @ 0xc77bd48  (thumb)

void FUN_0c77bd48(void)

{
  int iVar1;
  uint uVar2;
  
  while (iVar1 = FUN_0c72aee8(*piRam2013c488 + 0x28), iVar1 != 0) {
    uVar2 = (uint)*(byte *)(iVar1 + 9);
    if (uVar2 < 3) {
      if (uVar2 != 0) {
        if (*(short *)(iVar1 + 0x14) != 0) {
          FUN_0c77a36c(*(short *)(iVar1 + 0x14),0x13);
        }
        if (*(short *)(iVar1 + 0x10) != 0) {
          FUN_0c77a36c(*(short *)(iVar1 + 0x10),0x11);
        }
        FUN_0c77a3a8(iVar1 + 0x10);
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
    }
    else if (uVar2 - 3 < 2) {
      FUN_0c77e200(iVar1,1);
    }
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfbff;
  }
  FUN_0c77bcb0();
  FUN_0c745ac4(0x11,0);
  FUN_0c745ac4(0x13,0);
  FUN_0c73e434(0x2cda06b0);
  FUN_0c764c18(&UNK_0c83df09);
  if (-1 < (int)((uint)*(ushort *)(*piRam2013c488 + 6) << 0x1e)) {
    return;
  }
  FUN_0c77eb08();
  return;
}


