// FUN_0c48b9d0 @ 0xc48b9d0  (thumb)

void FUN_0c48b9d0(void)

{
  char acStack_18 [12];
  
  readjust_scroll(acStack_18,0xf);
  if (acStack_18[0] != '\x02') {
    if (iRam20111bd8 != 0) {
      func_0x0c4c8c08();
      iRam20111bd8 = 0;
    }
    if (iRam20111bf0 == 0) {
      FUN_0c130d20(3,0x2cba8694,0x2cba859c,0x2cd242d0);
      return;
    }
    FUN_0c48b754();
  }
  return;
}


