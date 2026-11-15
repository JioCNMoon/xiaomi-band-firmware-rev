/* SleepStageSummary @ 0xc024da4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint SleepStageSummary(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  byte unaff_r5;
  int unaff_r6;
  byte *unaff_r7;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  if ((bool)in_ZR || in_NG != in_OV) {
    uVar2 = 6;
  }
  else {
    uVar2 = func_0x0c02289c(param_1);
  }
  if (((bool)in_ZR || in_NG != in_OV) || (uVar2 = 1, unaff_r6 != 0)) {
    func_0x0c022f24(uVar2);
    func_0x0c0254a8(_DAT_0c024ddc);
    func_0x0c0230e8(0);
    func_0x0c023100(0x60);
    func_0x0c022e70(1);
  }
  else {
    func_0x0c022f24(1);
    func_0x0c0254a8(uRam0c024dd8);
    func_0x0c0230e8(1);
    func_0x0c023100(200);
  }
  if (*unaff_r7 < 0x2b) {
    func_0x0c024c18();
  }
  else {
    func_0x0c02289c();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  return (uint)unaff_r5;
}

