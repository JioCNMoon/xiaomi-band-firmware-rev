// FUN_0c2fa4c0 @ 0xc2fa4c0  (thumb)

int FUN_0c2fa4c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2f5448();
  if ((iVar1 != 0) && (iVar1 = async_complete_screen_state_change(0x28,1), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_3;
    piVar2 = (int *)screen_init(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      *(undefined1 *)(piVar2 + 1) = 1;
      *(undefined4 *)((int)piVar2 + 5) = *param_2;
      *(undefined1 *)((int)piVar2 + 9) = *(undefined1 *)(param_2 + 1);
      FUN_0c2f2a00(&UNK_0c3ba10d);
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


