// FUN_0c47ba14 @ 0xc47ba14  (thumb)

void FUN_0c47ba14(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *in_r12;
  
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  *unaff_r5 = *in_r12;
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = uVar3;
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  uVar3 = in_r12[7];
  unaff_r5[4] = in_r12[4];
  unaff_r5[5] = uVar1;
  unaff_r5[6] = uVar2;
  unaff_r5[7] = uVar3;
  uVar1 = in_r12[9];
  unaff_r5[8] = in_r12[8];
  unaff_r5[9] = uVar1;
  FUN_0c478860(*unaff_r8,unaff_r8[1],unaff_r8[2],unaff_r8[3]);
  FUN_0c4056b0();
  FUN_0c130d20(3,0x2cba3ff4,0x2cba48a8,0x2cd230d8);
  FUN_0c9d9860(0x280000);
  return;
}


