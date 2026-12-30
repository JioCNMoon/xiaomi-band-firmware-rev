// FUN_0c043e06 @ 0xc043e06  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c0272bc) */
/* WARNING: Removing unreachable block (ram,0x0c0272e6) */

void FUN_0c043e06(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint extraout_r1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_1 >> 0x12;
  if (param_1 < 0xfa00000) {
    param_3 = 1000;
    func_0x0c04ceb4(param_1 << 0xe,uStack_14,1000,0);
    uStack_14 = extraout_r1;
  }
  uStack_10 = param_3;
  func_0x0c023edc(0x3029,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xffe1ffff | 0x140000;
  func_0x0c023f8c(0x3029);
  return;
}


