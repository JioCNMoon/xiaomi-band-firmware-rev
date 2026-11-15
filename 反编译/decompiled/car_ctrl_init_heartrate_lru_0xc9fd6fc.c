/* car_ctrl_init_heartrate_lru @ 0xc9fd6fc */

void car_ctrl_init_heartrate_lru
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 *in_r12;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  unaff_r4[4] = *in_r12;
  unaff_r4[5] = uVar1;
  unaff_r4[6] = uVar2;
  unaff_r4[7] = uVar3;
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  uVar3 = in_r12[7];
  unaff_r4[8] = in_r12[4];
  unaff_r4[9] = uVar1;
  unaff_r4[10] = uVar2;
  unaff_r4[0xb] = uVar3;
  uVar1 = in_r12[9];
  unaff_r4[0xc] = in_r12[8];
  unaff_r4[0xd] = uVar1;
  uVar1 = uRam0c9fd72c;
  *(undefined4 *)(unaff_r6 + 8) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x40) = uVar1;
  return;
}

