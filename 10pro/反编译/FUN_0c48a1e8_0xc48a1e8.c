// FUN_0c48a1e8 @ 0xc48a1e8  (thumb)

void FUN_0c48a1e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uStack_1a4;
  undefined4 uStack_1a2;
  undefined4 uStack_19e;
  undefined4 uStack_19a;
  undefined4 uStack_196;
  undefined4 uStack_192;
  undefined1 auStack_18c [16];
  undefined4 *puStack_17c;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined2 *puStack_154;
  undefined2 *puStack_150;
  
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x160914;
  uStack_160 = 9;
  iVar1 = FUN_0c48a79c(param_1,auStack_18c);
  if (iVar1 == 0) {
    uStack_1a4 = 0x14;
    uStack_1a2 = *puStack_17c;
    uStack_19e = puStack_17c[1];
    uStack_19a = puStack_17c[2];
    uStack_196 = puStack_17c[3];
    uStack_192 = puStack_17c[4];
    puStack_154 = &uStack_1a4;
    uStack_158 = param_1;
    puVar2 = (undefined2 *)report_screen_on_count_power_event(param_3 + 2);
    if (puVar2 == (undefined2 *)0x0) {
      FUN_0c130d20(3,0x2cba82f0,0x2cba699c,0x2cd240d0);
    }
    else {
      *puVar2 = (short)param_3;
      func_0x0c4c8db0(puVar2 + 1,param_2,param_3);
      puStack_150 = puVar2;
      FUN_0c9e5204(auStack_168,0,0);
      aod_alarm_cb(puVar2);
    }
    return;
  }
  FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd240d0,param_1);
  return;
}


