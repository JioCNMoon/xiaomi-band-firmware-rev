// FUN_0c641b7c @ 0xc641b7c  (thumb)

void FUN_0c641b7c(undefined2 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iStack_20;
  
  iStack_20 = param_4;
  puVar1 = (undefined1 *)async_complete_screen_state_change(1,param_4 + 6);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_2;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *(short *)(puVar1 + 4) = (short)param_4;
    func_0x0c4c8db0(puVar1 + 6,param_3,param_4);
    FUN_0c723da4(puVar1);
    aod_alarm_cb(puVar1);
    return;
  }
  FUN_0c124180(0x2cc10938,0x3d,0);
  uVar2 = (uint)&iStack_20 >> 4;
  if ((uVar2 != 0) && (*(code **)(uVar2 + 0x8c) != (code *)0x0)) {
    (**(code **)(uVar2 + 0x8c))(*(undefined4 *)(uVar2 + 0x90));
    return;
  }
  return;
}


