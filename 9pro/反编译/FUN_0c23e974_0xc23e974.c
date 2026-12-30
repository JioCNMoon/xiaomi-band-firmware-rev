// FUN_0c23e974 @ 0xc23e974  (thumb)

char FUN_0c23e974(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = cRam200cbf04;
  if (*(char *)(param_2 + 8) == '6') {
    if (cRam200cbf04 != '\0') {
      if (iRam200cbf00 != 0) {
        FUN_0c1d8698();
        iRam200cbf00 = 0;
      }
      if (iRam200cbef8 != 0) {
        FUN_0c1c2784();
        iRam200cbef8 = 0;
      }
      cRam200cbf04 = '\0';
      uRam200cc47c = 2;
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


