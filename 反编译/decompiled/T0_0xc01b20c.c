/* T0 @ 0xc01b20c */

void T0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  *(undefined4 *)(unaff_r4 + 0x31c) = param_4;
  *(undefined4 *)(unaff_r4 + 800) = param_4;
  *(undefined4 *)(unaff_r4 + 0x324) = param_4;
  *(undefined4 *)(unaff_r4 + 0x328) = param_4;
  *(short *)(unaff_r4 + 0x2f0) = (short)param_4;
  *(char *)(unaff_r4 + 0x2f2) = (char)param_4;
  *(char *)(unaff_r4 + 0x318) = (char)param_4;
  *(undefined4 *)(unaff_r4 + 0x330) = param_3;
  *(undefined4 *)(unaff_r4 + 0x334) = 0;
  uStack00000000 = uRam0c01b254;
  uStack00000004 = 0x27e3;
  func_0x0c029618(2,uRam0c01b254,uRam0c01b25c,(int)*(char *)(iRam0c01b258 + 2));
  return;
}

