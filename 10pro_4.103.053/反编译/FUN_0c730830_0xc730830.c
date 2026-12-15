// FUN_0c730830 @ 0xc730830  (thumb)

void FUN_0c730830(int param_1)

{
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_0ca4ef40(3,0,0x2cc45938,0x2cc87ddc,0x2cdd890c);
    return;
  }
  if (((iRam2010c998 != 0) && (*(int *)(param_1 + 4) == 0x2ce0a810)) &&
     (*(char *)(*(int *)(param_1 + 0x114) + 8) != '\x02')) {
    FUN_0ca4ef40(6,0,0x2cc84154,0x2cc87ddc,0x2cdd8938);
    if (iRam2010c9ac != 0) {
      FUN_0c730564();
      iRam2010c9ac = 0;
    }
    if (iRam2010c9a8 != 0) {
      FUN_0c730564();
      iRam2010c9a8 = 0;
    }
    if (iRam2010c9a4 != 0) {
      FUN_0c730564();
      iRam2010c9a4 = 0;
    }
    if (iRam2010c9a0 != 0) {
      FUN_0c730564();
      iRam2010c9a0 = 0;
    }
    uRam2010c9c0 = 0;
    return;
  }
  return;
}


