// FUN_0c4d3c28 @ 0xc4d3c28  (thumb)

void FUN_0c4d3c28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *in_r12;
  undefined4 *puVar1;
  undefined4 *in_lr;
  
  while( true ) {
    puVar1 = in_r12 + 4;
    unaff_r5[-4] = param_1;
    unaff_r5[-3] = param_2;
    unaff_r5[-2] = param_3;
    unaff_r5[-1] = param_4;
    if (unaff_r6 == in_lr) break;
    unaff_r5 = unaff_r5 + 4;
    param_1 = *puVar1;
    param_2 = in_r12[5];
    param_3 = in_r12[6];
    param_4 = in_r12[7];
    unaff_r6 = in_r12 + 8;
    in_r12 = puVar1;
  }
  *unaff_r5 = *puVar1;
  return;
}


