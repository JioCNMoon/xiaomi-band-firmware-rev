// FUN_0c4d6868 @ 0xc4d6868  (thumb)

void FUN_0c4d6868(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbb8198,0x2cb7aa24,0x2cd29bcc);
  if (cRam20114af1 != '\0') {
    FUN_0c4de488();
    uVar2 = func_0x0c4c7ed0(&UNK_0c595f19,100,0);
    func_0x0c4c7a28(uVar2,1);
  }
  cRam20114af1 = 0;
  if (iRam20114b1c != 0) {
    FUN_0c9b2c70(iRam20114b1c,10000);
    FUN_0c9b2b6c(iRam20114b1c,1);
    if ((iRam20114b1c != 0) && (iRam20114af8 != 0)) {
      func_0x0c4c80f0();
      if (cRam20114afc == '\0') {
        func_0x0c4c82c0(iRam20114af8);
        FUN_0c9b2e1c(iRam20114b1c,uRam20114b00);
        FUN_0c9b2d64(iRam20114b1c,1);
        FUN_0c9b2db8(iRam20114b1c,uRam200d537c);
        FUN_0c9b2a3c();
        FUN_0c9af660();
        if (cRam20114ae8 == '\0') {
          FUN_0c981584(0x1d0003,1);
        }
        cRam20114afc = '\x01';
      }
    }
  }
  FUN_0c4c6eb4(0x78);
  uVar2 = FUN_0c4ba58c(10);
  cVar1 = FUN_0c4ba58c(1);
  iVar3 = FUN_0c4cd81c(uVar2);
  if ((iVar3 != 0) && (cVar1 != '\x02')) {
    FUN_0c4c6eb4(0x4d);
    FUN_0c512f90();
    iVar3 = FUN_0c4dcf38();
    if (iVar3 != 0) {
      FUN_0c4c7584(0x4d);
    }
  }
  FUN_0c4ddabc(1);
  FUN_0c7a063c(&UNK_0c595e65,0);
  FUN_0c7a0608(&UNK_0c595e65,0);
  scrollbar_invalidate(0x15,1,0);
  return;
}


