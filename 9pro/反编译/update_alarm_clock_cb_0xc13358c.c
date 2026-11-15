// update_alarm_clock_cb @ 0xc13358c  (thumb)

void update_alarm_clock_cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    *(undefined1 *)(param_1 + iVar1 * 2) = *(undefined1 *)(param_2 + iVar1);
    *(undefined1 *)(param_1 + 1 + iVar1 * 2) = 0;
  }
  return;
}


