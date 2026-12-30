// FUN_0c4b9514 @ 0xc4b9514  (thumb)

int FUN_0c4b9514(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [32];
  int iStack_68;
  
  iVar1 = FUN_0c110a98(param_1,0x401);
  if (-1 < iVar1) {
    func_0x0c4c8980(auStack_88,0,0x68);
    iVar2 = FUN_0c10ff2c(iVar1,auStack_88);
    if (-1 < iVar2) {
      iVar2 = report_screen_on_count_power_event(iStack_68 + 1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + iStack_68) = 0;
        iVar3 = FUN_0c11129c(iVar1,iVar2,iStack_68);
        if (iVar3 != iStack_68) {
          FUN_0c130d20(3,0x2cbb09dc,0x2cb7aa24,0x2cd26800,param_1);
          if (iVar1 != 0) {
            FUN_0c0f9e48(iVar1);
          }
          aod_alarm_cb(iVar2);
          return 0;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar3;
        }
        FUN_0c0f9e48(iVar1);
        return iVar2;
      }
      FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd26800,iStack_68);
    }
    if (iVar1 != 0) {
      FUN_0c0f9e48(iVar1);
    }
  }
  return 0;
}


