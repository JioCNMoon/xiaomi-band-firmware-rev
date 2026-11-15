/* notification_reply_sms_data_init @ 0xc9f3414 */

undefined4
notification_reply_sms_data_init
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  
  *(undefined2 *)(unaff_r7 + 8) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 10) = unaff_r6;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  *param_1 = *param_4;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = param_4[5];
  uVar2 = param_4[6];
  uVar3 = param_4[7];
  param_1[4] = param_4[4];
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = param_4[9];
  uVar2 = param_4[10];
  param_1[8] = param_4[8];
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  func_0x0ca00a2c(uRam0c9f3460);
  return 0;
}

