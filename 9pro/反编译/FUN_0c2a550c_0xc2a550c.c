// FUN_0c2a550c @ 0xc2a550c  (thumb)

void FUN_0c2a550c(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    FUN_0c2a3558();
    FUN_0c1c2cf2(uRam200cf1a4);
    FUN_0c2a312c();
    if (*(int *)(iRam200cf19c + 0x54) == 0) {
      FUN_0c2a4d74();
    }
    else {
      switch(*(int *)(iRam200cf19c + 0x54)) {
      case 1:
        FUN_0c2a3ea0();
        break;
      case 2:
        FUN_0c2a502c();
        break;
      case 3:
        FUN_0c2a4000();
        break;
      case 4:
        FUN_0c2a4180();
      }
    }
  }
  else if ((param_2 == 0x15) && (cRam200cf144 == '\0')) {
    reduce_brightness(&UNK_0c328eed);
  }
  return;
}


