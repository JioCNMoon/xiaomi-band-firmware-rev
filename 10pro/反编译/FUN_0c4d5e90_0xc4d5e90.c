// FUN_0c4d5e90 @ 0xc4d5e90  (thumb)

void FUN_0c4d5e90(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbb7e10,0x2cb7aa24,0x2cd29bd8);
  FUN_0c4c7134(0x78);
  FUN_0c4c7134(0x4d);
  uVar2 = FUN_0c4ba58c(10);
  cVar1 = FUN_0c4ba58c(1);
  iVar3 = FUN_0c4cd81c(uVar2);
  if ((iVar3 != 0) && (cVar1 != '\x02')) {
    FUN_0c512f78();
  }
  FUN_0c4ddabc(0);
  if (iRam20114b1c != 0) {
    FUN_0c9b2bfc();
  }
  scrollbar_invalidate(0x15,0,0);
  FUN_0c981584(0x1d0003,0,1);
  return;
}


