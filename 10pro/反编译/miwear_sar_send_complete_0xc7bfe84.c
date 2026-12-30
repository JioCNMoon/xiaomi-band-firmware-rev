// miwear_sar_send_complete @ 0xc7bfe84  (thumb)

void miwear_sar_send_complete(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x128);
  uVar2 = FUN_0c7a28d4(param_1);
  *puVar1 = uVar2;
  iVar3 = *in_stack_00000000;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(puVar1 + 1) = 3;
  if (iVar3 != 0) {
    iVar3 = FUN_0c1306b4();
  }
  iVar4 = in_stack_00000000[1];
  puVar1[3] = in_stack_00000000[2];
  iVar5 = in_stack_00000000[3];
  puVar1[7] = iVar3;
  puVar1[2] = iVar4;
  puVar1[4] = iVar5;
  iVar3 = miwear_sar_fsm_send_confirm_cb(puVar1);
  if (iVar3 == 0) {
    FUN_0c7bf934(0,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],0x2cc0b188
                 ,puVar1);
    return;
  }
  FUN_0c7bf6b8(3,0x2cc8fd68,0x2cc8fd4c,0x183);
  FUN_0c7bf934(0xca,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],
               0x2cc8fba0,puVar1);
  return;
}


