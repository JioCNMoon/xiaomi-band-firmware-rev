// FUN_0c42db70 @ 0xc42db70  (thumb)

void FUN_0c42db70(void)

{
  int iVar1;
  
  if (cRam200d6e21 == '\0') {
    FUN_0c06b0e8(4,0x2c76c3f0,0x2c6be566,0x2c76d811);
  }
  else {
    FUN_0c27db60();
    iVar1 = func_0x0c434c78(0x2c6be641,0x2c68bafc);
    if (iVar1 == 0) {
      cRam200cdf2c = '\0';
    }
    else {
      iVar1 = func_0x0c434c78(0x2c6be641,0x2c6be641);
      if (iVar1 == 0) {
        cRam200cdee4 = '\0';
      }
      if (cRam200cdf2c != '\0') {
        return;
      }
    }
    if (cRam200cdee4 == '\0') {
      if (iRam200df630 != 0) {
        dateMonthLow();
        iRam200df630 = 0;
      }
      ZOWkX(&UNK_0c2fdec1);
      FUN_0c3dc540(0x2c6be641);
      if (cRam200d6e21 != '\0') {
        FUN_0c06b0e8(6,0x2c76c40b,0x2c754f40,0x2c76d964,0x2c6be641);
        if (cRam200cde9f != '\0') {
          FUN_0c3dc540(0x2c6be641);
        }
        cRam200d6e21 = '\0';
        ZOWkX(&UNK_0c45c529);
      }
    }
  }
  return;
}


