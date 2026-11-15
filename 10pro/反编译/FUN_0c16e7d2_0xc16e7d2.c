// FUN_0c16e7d2 @ 0xc16e7d2  (FUN_0c3a2658)

uint FUN_0c16e7d2(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c16e7f2;
  func_0x0c4c83c0(0x11,0x2ccceebd);
  uVar1 = 0x42d;
  uVar2 = 0x2ccceed2;
  while( true ) {
    param_1 = func_0x0c124180(0x2ccda82b,uVar1);
LAB_0c16e7f2:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c4c83c0(0x12,0x2ccceeea);
    uVar1 = 0x42e;
    uVar2 = 0x2cccef01;
  }
  uVar2 = 1 << (uVar3 & 0xff) & *(uint *)(*(int *)(uVar2 * 4 + 0x2ccda91c) + 0x1c) & 0xff;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


