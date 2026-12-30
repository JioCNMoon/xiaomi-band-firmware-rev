// FUN_0c652460 @ 0xc652460  (thumb)

undefined4 FUN_0c652460(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = report_screen_on_count_power_event(param_2 + 0x20);
  if (iVar1 == 0) {
    FUN_0c124180(0x2cc16824,0xd2,0);
  }
  else {
    func_0x0c4c8db0(iVar1 + 0x1c,param_1,param_2);
    bVar6 = CARRY4(uRam20126e90,param_2);
    *(uint *)(iVar1 + 8) = uRam20126e90 + param_2;
    uVar5 = uRam20126e94;
    *(int *)(iVar1 + 0x10) = param_3;
    *(undefined4 *)(iVar1 + 0x14) = param_4;
    *(uint *)(iVar1 + 0xc) = uVar5 + ((int)param_2 >> 0x1f) + (uint)bVar6;
    uVar4 = uRam20126e84;
    *(uint *)(iVar1 + 0x18) = param_2;
    iVar2 = FUN_0c2e9bfc(uVar4,iVar1 + 0x1c,param_2,0xc7121dd);
    if (iVar2 != 0) goto LAB_0c652524;
    uRam20126e90 = *(uint *)(iVar1 + 8);
    uRam20126e94 = *(uint *)(iVar1 + 0xc);
    uVar5 = iRam20126e9c + (uint)(0xffffefff < uRam20126e98);
    bVar6 = uRam20126e98 + 0x1000 <= uRam20126e90;
    if (uVar5 < uRam20126e94 || uRam20126e94 - uVar5 < (uint)bVar6) {
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    if (cRam20126dc8 == '\0') {
      cRam20126dc8 = '\x01';
      uVar4 = FUN_0c641480(uRam20126e90,(uRam20126e94 - uVar5) - (uint)!bVar6);
      FUN_0c224330(uVar4,0x20126dcc,0xc712211);
    }
    puVar3 = (undefined1 *)report_screen_on_count_power_event(0xc);
    if (puVar3 != (undefined1 *)0x0) {
      *(int *)(puVar3 + 4) = param_3;
      *(undefined4 *)(puVar3 + 8) = param_4;
      *puVar3 = 0;
      FUN_0c224384(0x20126dcc);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return 0;
    }
  }
  do {
    FUN_0c124180(0x2cc16824,0xc6,0);
LAB_0c652524:
    FUN_0c130d20(3,0x2cc16858,0x2cc10980,0x2cd4b9b4,0xde);
    aod_alarm_cb(iVar1);
    if (param_3 == 0) {
      return 0xffffffff;
    }
    if (cRam20126dc8 == '\0') {
      cRam20126dc8 = '\x01';
      uVar4 = FUN_0c641480();
      FUN_0c224330(uVar4,0x20126dcc,0xc712211);
    }
    puVar3 = (undefined1 *)report_screen_on_count_power_event(0xc);
  } while (puVar3 == (undefined1 *)0x0);
  *(int *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *puVar3 = 0x12;
  FUN_0c224384(0x20126dcc);
  return 0xffffffff;
}


