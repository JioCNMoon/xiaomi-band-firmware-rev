// FUN_0c439e88 @ 0xc439e88  (thumb)

void FUN_0c439e88(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [60];
  undefined4 uStack_224;
  undefined4 auStack_220 [128];
  
  FUN_0c131664(auStack_268);
  iVar1 = FUN_0c134990(auStack_268);
  if (iVar1 != 0) {
    uVar2 = start_report_data_alarm(param_1,1);
    iVar3 = bilianime(*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1);
    if (iVar3 == 0) {
      func_0x0c4c8628(uVar2,0x146,0xf0);
    }
    else {
      func_0x0c4c8628(uVar2,0x146,0xd2);
    }
    uVar4 = FUN_0c42fbe4(uVar2);
    FUN_0c3ff898(uVar4,0x2010d00c,0xff,0);
    func_0x0c4c9188(uVar2,2,0);
    func_0x0c4c83f8(uVar2,0);
    FUN_0c42f58c(uVar2,*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1);
    func_0x0c4c8980(auStack_220,0,0x200);
    puVar5 = (undefined4 *)0x2cd1dfd8;
    puVar6 = &uStack_224;
    do {
      puVar5 = puVar5 + 1;
      uVar4 = FUN_0c125c38(*puVar5);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar4;
    } while (puVar5 != (undefined4 *)0x2cd1dff4);
    miwear_power_event_history_init(uVar2,auStack_220);
    bt_file_send_result_cb
              (uVar2,*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1,
               *(undefined4 *)(iVar1 + 0xc));
    FUN_0c12a8bc(0x2010f928,0x20,0x2cb949c4,*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1,
       *(undefined4 *)(iVar1 + 0xc));
    uVar4 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8980(auStack_260,0,0x40);
    FUN_0c12a8bc(auStack_260,0x40,0x2cb94a08,0x2cb949f8,*(int *)(iVar1 + 0x10) + 1);
    func_0x0c4c7fa0(uVar4,auStack_260);
    func_0x0c4c8628(uVar4,0x146,0xd2);
    func_0x0c4c9188(uVar4,9,0);
    if (iRam2010f968 != 0) {
      FUN_0c99fb74();
    }
    uVar4 = FUN_0c9883ec();
    iRam2010f968 = FUN_0c99fb18(param_1,uVar4);
    uVar4 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar4,0x146,0xd2);
    func_0x0c4c8500(uVar4,0x21,0);
    func_0x0c4c8fb8(uVar4,0);
    func_0x0c4c9188(uVar4,9,0);
    func_0x0c4c8960(uVar4,0x4000);
    func_0x0c4c7fa0(uVar4,iRam2010f968);
    func_0x0c4c8de8(uVar2);
  }
  return;
}


