// miwear_sar_build_ack_frame @ 0xc7bfbc8  (thumb)

void miwear_sar_build_ack_frame(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x128);
  uVar2 = FUN_0c7a28d4(param_1);
  *(undefined1 *)(puVar1 + 1) = 4;
  iVar4 = *in_stack_00000000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  *puVar1 = uVar2;
  puVar1[5] = 0;
  puVar1[4] = 0xffffffff;
  *(undefined1 *)(puVar1 + 10) = 0;
  if (iVar4 != 0) {
    iVar4 = FUN_0c1306b4(iVar4);
  }
  iVar3 = in_stack_00000000[1];
  puVar1[5] = iVar4;
  *(undefined1 *)(puVar1 + 1) = 1;
  if (iVar3 != 0) {
    iVar3 = FUN_0c1306b4();
  }
  iVar4 = in_stack_00000000[2];
  puVar1[6] = iVar3;
  if (iVar4 != 0) {
    iVar4 = FUN_0c1306b4(iVar4);
  }
  iVar3 = in_stack_00000000[3];
  puVar1[3] = in_stack_00000000[4];
  iVar5 = in_stack_00000000[5];
  puVar1[7] = iVar4;
  puVar1[2] = iVar3;
  puVar1[4] = iVar5;
  iVar4 = miwear_sar_fsm_send_confirm_cb(puVar1);
  if (iVar4 == 0) {
    enable_charger(param_1);
    uVar2 = get_adapter_type_by_charger();
    iVar4 = FUN_0c224a98(uVar2,puVar1[5],puVar1[6],&UNK_0c87f9c5,puVar1);
    if (iVar4 == 0) {
      return;
    }
    FUN_0c7bf6b8(3,0x2cc8fbb4,0x2cc8fb48,0x128);
    uVar2 = 0x2cc8fbe4;
  }
  else {
    FUN_0c7bf6b8(3,0x2cc8fb64,0x2cc8fb48,0x11f);
    uVar2 = 0x2cc8fba0;
  }
  FUN_0c7bf934(0xca,param_1,in_stack_00000000[3],in_stack_00000000[4],in_stack_00000000[5],uVar2,
               puVar1);
  return;
}


