// FUN_0c571f2c @ 0xc571f2c  (thumb)

void FUN_0c571f2c(undefined4 param_1,int param_2)

{
  undefined4 unaff_r4;
  int iVar1;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 in_r12;
  bool in_CY;
  
  *(undefined4 *)(unaff_r5 + 0x10) = unaff_r4;
  iVar1 = *(int *)(unaff_r5 + 4);
  *unaff_r7 = in_r12;
  *(undefined4 *)(unaff_r5 + 8) = unaff_r6;
  *(int *)(unaff_r5 + 0xc) = param_2;
  *(uint *)(unaff_r5 + 0x14) = (param_2 - iVar1) - (uint)!in_CY;
  FUN_0c9e447c(0x20);
  return;
}


