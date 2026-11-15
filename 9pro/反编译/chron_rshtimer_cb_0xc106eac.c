// chron_rshtimer_cb @ 0xc106eac  (thumb)

void chron_rshtimer_cb(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  *(undefined1 *)(param_4 + 8) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


