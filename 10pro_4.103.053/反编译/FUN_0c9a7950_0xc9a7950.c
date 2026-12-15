// FUN_0c9a7950 @ 0xc9a7950  (thumb)

void FUN_0c9a7950(int param_1,int param_2)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((cRam2011f080 != '\0') && (*(char *)(param_2 + 1) == '\0')) &&
     ((cRam2011e7c4 != '\x04' || (param_1 != 7)))) {
    uStack_1c = uRam2ce12310;
    uStack_18 = uRam2ce12314;
    uStack_14 = uRam2ce12318;
    FUN_0c9a90c4(4,&uStack_1c,0xc9a77dd);
    if (iRam2011f07c != 2) {
      iRam2011f07c = 0;
    }
    cRam2011f080 = '\0';
  }
  return;
}


