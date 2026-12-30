// FUN_0c5fc6ac @ 0xc5fc6ac  (thumb)

undefined4 FUN_0c5fc6ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined1 auStack_644 [4];
  undefined4 uStack_640;
  char cStack_63c;
  byte bStack_63b;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc02290,0x2cd45528);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc02298,0x401);
    if (iVar1 != -1) {
      uStack_65c = 0;
      uStack_658 = 0;
      uStack_654 = 0;
      uStack_650 = 0;
      uStack_64c = 0;
      uStack_648 = 0;
      func_0x0c4c8980(auStack_644,0,0x619);
      iVar2 = FUN_0c11129c(iVar1,&uStack_65c,0x18);
      if (iVar2 == 0x18) {
        FUN_0c131664(0);
        iVar2 = FUN_0c5f9e48();
        iVar3 = report_screen_on_count_power_event(0x619);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cc02304,0x2cc02290,0x2cd45528);
          uVar6 = 0xffffffff;
        }
        else {
          do {
            iVar4 = FUN_0c11129c(iVar1,auStack_644,0x619);
            if (iVar4 != 0x619) {
              FUN_0c130d20(6,0x2cc02348,0x2cc02290,0x2cd45528,0);
              aod_alarm_cb(iVar3);
              goto LAB_0c5fc708;
            }
            iVar5 = womenhealth_event_track_scroll_show_destroy_forcast
                              (uStack_640,0,(int)cStack_63c);
            uVar7 = (uint)bStack_63b;
            iVar4 = iVar5;
            FUN_0c130d20(6,0x2cc02318,0x2cc02290,0x2cd45528,iVar2,iVar5,uVar7);
          } while ((iVar2 != iVar5) || (bStack_63b == 0));
          uVar6 = 1;
          func_0x0c4c8db0(iVar3,auStack_644,0x619);
          FUN_0c130d20(6,0x2cc02348,0x2cc02290,0x2cd45528,1,iVar4,uVar7);
          *param_1 = iVar3;
        }
      }
      else {
        FUN_0c130d20(3,0x2cc022e4,0x2cc02290,0x2cd45528);
LAB_0c5fc708:
        uVar6 = 0;
      }
      FUN_0c0f9e48(iVar1);
      return uVar6;
    }
    FUN_0c130d20(3,0x2cc022c8,0x2cc02290,0x2cd45528);
  }
  return 0xffffffff;
}


