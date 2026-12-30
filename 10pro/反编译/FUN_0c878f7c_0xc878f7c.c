// FUN_0c878f7c @ 0xc878f7c  (thumb)

undefined4 FUN_0c878f7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  while( true ) {
    *in_r12 = param_1;
    in_r12[1] = param_2;
    in_r12[2] = param_3;
    in_r12[3] = param_4;
    uVar1 = in_lr[1];
    uVar2 = in_lr[2];
    uVar3 = in_lr[3];
    in_r12[4] = *in_lr;
    in_r12[5] = uVar1;
    in_r12[6] = uVar2;
    in_r12[7] = uVar3;
    uVar1 = in_lr[5];
    uVar2 = in_lr[6];
    in_r12[8] = in_lr[4];
    in_r12[9] = uVar1;
    in_r12[10] = uVar2;
    if (unaff_r6 == unaff_r10) break;
    param_1 = unaff_r10[-0xb];
    param_2 = unaff_r10[-10];
    param_3 = unaff_r10[-9];
    param_4 = unaff_r10[-8];
    in_lr = unaff_r10 + -7;
    in_r12 = in_r12 + -0xb;
    unaff_r10 = unaff_r10 + -0xb;
  }
  *(uint *)(unaff_r5 + 0x104) =
       *(int *)(unaff_r7 + 0x14) +
       (((uint)((unaff_r4 + -0x2c) - (int)unaff_r6) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * -0x2c + -0x2c
  ;
  *(undefined4 *)(unaff_r5 + 0x108) = unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x10c) = unaff_r8;
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c688864();
    return 0;
  }
  return 0;
}


