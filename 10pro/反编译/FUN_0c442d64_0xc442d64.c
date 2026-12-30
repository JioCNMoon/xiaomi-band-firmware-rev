// FUN_0c442d64 @ 0xc442d64  (thumb)

int FUN_0c442d64(uint param_1)

{
  int iVar1;
  
  if (iRam2010fe10 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iRam2010fe10;
    if (*(byte *)(iRam2010fe10 + 0x14) != param_1) {
      if (*(byte *)(iRam2010fe10 + 0x54) == param_1) {
        iVar1 = iRam2010fe10 + 0x40;
      }
      else if (*(byte *)(iRam2010fe10 + 0x94) == param_1) {
        iVar1 = iRam2010fe10 + 0x80;
      }
      else if (*(byte *)(iRam2010fe10 + 0xd4) == param_1) {
        iVar1 = iRam2010fe10 + 0xc0;
      }
      else if (*(byte *)(iRam2010fe10 + 0x114) == param_1) {
        iVar1 = iRam2010fe10 + 0x100;
      }
      else if (*(byte *)(iRam2010fe10 + 0x154) == param_1) {
        iVar1 = iRam2010fe10 + 0x140;
      }
      else if (*(byte *)(iRam2010fe10 + 0x194) == param_1) {
        iVar1 = iRam2010fe10 + 0x180;
      }
      else if (*(byte *)(iRam2010fe10 + 0x1d4) == param_1) {
        iVar1 = iRam2010fe10 + 0x1c0;
      }
      else {
        if (*(byte *)(iRam2010fe10 + 0x214) != param_1) {
          FUN_0c130d20(3,0x2cb966a8,0x2cb9669c,0x2cd1ec8c);
          return 0;
        }
        iVar1 = iRam2010fe10 + 0x200;
      }
    }
  }
  return iVar1;
}


