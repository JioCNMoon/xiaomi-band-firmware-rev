// FUN_0c0e8b94 @ 0xc0e8b94  (thumb)

undefined4 FUN_0c0e8b94(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    aod_alarm_cb();
    return 0;
  }
  iVar1 = FUN_0c124180(0x2cb24e8c,0x279,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar2 = FUN_0c124180(0x2cb24e8c,0x100,0);
  if ((int)uVar2 == 0) {
    FUN_0c124180(0x2cb24e8c,0x25a,0);
  }
  else {
    iVar1 = screen_init(0x14);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 0xc) = 6;
      *(int *)((ulonglong)uVar2 >> 0x20) = iVar1;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb24ec0,0x2ccbe684);
  return 0xfffffff4;
}


