// FUN_0c225478 @ 0xc225478  (thumb)

int FUN_0c225478(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [12];
  
  param_4[1] = 0;
  iVar1 = FUN_0c194c1c();
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = report_screen_on_count_power_event(param_3);
    if (iVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar3 = aKz(param_2,0x2cb87218);
      if (iVar3 == 0) {
        iVar1 = -5;
      }
      else {
        FUN_0c1947f4(auStack_2c);
        iVar4 = FUN_0c194908(auStack_2c,iVar1,0);
        if (iVar4 == 0) {
          for (iVar4 = FUN_0c1949dc(auStack_2c); iVar4 == 0;
              iVar4 = FUN_0c194a78(auStack_2c,iVar2,iVar4)) {
            iVar4 = FUN_0c12afd0(iVar2,1,param_3,iVar3);
            if (iVar4 == 0) {
              iVar1 = FUN_0c194bfc(iVar1);
              param_4[1] = iVar1;
              iVar1 = report_screen_on_count_power_event(iVar1 + 1);
              *param_4 = iVar1;
              if (iVar1 == 0) {
                iVar1 = -0xc;
                goto LAB_0c225540;
              }
              iVar1 = FUN_0c12ba1c(iVar3);
              if (iVar1 == 0) {
                iVar1 = FUN_0c194ad8(auStack_2c,*param_4);
                if (iVar1 == 0) goto LAB_0c225540;
                iVar1 = -0x16;
              }
              else {
                iVar1 = -5;
              }
              aod_alarm_cb(*param_4);
              *param_4 = 0;
              goto LAB_0c225540;
            }
          }
          iVar1 = -0x16;
LAB_0c225540:
          FUN_0c194808(auStack_2c);
        }
        else {
          iVar1 = -0x16;
        }
        FUN_0c12aea0(iVar3);
      }
      aod_alarm_cb(iVar2);
    }
  }
  return iVar1;
}


