// FUN_0c4acfc8 @ 0xc4acfc8  (thumb)

undefined4 FUN_0c4acfc8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = param_1 >> 4;
  if (0x1f < param_1) {
    func_0x0c434630(0x11,0x2c7abdd8,uVar1,param_4,param_4);
    uVar1 = 0x2c7abded;
    FUN_0c064b8a(0x2c7abfbe,0x363);
  }
  return *(undefined4 *)(uVar1 * 4 + 0x2c7ac0f0);
}


