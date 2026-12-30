// FUN_0c44925c @ 0xc44925c  (thumb)

void FUN_0c44925c(int param_1)

{
  if (*(short *)(param_1 + 8) == 0x24) {
    if (iRam20110064 != 0) {
      FUN_0c9e5108();
      iRam20110064 = 0;
    }
    if (iRam20110060 != 0) {
      FUN_0c9e5108();
      iRam20110060 = 0;
      return;
    }
  }
  return;
}


