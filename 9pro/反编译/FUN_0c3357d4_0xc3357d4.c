// FUN_0c3357d4 @ 0xc3357d4  (thumb)

void FUN_0c3357d4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  while (iVar2 = FUN_0c30e9ca(*piRam200d5140 + 0x28), iVar2 != 0) {
    uVar3 = (uint)*(byte *)(iVar2 + 9);
    if (uVar3 < 3) {
      if (uVar3 != 0) {
        if (*(short *)(iVar2 + 0x14) != 0) {
          FUN_0c333ad8(*(short *)(iVar2 + 0x14),0x13);
        }
        if (*(short *)(iVar2 + 0x10) != 0) {
          FUN_0c333ad8(*(short *)(iVar2 + 0x10),0x11);
        }
        FUN_0c333052(iVar2 + 0x10);
        func_0x0c4349c0(iVar2 + 0x10,0,0x18);
      }
    }
    else if (uVar3 - 3 < 2) {
      FUN_0c335650(iVar2,1);
    }
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xfbff;
  }
  iVar2 = *piRam200d5140;
  for (piVar4 = (int *)(iVar2 + 8); piVar4 != (int *)(iVar2 + 0x28); piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      cVar1 = *(char *)(*piVar4 + 9);
      if (cVar1 == '\x03') {
        FUN_0c333660();
      }
      else if (cVar1 == '\x04') {
        FUN_0c331270();
      }
      FUN_0c333408(*piVar4,0);
    }
  }
  FUN_0c31a0b8(0x11,0);
  FUN_0c31a0b8(0x13,0);
  startPullUpRefresh(&UNK_0c3b37c1);
  if ((int)((uint)*(ushort *)(*piRam200d5140 + 6) << 0x1e) < 0) {
    FUN_0c332d80();
  }
  return;
}


