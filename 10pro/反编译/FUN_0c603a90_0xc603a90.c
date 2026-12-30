// FUN_0c603a90 @ 0xc603a90  (thumb)

void FUN_0c603a90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = aKz(param_1,0x2cc97100);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc03a24,0x2cc03a14,0x2cd46c40,param_1);
    return;
  }
  FUN_0c12b198(iVar1,0,2);
  iVar2 = location(iVar1);
  FUN_0c12b198(iVar1,0);
  iVar3 = report_screen_on_count_power_event(iVar2 + 1);
  iVar4 = FUN_0c12afd0(iVar3,1,iVar2,iVar1);
  if (iVar2 == iVar4) {
    FUN_0c12aea0(iVar1);
    *(undefined1 *)(iVar3 + iVar2) = 0;
    iVar1 = FUN_0c175e18(iVar3);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cc03a8c,0x2cc03a14,0x2cd46c40);
      aod_alarm_cb(iVar3);
    }
    else {
      iVar2 = FUN_0c1760c8(iVar1,0x2cc03aac);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cc03ab8,0x2cc03a14,0x2cd46c40);
        png_set_keep_unknown_chunks(iVar1);
        aod_alarm_cb(iVar3);
      }
      else {
        FUN_0c603844();
        png_set_keep_unknown_chunks(iVar1);
        aod_alarm_cb(iVar3);
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cc03a44,0x2cc03a14,0x2cd46c40,param_1,iVar4,iVar2);
  aod_alarm_cb(iVar3);
  FUN_0c12aea0(iVar1);
  return;
}


