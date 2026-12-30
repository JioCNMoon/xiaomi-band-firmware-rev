// FUN_0c6868dc @ 0xc6868dc  (thumb)

int FUN_0c6868dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  while( true ) {
    iVar1 = FUN_0c67e37c(param_1,param_2);
    if (iVar1 == 0) break;
    param_1 = unaff_r7[-2];
    param_2 = unaff_r7[-1];
    unaff_r7 = unaff_r7 + -2;
  }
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


