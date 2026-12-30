// FUN_0c433154 @ 0xc433154  (thumb)

void FUN_0c433154(int param_1)

{
  int unaff_r4;
  int iVar1;
  
  for (iVar1 = 0; param_1 != iVar1; iVar1 = iVar1 + 1) {
    rtc_tm_to_alarm_time(*(undefined4 *)(**(int **)(unaff_r4 + 8) + iVar1 * 4));
  }
  return;
}


