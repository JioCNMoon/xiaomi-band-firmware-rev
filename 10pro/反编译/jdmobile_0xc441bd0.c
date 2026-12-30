// jdmobile @ 0xc441bd0  (thumb)

void jdmobile(void)

{
  undefined4 in_r3;
  
  if (cRam2010fd9d == '\x01') {
    if (iRam2010fdbc != 0) {
      FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1ec0c,in_r3);
      FUN_0c9b2bfc(iRam2010fdbc);
      return;
    }
  }
  else if (iRam2010fdbc != 0) {
    FUN_0c9b2acc();
    iRam2010fdbc = 0;
  }
  return;
}


