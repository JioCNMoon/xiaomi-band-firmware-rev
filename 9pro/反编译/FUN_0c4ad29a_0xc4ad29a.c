// FUN_0c4ad29a @ 0xc4ad29a  (thumb)

uint FUN_0c4ad29a(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c4ad2ba;
  func_0x0c434630(0x11,0x2c7abdd8);
  uVar1 = 0x42d;
  uVar2 = 0x2c7abded;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7ac01f,uVar1);
LAB_0c4ad2ba:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c434630(0x12,0x2c7abe05);
    uVar1 = 0x42e;
    uVar2 = 0x2c7abe1c;
  }
  uVar2 = 1 << (uVar3 & 0xff) & *(uint *)(*(int *)(uVar2 * 4 + 0x2c7ac0f0) + 0x1c) & 0xff;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


