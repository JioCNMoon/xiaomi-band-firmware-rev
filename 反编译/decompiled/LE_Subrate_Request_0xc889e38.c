/* LE_Subrate_Request @ 0xc889e38 */

void LE_Subrate_Request(void)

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
  in_lr[2] = *in_r12;
  in_lr[3] = uVar1;
  in_lr[4] = uVar2;
  in_lr[5] = uVar3;
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  uVar3 = in_r12[7];
  in_lr[6] = in_r12[4];
  in_lr[7] = uVar1;
  in_lr[8] = uVar2;
  in_lr[9] = uVar3;
  return;
}

