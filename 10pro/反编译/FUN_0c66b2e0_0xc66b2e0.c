// FUN_0c66b2e0 @ 0xc66b2e0  (thumb)

void FUN_0c66b2e0(int param_1,int param_2)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 - 7U < 2) {
    if (((cRam20128518 != '\0') && (*(char *)(param_2 + 1) == '\0')) &&
       ((cRam20127c58 != '\x04' || (param_1 != 7)))) {
      uStack_1c = uRam2cd501f4;
      uStack_18 = uRam2cd501f8;
      uStack_14 = uRam2cd501fc;
      FUN_0c66c9b0(4,&uStack_1c,&UNK_0c72b175);
      if (iRam20128514 != 2) {
        iRam20128514 = 0;
      }
      cRam20128518 = '\0';
    }
    return;
  }
  return;
}


