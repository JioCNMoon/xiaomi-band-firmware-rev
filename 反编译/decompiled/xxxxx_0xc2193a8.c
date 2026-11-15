/* xxxxx @ 0xc2193a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xxxxx(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d5;
  
  VectorHalvingSubtract(in_d5,in_d0,2,1);
  func_0x0c1241d4(_DAT_0c2193e0,0x51b);
  func_0x0c1241d4(_DAT_0c2193e0,0x526,0);
  func_0x0c1241d4(_DAT_0c2193e0,0x4f9,0);
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    (**(code **)(unaff_r5 + 0x10))(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(unaff_r5 + 8),0);
    unaff_r5 = unaff_r5 + 0x14;
  } while (unaff_r4 + 1 != iVar1);
  return 0xffffffff;
}

