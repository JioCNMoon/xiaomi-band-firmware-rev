// image_get_snapshot_dsc @ 0xc79c8bc  (thumb)

undefined4 image_get_snapshot_dsc(void)

{
  char cVar1;
  char acStack_28 [4];
  int iStack_24;
  
  FUN_0c79c6b0(acStack_28);
  if (acStack_28[0] == '\0') {
    cRam20111480 = '\x01';
    uRam2011147c = 0;
    cVar1 = '\x01';
    iRam20111478 = 0;
  }
  else if (iStack_24 < 0xe10) {
    uRam2011147c = 0;
    iRam20111478 = 0;
    cRam20111480 = acStack_28[0];
    cVar1 = '\x01';
  }
  else {
    cRam20111480 = '\0';
    iRam20111478 = iStack_24 / 0x15180;
    uRam2011147c = (uint)(iStack_24 % 0x15180) / 0xe10;
    cVar1 = cRam20111480;
  }
  FUN_0ca4ef40(6,0,0x2cc97c44,0x2cc966e4,0x2cde29c8,cVar1,iRam20111478,uRam2011147c);
  return 0x20111478;
}


