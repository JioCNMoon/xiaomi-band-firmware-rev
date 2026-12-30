// FUN_0c4acfca @ 0xc4acfca  (thumb)

undefined4 FUN_0c4acfca(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  
  param_1 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7abdd8,param_1,param_4,param_4);
    param_1 = 0x2c7abded;
    FUN_0c064b8a(0x2c7abfbe,0x363);
  }
  return *(undefined4 *)(param_1 * 4 + 0x2c7ac0f0);
}


