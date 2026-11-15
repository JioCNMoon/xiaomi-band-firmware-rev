// FUN_0c16e512 @ 0xc16e512  (FUN_0c3a2658)

undefined4 FUN_0c16e512(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  
  param_1 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2ccceebd,param_1,param_4,param_4);
    param_1 = 0x2ccceed2;
    func_0x0c124180(0x2ccda8b6,0x363);
  }
  return *(undefined4 *)(param_1 * 4 + 0x2ccda91c);
}


