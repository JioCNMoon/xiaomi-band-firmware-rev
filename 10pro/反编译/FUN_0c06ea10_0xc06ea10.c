// FUN_0c06ea10 @ 0xc06ea10  (thumb)

undefined4 FUN_0c06ea10(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  
  FUN_0c069ae0();
  *(undefined4 *)(unaff_r4 + 0x1040) = 0;
  *(int *)(unaff_r4 + 0x1044) = (int)*(char *)(unaff_r4 + 0xacd);
  *(undefined4 *)(unaff_r4 + 0x948) = 0;
  iVar1 = (*(int *)(unaff_r4 + 0x920) - *(int *)(unaff_r4 + 0x918)) * 2;
  func_0x0c0c7898(unaff_r4 + 0x544,unaff_r4 + (*(int *)(unaff_r4 + 0x918) + 0x2a2) * 2,iVar1);
  func_0x0c0c79b0(iVar1 + 0x544 + unaff_r4);
  FUN_0c063ea4();
  weatherCurrentWindDirection();
  *(undefined4 *)(unaff_r4 + 0x904) =
       *(undefined4 *)(unaff_r5 + (*(int *)(unaff_r4 + 0x914) + -1) * 4);
  *unaff_r10 = unaff_r9;
  return 0;
}


