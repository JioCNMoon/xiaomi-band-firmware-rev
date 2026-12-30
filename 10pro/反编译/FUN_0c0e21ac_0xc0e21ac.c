// FUN_0c0e21ac @ 0xc0e21ac  (thumb)

int FUN_0c0e21ac(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2cb240f4,0x2ccbe210,param_4,param_4);
    iVar2 = -0x16;
  }
  else {
    puVar1 = (undefined1 *)screen_init(0x24);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0c130d20(3,0x2cb2411c,0x2ccbe210);
      iVar2 = -0xc;
    }
    else {
      *(undefined1 **)(param_1 + 4) = puVar1;
      *(int *)(puVar1 + 0x1c) = param_1;
      *puVar1 = (char)param_3;
      *(undefined1 **)(puVar1 + 0x14) = puVar1 + 0x14;
      *(undefined1 **)(puVar1 + 0x18) = puVar1 + 0x14;
      cache_add_internal_no_lock(puVar1 + 4);
      iVar2 = FUN_0c0eff60(param_2,0x2ccbe220,0x1b6,puVar1);
      if (iVar2 < 0) {
        lv_cache_create(puVar1 + 4);
        aod_alarm_cb(puVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


