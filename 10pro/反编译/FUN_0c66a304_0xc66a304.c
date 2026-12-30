// FUN_0c66a304 @ 0xc66a304  (thumb)

undefined4 FUN_0c66a304(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_c4 [176];
  
  cVar1 = cRam201284c8;
  if (uRam201284dc == 0) {
    FUN_0c663930(0,0);
    bRam20128505 = bRam20128505 & 0xef;
    auStack_c4[0] = 0;
    FUN_0c662098(0xb,auStack_c4);
    return 0;
  }
  if (iRam201284e0 != 0) {
    FUN_0c6560e0();
    iRam201284e0 = 0;
  }
  iRam201284e0 = FUN_0c6560d4(uRam201284dc);
  if (iRam201284e0 == 0) {
    uVar2 = 3;
    bRam20128505 = bRam20128505 & 0xef;
    auStack_c4[0] = 3;
    FUN_0c662098(0xb,auStack_c4);
  }
  else {
    uRam201284e4 = 0;
    if (cVar1 == '\x02') {
      if (cRam201284ca == '\0') {
        uVar2 = FUN_0c671a20(iRam201284e0,uRam201284dc & 0xffff);
        return uVar2;
      }
    }
    else {
      if (cVar1 == '\x03') {
        uVar2 = FUN_0c672e58();
        return uVar2;
      }
      if (cVar1 == '\x04') {
        uVar2 = FUN_0c6739e8();
        return uVar2;
      }
    }
    uVar2 = 0xea;
  }
  return uVar2;
}


