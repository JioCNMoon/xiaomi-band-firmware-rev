// FUN_0c0800ee @ 0xc0800ee  (thumb)

uint FUN_0c0800ee(void)

{
  int iVar1;
  int unaff_r7;
  
  FUN_0c083478(unaff_r7 + 0x5c);
  iVar1 = FUN_0c03a90a();
  FUN_0c083478(unaff_r7 + 0x5c,3,(iVar1 - *(int *)(unaff_r7 + 4)) * 100);
  FUN_0c2fdba4();
  FUN_0c070790();
  return *(uint *)(unaff_r7 + 0x78) >> 0x1f;
}


