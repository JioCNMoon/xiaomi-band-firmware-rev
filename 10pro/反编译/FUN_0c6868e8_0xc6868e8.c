// FUN_0c6868e8 @ 0xc6868e8  (thumb)

int FUN_0c6868e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = 2;
  uStack00000004 = param_2;
  iVar1 = FUN_0c6819f8(&stack0x00000028);
  if (unaff_r6 < 0) {
    iVar1 = -iVar1;
    *unaff_r4 = *unaff_r4;
    unaff_r4[1] = unaff_r4[1] + -0x80000000;
    unaff_r4[2] = unaff_r4[2];
    unaff_r4[3] = unaff_r4[3] + -0x80000000;
  }
  return iVar1;
}


