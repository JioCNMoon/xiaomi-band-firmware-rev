/* watch_fast_rule @ 0xc540d6c */

void watch_fast_rule(undefined4 param_1)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r7;
  
  if (unaff_r4 == 7) {
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    pcVar1 = *(code **)(iRam0c540d94 + 4);
    *(undefined4 *)(unaff_r7 + 8) = uRam0c540d90;
    *(undefined4 *)(unaff_r7 + 0x10) = param_1;
    (*pcVar1)(unaff_r7 + 4);
  }
  return;
}

