// FUN_0c41e420 @ 0xc41e420  (thumb)

int FUN_0c41e420(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  FUN_0c06b56e();
  iVar1 = *(int *)(unaff_r5 + 4);
  *unaff_r4 = *(undefined4 *)(iVar1 + 4);
  unaff_r4[1] = (undefined4 *)(iVar1 + 4);
  *(undefined4 **)(*(int *)(iVar1 + 4) + 4) = unaff_r4;
  *(undefined4 **)(iVar1 + 4) = unaff_r4;
  FUN_0c03cc28(*(int *)(unaff_r5 + 4) + 0xc);
  iVar1 = FUN_0c09ba60(**(undefined4 **)(unaff_r5 + 4));
  return iVar1 >> 0x1f;
}


