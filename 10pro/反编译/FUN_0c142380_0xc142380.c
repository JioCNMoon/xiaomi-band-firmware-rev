// FUN_0c142380 @ 0xc142380  (thumb)

int FUN_0c142380(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uStack_2c;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2b4dc,0x4a,0);
  }
  else {
    if ((param_2 == (int *)0x0) || (*(int *)(param_1 + 700) != 0)) {
      return 0;
    }
    uStack_2c = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uStack_2c = getBasePriority();
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(0x80);
    }
    unaff_r6 = *param_2;
    if (unaff_r6 != 0) {
      piVar4 = param_2;
      iVar5 = 0;
      do {
        iVar3 = iVar5;
        piVar4 = piVar4 + 1;
        iVar5 = iVar3 + 1;
      } while (*piVar4 != 0);
      *(int *)(param_1 + 0x2c4) = iVar5;
      *(int *)(param_1 + 0x2c0) = iVar3 + 6;
      iVar1 = report_screen_on_count_power_event(iVar5 * 4 + 0x14);
      if (iVar1 == 0) {
LAB_0c142462:
        unaff_r6 = -0xc;
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar1 + iVar5 * 4) = 0;
        param_2 = param_2 + iVar5;
        piVar4 = (int *)(iVar5 * 4 + iVar1);
        do {
          param_2 = param_2 + -1;
          iVar6 = *param_2;
          iVar5 = func_0x0c4c85b0(iVar6);
          iVar2 = report_screen_on_count_power_event(iVar5 + 1);
          piVar4 = piVar4 + -1;
          *piVar4 = iVar2;
          if (iVar2 == 0) {
            piVar4 = (int *)(iVar1 + (iVar3 + 1) * 4);
            iVar5 = *(int *)(iVar1 + (iVar3 + 1) * 4);
            while (iVar5 != 0) {
              aod_alarm_cb();
              piVar4 = piVar4 + 1;
              iVar5 = *piVar4;
            }
            aod_alarm_cb(iVar1);
            goto LAB_0c142462;
          }
          FUN_0c130ab8(iVar2,iVar6,iVar5 + 1);
          bVar7 = iVar3 != 0;
          iVar3 = iVar3 + -1;
        } while (bVar7);
        unaff_r6 = 0;
      }
      goto LAB_0c14241a;
    }
  }
  *(undefined4 *)(param_1 + 0x2c0) = 5;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  iVar1 = unaff_r6;
LAB_0c14241a:
  *(int *)(param_1 + 700) = iVar1;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(uStack_2c & 0xff);
  }
  return unaff_r6;
}


