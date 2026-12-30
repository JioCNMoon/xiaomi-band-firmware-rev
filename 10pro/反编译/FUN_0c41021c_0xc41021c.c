// FUN_0c41021c @ 0xc41021c  (thumb)

void FUN_0c41021c(void)

{
  int iVar1;
  int *piVar2;
  
  cRam2010dad8 = cRam2010dad8 + '\x01';
  if (cRam2010dad8 != '\x01') {
    return;
  }
  FUN_0c130d20(6,0x2cb8d20c,0x2cb8ce58,0x2cd1b464);
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    FUN_0c40f6a8();
  }
  else {
    uRam2010daf0 = FUN_0c131664(0);
    FUN_0c40f48c();
  }
  iVar1 = FUN_0c9e5048(0x2cdc30b0,&UNK_0c4cfc65,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8d198,0x2cb8ce58,0x2cd1b464,0x2cdc30b0);
    iVar1 = FUN_0c3ff4a4();
  }
  else {
    piVar2 = (int *)func_0x0c4c91a0(0x200cef44);
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb8d17c,0x2cb8ce58,0x2cd1b464);
      FUN_0c9e5108(iVar1);
      return;
    }
    *piVar2 = iVar1;
    iVar1 = FUN_0c3ff4a4();
  }
  if (iVar1 != 0) {
    FUN_0c40f48c();
  }
  FUN_0c981584(0x130001,2,1);
  FUN_0c40f5b0();
  return;
}


