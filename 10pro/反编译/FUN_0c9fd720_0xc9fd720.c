// FUN_0c9fd720 @ 0xc9fd720  (thumb)

void FUN_0c9fd720(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 *in_r12;
  
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *in_r12 = *unaff_r4;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  uVar1 = unaff_r4[4];
  *(short *)(in_r12 + 4) = (short)uVar1;
  *(char *)((int)in_r12 + 0x12) = (char)((uint)uVar1 >> 0x10);
  FUN_0c78ba9c(unaff_r7 + 4);
  return;
}


