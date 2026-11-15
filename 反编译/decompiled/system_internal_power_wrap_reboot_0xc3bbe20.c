/* system_internal_power_wrap_reboot @ 0xc3bbe20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_internal_power_wrap_reboot(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c130d74();
  if (*(int *)(unaff_r4 + 0x1c) == 0) {
    func_0x0c130d74(6,_DAT_0c3bbe6c,_DAT_0c3bbe60);
    func_0x0c3b2420(*(undefined4 *)(unaff_r4 + 4),_DAT_0c3bbe70,0);
    uVar1 = func_0x0c3b23f0(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  }
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  return;
}

