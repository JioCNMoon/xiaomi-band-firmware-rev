// FUN_0c672cda @ 0xc672cda  (thumb)

void FUN_0c672cda(int param_1,int param_2,char *param_3,int param_4)

{
  if (param_2 == param_4) {
    if (param_3 == (char *)0x0) {
      FUN_0c66e950(0x20128864);
      return;
    }
    if ((*param_3 == '\0') || (*param_3 == -0x1b)) {
      FUN_0c672c28(0,param_3);
      return;
    }
    if (*(int *)(param_3 + 4) == 0) {
      FUN_0c66e950(0x20128864);
    }
    else {
      FUN_0c6608d8();
      *(int *)(param_3 + 4) = param_1;
      FUN_0c66e950(0x20128864);
    }
    FUN_0c671b28(*param_3);
  }
  else {
    if (param_2 != 0x6004) {
      if (param_2 != 0x6002) {
        return;
      }
      FUN_0c66e950(0x20128864);
      if (iRam20128860 != 0) {
        FUN_0c6608d8();
        iRam20128860 = param_1;
      }
      uRam2012885c = 0;
      FUN_0c66ce8c();
      return;
    }
    FUN_0c66e950(0x20128864);
    FUN_0c671b28(0xb2);
    if (param_3 == (char *)0x0) {
      return;
    }
  }
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  FUN_0c6608d8();
  return;
}


