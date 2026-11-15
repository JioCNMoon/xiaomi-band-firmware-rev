/* system_device_wrap_getTotalStorage @ 0xc4d0818 */

void system_device_wrap_getTotalStorage(uint param_1)

{
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  if (param_1 <= unaff_r6) {
    *(undefined4 *)(unaff_r5 + 4) = 4;
    *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
    func_0x0c4ce24c();
    func_0x0c4ce0e8(10);
    func_0x0c130d74(6,uRam0c4d0868,uRam0c4d0864,uRam0c4d0860);
  }
  return;
}

