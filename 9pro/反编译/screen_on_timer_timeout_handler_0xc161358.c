// screen_on_timer_timeout_handler @ 0xc161358  (thumb)

int screen_on_timer_timeout_handler
              (undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
              undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined1 param_10)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_2 + 4) != param_3) {
    param_6 = screen_on_timer_timeout_handler
                        (param_1,*(int *)(param_2 + 4),param_3,param_4,param_5,param_6,param_7,
                         param_8,param_9,param_10);
    if ((int)param_6 < 0) {
      return -1;
    }
    param_4 = 0;
  }
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x140) <= iVar1) {
      iVar1 = handle_sport_stop(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,
                                param_10);
      return iVar1;
    }
    if (((*(ushort *)(*(int *)(param_2 + 0x148) + iVar1 * 8 + 2) == param_6) &&
        (uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0x148) + iVar1 * 8),
        (uVar2 << 0x1e) >> 0x1f == param_5)) && ((uVar2 & 1) == param_4)) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


