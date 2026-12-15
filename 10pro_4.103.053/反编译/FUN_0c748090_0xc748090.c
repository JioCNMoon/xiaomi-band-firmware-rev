// FUN_0c748090 @ 0xc748090  (thumb)

void FUN_0c748090(void)

{
  int iVar1;
  
  uRam2010d074 = FUN_0ca41974(0x2cc875fc);
  uRam2010d070 = FUN_0ca41974(0x2cc87610);
  uRam2010d080 = FUN_0ca41974(uRam2cdc3e48);
  uRam2010d084 = FUN_0ca41974(0x2cc8762c);
  uRam2010d088 = FUN_0ca41974(0x2cc87034);
  uRam2010d078 = FUN_0ca41974(0x2cc871c8);
  uRam2010d07c = FUN_0ca41974(0x2cc871dc);
  FUN_0ca468b8(0x2010d154,0x2cc87644,uRam2010d108,uRam2010d104,uRam2010d0dc,uRam2010d0d8);
  if ((iRam2010d0a8 == 0) || (puRam2010d098 == (undefined4 *)0x0)) {
    uRam2010d0d0 = true;
  }
  else {
    (**(code **)(iRam2010d0a8 + 0xc))();
    iVar1 = func_0x0c596428(*puRam2010d098);
    uRam2010d0d0 = iVar1 == 0;
  }
  uRam2010d0c8 = FUN_0ca41974(uRam2cdc3e9c);
  uRam2010d0cc = FUN_0ca41974(uRam2cdc3e98);
  return;
}


