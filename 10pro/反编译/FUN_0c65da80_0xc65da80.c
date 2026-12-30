// FUN_0c65da80 @ 0xc65da80  (thumb)

int FUN_0c65da80(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  undefined3 uStack_18;
  undefined1 uStack_15;
  undefined1 uStack_14;
  
  uStack_1c = uRam2cd4ff60;
  if ((param_1 == 0) || (param_2 == 0)) {
    return 9;
  }
  if (cRam200e09a6 == '\x01') {
    if (cRam201279c5 == '\0') {
      iVar1 = 4;
    }
    else {
      if (param_2 < 0xfd71) {
        uStack_14 = (undefined1)(param_2 >> 8);
      }
      else {
        uStack_14 = 0xfd;
        param_2 = 0x70;
      }
      puRam2012792c = auStack_24;
      uRam20127928 = 5;
      _uStack_18 = CONCAT13((char)param_2,(int3)uRam2cd4ff64);
      iVar1 = FUN_0c662580(9,&uStack_1c,&UNK_0c71c589);
      if (iVar1 == 0) {
        FUN_0c660d00(uRam201278c0,10000);
        iRam201278d4 = param_1;
        return 0;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


