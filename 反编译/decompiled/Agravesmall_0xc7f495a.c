/* Agravesmall @ 0xc7f495a */

void Agravesmall(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 *in_lr;
  
  *in_lr = unaff_r5;
  uVar1 = in_r3[1];
  uVar2 = in_r3[2];
  in_lr[1] = *in_r3;
  in_lr[2] = uVar1;
  in_lr[3] = uVar2;
  return;
}

