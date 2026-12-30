// FUN_0c1b4584 @ 0xc1b4584  (thumb)

void FUN_0c1b4584(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 300) <= param_2)) {
    FUN_0c124180(0x2cb3a3ec,0x5569,0);
  }
  else {
    param_3 = *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) + param_3;
    *(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) = param_3;
    if (-1 < param_3) {
      return;
    }
  }
  uVar4 = FUN_0c124180(0x2cb3a3ec,0x556c,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar3 != 0) {
    *piVar1 = *piVar1 + -1;
    iVar2 = async_apply_screen_state_change(iVar3);
    piVar1[1] = piVar1[1] - iVar2;
    aod_alarm_cb(iVar3);
    return;
  }
  return;
}


