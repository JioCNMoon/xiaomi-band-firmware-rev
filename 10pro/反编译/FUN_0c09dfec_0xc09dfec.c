// FUN_0c09dfec @ 0xc09dfec  (FUN_0c3a2658)

void FUN_0c09dfec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  uVar1 = func_0x0c07cfb4(*(undefined4 *)(param_1 + 0x24));
  func_0x0c07c21c(param_2,uVar1);
  lvx_notification_remove_many_message
            (*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x3c));
  reminder_on_ota(*(undefined4 *)(param_1 + 0xa8),2);
  func_0x0c076018(*(undefined4 *)(param_1 + 0xa8),0x60000);
  return;
}


