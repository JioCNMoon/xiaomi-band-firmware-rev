/* Country @ 0xc05335c */

uint Country(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint unaff_r4;
  
  func_0x0c25540a();
  uRam00000046 = (uint)((ulonglong)(unaff_r4 >> (0x1fU - param_4 & 0xff)) * (ulonglong)param_3 >>
                       0x20);
  if (extraout_r1 <= unaff_r4 - uRam00000046 * extraout_r1) {
    uRam00000046 = uRam00000046 + 1;
  }
  uVar1 = 0xffffffff;
  if (extraout_r1 < uRam00000042 / uRam00000046 + 1) {
    uVar1 = 0;
  }
  return uVar1 & (extraout_r1 - 1) - uRam00000042 / uRam00000046;
}

