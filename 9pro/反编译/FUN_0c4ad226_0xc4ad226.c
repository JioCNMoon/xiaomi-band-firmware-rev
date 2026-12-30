// FUN_0c4ad226 @ 0xc4ad226  (thumb)

undefined4 FUN_0c4ad226(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c4ad246;
  func_0x0c434630(0x11,0x2c7abdd8,uVar2,uVar3,param_4);
  uVar1 = 0x3e0;
  uVar2 = 0x2c7abded;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7ac055,uVar1);
LAB_0c4ad246:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar1 = 0x3e1;
    uVar2 = 0x2c7abe1c;
  }
  return *(undefined4 *)(*(int *)(uVar2 * 4 + 0x2c7ac0f0) + (uVar3 + 8) * 0x20 + 4);
}


