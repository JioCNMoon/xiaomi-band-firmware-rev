// on_notification_create_3 @ 0xc3957f4  (thumb)

void on_notification_create_3(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cda4424;
    uVar1 = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
  }
  return;
}


