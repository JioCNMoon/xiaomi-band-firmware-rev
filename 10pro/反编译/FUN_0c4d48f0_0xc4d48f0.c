// FUN_0c4d48f0 @ 0xc4d48f0  (thumb)

void FUN_0c4d48f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r5;
  undefined4 *in_r12;
  undefined4 *puVar1;
  undefined4 *in_lr;
  char in_ZR;
  
  while( true ) {
    puVar1 = in_r12 + 4;
    unaff_r5[-4] = param_1;
    unaff_r5[-3] = param_2;
    unaff_r5[-2] = param_3;
    unaff_r5[-1] = param_4;
    if (in_ZR != '\0') break;
    unaff_r5 = unaff_r5 + 4;
    param_1 = *puVar1;
    param_2 = in_r12[5];
    param_3 = in_r12[6];
    param_4 = in_r12[7];
    in_ZR = in_r12 + 8 == in_lr;
    in_r12 = puVar1;
  }
  *unaff_r5 = *puVar1;
  return;
}


