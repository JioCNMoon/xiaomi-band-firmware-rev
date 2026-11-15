/* on_notification_hr_create @ 0xc8fa150 */

void on_notification_hr_create(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  *in_lr = in_r3;
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  in_lr[1] = *in_r12;
  in_lr[2] = uVar1;
  in_lr[3] = uVar2;
  in_lr[4] = uVar3;
  in_lr[5] = in_r12[4];
  return;
}

