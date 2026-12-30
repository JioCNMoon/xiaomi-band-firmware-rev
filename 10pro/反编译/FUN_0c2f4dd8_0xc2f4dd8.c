// FUN_0c2f4dd8 @ 0xc2f4dd8  (thumb)

void FUN_0c2f4dd8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c2f30d0();
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    *(short *)(puVar2 + 2) = (short)param_3;
    *(undefined1 *)((int)puVar2 + 6) = 0xf;
    iVar3 = report_screen_on_count_power_event(param_3 * 0x14);
    puVar2[3] = iVar3;
    if (iVar3 == 0) {
      aod_alarm_cb(puVar2);
    }
    else {
      func_0x0c4c8db0(iVar3,param_2,param_3 * 0x14);
      FUN_0c2f2a00(&UNK_0c3b3e9d,puVar2);
    }
  }
  return;
}


