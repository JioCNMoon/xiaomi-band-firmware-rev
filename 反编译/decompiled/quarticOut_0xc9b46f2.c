/* quarticOut @ 0xc9b46f2 */

void quarticOut(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  *param_3 = unaff_r4;
  *(undefined4 *)(unaff_r4 + 4) = param_4;
  *(undefined4 *)(unaff_r4 + 8) = param_4;
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *in_r12 = *unaff_r5;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  *in_lr = *(undefined4 *)(unaff_r7 + 4);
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

