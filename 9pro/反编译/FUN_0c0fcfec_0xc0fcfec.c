// FUN_0c0fcfec @ 0xc0fcfec  (thumb)

void FUN_0c0fcfec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *puVar4;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x28) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x20) = param_1;
  *(undefined1 *)(unaff_r7 + 0x18) = 7;
  *(int *)(unaff_r5 + 0x1c) = *(int *)(unaff_r5 + 0x1c) + 1;
  query_result_timer_cb();
  puVar4 = *(undefined4 **)(unaff_r5 + 0x18);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(unaff_r7 + 0x30) = *puVar4;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
  uVar1 = puVar4[5];
  *(undefined4 *)(unaff_r7 + 0x40) = puVar4[4];
  *(undefined4 *)(unaff_r7 + 0x44) = uVar1;
  ignore_btn_event_cb();
  system_reset_alipay_reset_all();
  on_notification_ignore_cb();
  *(undefined1 *)(unaff_r8 + 0x34) = unaff_r9;
  return;
}


