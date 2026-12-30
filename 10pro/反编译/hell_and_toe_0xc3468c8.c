// hell_and_toe @ 0xc3468c8  (thumb)

int hell_and_toe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb6c8cc,param_3,param_4,param_4);
  iVar1 = screen_init(0x14);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = pm_notify(param_2);
  if (iVar2 == 0) {
    iVar2 = -0x13;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 400000;
    *(int *)(iVar1 + 0xc) = iVar2;
    *(undefined1 *)(iVar1 + 4) = 0x2c;
    iVar2 = FUN_0c3467f8(param_1,iVar1);
    if (-1 < iVar2) {
      FUN_0c130d20(6,0x2cb6c4b8);
      return iVar2;
    }
    FUN_0c130d20(1,0x2cb6c4a4,iVar2);
  }
  FUN_0c130d20(3,0x2cc1a1e8);
  aod_alarm_cb(iVar1);
  return iVar2;
}


