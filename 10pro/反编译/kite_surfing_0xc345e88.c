// kite_surfing @ 0xc345e88  (thumb)

int kite_surfing(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb6c48c,param_3,param_4,param_4);
  puVar1 = (undefined1 *)screen_init(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    return -0xc;
  }
  iVar2 = pm_notify(param_2);
  if (iVar2 == 0) {
    iVar2 = -0x13;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = 400000;
    *(int *)(puVar1 + 8) = iVar2;
    *puVar1 = 0xe;
    iVar2 = FUN_0c345d34(param_1,puVar1);
    if (-1 < iVar2) {
      FUN_0c130d20(6,0x2cb6c4b8);
      return iVar2;
    }
    FUN_0c130d20(1,0x2cb6c4a4,iVar2);
  }
  FUN_0c130d20(3,0x2cc1a1e8);
  aod_alarm_cb(puVar1);
  return iVar2;
}


