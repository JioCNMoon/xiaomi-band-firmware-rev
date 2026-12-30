// FUN_0c300f18 @ 0xc300f18  (thumb)

void FUN_0c300f18(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  FUN_0c129b1c(0x20104754);
  iVar1 = iRam20104740;
  if (cRam20104730 != '\0') {
    for (; iVar1 != 0x2010473c; iVar1 = *(int *)(iVar1 + 4)) {
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (param_2 != 0) {
          if ((int)param_3 < 1) {
            if (*(short *)(iVar1 + 0x14) == 0) {
              aod_alarm_cb(param_2);
            }
            if (param_3 != 0) {
              FUN_0c3006b0(iVar1);
            }
          }
          else {
            FUN_0c300d38(iVar1,param_2,param_3 & 0xffff);
          }
        }
        goto LAB_0c300f62;
      }
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_1);
      FUN_0c144f08(0x20104754);
      return;
    }
  }
LAB_0c300f62:
  FUN_0c144f08(0x20104754);
  return;
}


