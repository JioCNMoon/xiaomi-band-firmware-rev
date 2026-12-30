// FUN_0c672e58 @ 0xc672e58  (thumb)

undefined4 FUN_0c672e58(void)

{
  undefined4 uVar1;
  
  if (cRam2012885c == '\x01') {
    if (bRam2012889c != 0) {
      return 4;
    }
    if (iRam201288a4 != 0) {
      bRam201288e7 = bRam201288e7 & 0xfe;
      uRam201288b8 = (uint)bRam2012889c;
      uVar1 = FUN_0c67270c();
      return uVar1;
    }
  }
  return 3;
}


