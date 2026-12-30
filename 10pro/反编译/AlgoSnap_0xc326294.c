// AlgoSnap @ 0xc326294  (thumb)

void AlgoSnap(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_0c0f9e48(*param_1);
    if (iVar1 != 0) {
      Female(1,1,0x2cb60f1c,0x2cb60f44,0x9f);
    }
    iVar1 = param_1[1];
    *(int *)param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = param_1[2];
    aod_alarm_cb(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cb60f24,0x2cb7af00);
  return;
}


