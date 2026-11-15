/* quarticInOut @ 0xc9b4700 */

void quarticInOut(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  uVar3 = unaff_r6[3];
  *in_lr = *unaff_r6;
  in_lr[1] = uVar1;
  in_lr[2] = uVar2;
  in_lr[3] = uVar3;
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  in_lr[4] = *in_r12;
  in_lr[5] = uVar1;
  in_lr[6] = uVar2;
  return;
}

