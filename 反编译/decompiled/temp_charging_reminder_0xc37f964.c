/* temp_charging_reminder @ 0xc37f964 */

void temp_charging_reminder(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x40);
  uStack00000000 = uRam0c37f9a8;
  uStack00000004 = in_r3;
  func_0x0c130d74(3,uRam0c37f9b4,uRam0c37f9b0,uRam0c37f9ac);
  func_0x0c37f770();
  return;
}

