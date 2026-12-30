// FUN_0c4d6378 @ 0xc4d6378  (thumb)

void FUN_0c4d6378(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbb7f5c,0x2cb7aa24,0x2cd29b54);
  if (iRam20114b1c != 0) {
    FUN_0c9b2db8(iRam20114b1c,2);
    FUN_0c9b2e1c(iRam20114b1c,0x1e);
    FUN_0c9af660(0x1e);
    FUN_0c981584(0x1d0003,2,1);
    FUN_0c130d20(6,0x2cbb7f80,0x2cb7aa24,0x2cd29b54,0x1e);
    iVar2 = FUN_0c4dcf58();
    if (iVar2 != 0) {
      iVar3 = FUN_0c9a12d0();
      iVar4 = FUN_0c9a38a0(iVar2);
      FUN_0c130d20(6,0x2cbb7fac,0x2cb7aa24,0x2cd29b54,iVar3,iVar4);
      cVar1 = FUN_0c4ba58c(0);
      if (iVar3 != 1) {
        if ((cVar1 == '\x03') && (iVar3 == 0)) {
          FUN_0c130d20(6,0x2cbb7fd8,0x2cb7aa24,0x2cd29b54,0,3);
        }
        else {
          FUN_0c9a31d0(iVar2,1,0);
          if ((iVar4 == 5) && (2 < iVar3)) {
            func_0x0c4c8870(iVar2,0xb,0);
          }
        }
      }
    }
    func_0x0c4c7ba8(param_1);
    uRam20114afc = 0;
  }
  return;
}


