/* LE_Periodic_Advertising_Report @ 0xc3851f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Periodic_Advertising_Report(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = _DAT_0c38523c;
  *(undefined1 *)(unaff_r5 + 0x40) = 1;
  func_0x0c130d74(3,uVar1);
  uVar1 = *(undefined4 *)(unaff_r4 + 0xf);
  *(undefined4 *)(unaff_r5 + 0x38) = 0x32b;
  *(undefined4 *)(unaff_r5 + 0x30) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x3c) = 0x1a;
  func_0x0c6888b8();
  func_0x0c0f9e9c();
  return;
}

