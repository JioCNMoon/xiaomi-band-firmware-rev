// FUN_0c480e1c @ 0xc480e1c  (thumb)

undefined1 FUN_0c480e1c(void)

{
  char acStack_20 [8];
  int aiStack_18 [2];
  
  readjust_scroll(acStack_20,1);
  if ((acStack_20[0] == '\x02') && (readjust_scroll(aiStack_18,0xc), aiStack_18[0] << 0x1b < 0)) {
    FUN_0c130d20(6,0x2cba5570,0x2cba502c,0x2cd234e0,uRam201115b8);
    return uRam201115b8;
  }
  return 0;
}


