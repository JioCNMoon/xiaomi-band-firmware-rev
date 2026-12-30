// FUN_0c22548c @ 0xc22548c  (thumb)

int FUN_0c22548c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  int *unaff_r9;
  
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
      iVar3 = aKz();
      if (iVar3 == 0) {
        iVar1 = -5;
      }
      else {
        FUN_0c1947f4(unaff_r7 + 4);
        iVar4 = FUN_0c194908(unaff_r7 + 4,iVar1);
        if (iVar4 == 0) {
          for (iVar4 = FUN_0c1949dc(unaff_r7 + 4); iVar4 == 0;
              iVar4 = FUN_0c194a78(unaff_r7 + 4,iVar2,iVar4)) {
            iVar4 = FUN_0c12afd0(iVar2,1,param_3,iVar3);
            if (iVar4 == 0) {
              iVar1 = FUN_0c194bfc(iVar1);
              unaff_r9[1] = iVar1;
              iVar1 = report_screen_on_count_power_event(iVar1 + 1);
              *unaff_r9 = iVar1;
              if (iVar1 == 0) {
                iVar1 = -0xc;
                goto LAB_0c225540;
              }
              iVar1 = FUN_0c12ba1c(iVar3);
              if (iVar1 == 0) {
                iVar1 = FUN_0c194ad8(unaff_r7 + 4,*unaff_r9);
                if (iVar1 == 0) goto LAB_0c225540;
                iVar1 = -0x16;
              }
              else {
                iVar1 = -5;
              }
              aod_alarm_cb(*unaff_r9);
              *unaff_r9 = 0;
              goto LAB_0c225540;
            }
          }
          iVar1 = -0x16;
LAB_0c225540:
          FUN_0c194808(unaff_r7 + 4);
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


