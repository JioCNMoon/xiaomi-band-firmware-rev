// FUN_0c9d68b0 @ 0xc9d68b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d68b0(void)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int *unaff_r9;
  
  FUN_0c9c101c(*(undefined4 *)(unaff_r6 + 0x50));
  OPEN_WOMEN_HEALTH(*(undefined4 *)(unaff_r6 + 0x4c));
  iVar2 = *unaff_r9;
  iVar1 = FUN_0c404d00();
  OPEN_PRESSURE(*(undefined4 *)(unaff_r6 + 0x4c),(iVar2 << 8) / iVar1 & 0xffff);
  func_0x0ca00760();
  iVar1 = FUN_0c99fb18();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb4ad4,0x2cb8991c,0x2cdbf180);
    FUN_0c99fb74(0);
  }
  else {
    iVar2 = FUN_0c9b9750();
    if (-1 < iVar2) {
      FUN_0c99fb74(iVar1);
      FUN_0c9d59bc();
      func_0x0ca008e8();
      return 0;
    }
    FUN_0c130d20(3,_FUN_0c9d698c,0x2cb8991c,0x2cdbf180);
    FUN_0c99fb74(iVar1);
  }
  FUN_0c9d59bc();
  func_0x0ca008e8();
  return 0xffffffff;
}


