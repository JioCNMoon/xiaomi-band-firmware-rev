// FUN_0c2fab10 @ 0xc2fab10  (thumb)

void FUN_0c2fab10(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)report_screen_on_count_power_event(param_2 * 0x58);
  if (param_2 != 0) {
    puVar6 = (undefined4 *)((short)param_2 * 0x57 + (int)param_1);
    puVar5 = puVar3;
    do {
      uVar2 = *(undefined2 *)(param_1 + 1);
      uVar1 = *(undefined1 *)((int)param_1 + 6);
      *puVar5 = *param_1;
      iVar4 = (int)param_1 + 7;
      *(undefined2 *)(puVar5 + 1) = uVar2;
      *(undefined1 *)((int)puVar5 + 6) = uVar1;
      param_1 = (undefined4 *)((int)param_1 + 0x57);
      func_0x0c4c8db0((int)puVar5 + 7,iVar4,0x50,uVar1,param_4);
      puVar5 = puVar5 + 0x16;
    } while (param_1 != puVar6);
  }
  FUN_0c2f50e0(puVar3,param_2);
  aod_alarm_cb(puVar3);
  return;
}


