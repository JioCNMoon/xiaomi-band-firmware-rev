// FUN_0c4c2b20 @ 0xc4c2b20  (thumb)

void FUN_0c4c2b20(void)

{
  bool bVar1;
  int iVar2;
  char acStack_18 [8];
  
  iVar2 = FUN_0c4ba2a4();
  if (iVar2 == 0) {
    readjust_scroll(acStack_18,0xf);
    if (acStack_18[0] == '\x02') {
      FUN_0c130d20(6,0x2cbb27c8,0x2cb7aa24,0x2cd27470);
      bVar1 = true;
      FUN_0c4bebec(uRam201142b4);
    }
    else {
      FUN_0c130d20(6,0x2cbb27e0,0x2cb7aa24,0x2cd27470);
      bVar1 = false;
      if (cRam201142b0 == '\0') {
        FUN_0c130d20(6,0x2cbb27fc,0x2cb7aa24,0x2cd27488);
        FUN_0c4c6eb4(0x4d);
        cRam201142b0 = '\x01';
      }
    }
    if (iRam201142c0 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam201142c0);
    }
    if (iRam201142bc != 0) {
      func_0x0c4c80f0();
      if (!bVar1) {
        func_0x0c4c7ba8(iRam201142bc);
        return;
      }
      func_0x0c4c82c0();
    }
  }
  else {
    if (iRam201142c0 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c7ba8(iRam201142c0);
    }
    if (iRam201142bc != 0) {
      func_0x0c4c80f0();
      func_0x0c4c7ba8(iRam201142bc);
      return;
    }
  }
  return;
}


