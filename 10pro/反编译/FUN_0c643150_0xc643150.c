// FUN_0c643150 @ 0xc643150  (thumb)

void FUN_0c643150(void)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r6;
  code *pcVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(3,0x2cc115b8);
  FUN_0c643a28();
  FUN_0c643bf0();
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  pcVar2 = *(code **)(unaff_r4 + 0x28);
  uVar3 = *(undefined4 *)(unaff_r6 * 0x2f0 + 0x20125c58);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  FUN_0c644414();
  FUN_0c31afe0(0x2cb7af74,0xffffffff);
  (*pcVar2)(uVar1,0xffffff01,uVar3,0);
  aod_alarm_cb();
  return;
}


