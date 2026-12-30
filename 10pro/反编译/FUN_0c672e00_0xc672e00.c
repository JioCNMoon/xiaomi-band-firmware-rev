// FUN_0c672e00 @ 0xc672e00  (thumb)

int FUN_0c672e00(void)

{
  undefined4 in_r3;
  int iVar1;
  
  if (cRam2012885c == '\x01') {
    iVar1 = FUN_0c66be04(0x12fc,0,0,1,in_r3);
    if (iVar1 == 0) {
      uRam2012885e = 0;
      bRam201288e7 = bRam201288e7 | 8;
      uRam201288e6 = 0;
      uRam20128848 = 10;
      cRam2012885c = 2;
      FUN_0c66e924(0x20128880,0x6a,0x14);
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  return iVar1;
}


