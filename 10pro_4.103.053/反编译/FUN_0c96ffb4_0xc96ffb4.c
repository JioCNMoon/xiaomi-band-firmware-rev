// FUN_0c96ffb4 @ 0xc96ffb4  (thumb)

undefined4 FUN_0c96ffb4(void)

{
  ushort uVar1;
  uint uVar2;
  
  if (cRam2011c16e == '\x02') {
    return 0xffffffff;
  }
  uRam200ebe92 = 0xff;
  uVar2 = FUN_0c971238(0x72);
  if (((uVar2 & 0x11) == 0x11) && (cRam2011c16e == '\x01')) {
    uRam2011c16c = FUN_0c971238(10);
    uVar1 = FUN_0c971238(0);
    FUN_0c9711dc(0,uVar1 | 1);
    FUN_0c96fee0();
    cRam2011c16e = 2;
    if (pcRam2011c164 != (code *)0x0) {
      (*pcRam2011c164)();
    }
    return 0;
  }
  cRam2011c16e = 0;
  return 0xfffffffa;
}


