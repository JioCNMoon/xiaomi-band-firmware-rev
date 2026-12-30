// FUN_0c34f0ec @ 0xc34f0ec  (thumb)

undefined4 FUN_0c34f0ec(void)

{
  ushort uVar1;
  uint uVar2;
  
  if (cRam2010715e == '\x02') {
    return 0xffffffff;
  }
  uRam200cc452 = 0xff;
  uVar2 = basketball(0x72);
  if (((uVar2 & 0x11) == 0x11) && (cRam2010715e == '\x01')) {
    uRam2010715c = basketball(10);
    uVar1 = basketball(0);
    FUN_0c34eb64(0,uVar1 | 1);
    FUN_0c34f018();
    FUN_0c3539cc(uRam200cc454);
    cRam2010715e = 2;
    if (pcRam20107154 != (code *)0x0) {
      (*pcRam20107154)();
    }
    return 0;
  }
  cRam2010715e = 0;
  return 0xfffffffa;
}


