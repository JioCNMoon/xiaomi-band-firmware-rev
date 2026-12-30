// FUN_0c16e75e @ 0xc16e75e  (thumb)

undefined4 FUN_0c16e75e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c16e77e;
  func_0x0c4c83c0(0x11,0x2ccceebd,uVar2,uVar3,param_4);
  uVar1 = 0x3e0;
  uVar2 = 0x2ccceed2;
  while( true ) {
    param_1 = FUN_0c124180(0x2ccda861,uVar1);
LAB_0c16e77e:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c4c83c0(0x12,0x2ccceeea);
    uVar1 = 0x3e1;
    uVar2 = 0x2cccef01;
  }
  return *(undefined4 *)(*(int *)(uVar2 * 4 + 0x2ccda91c) + (uVar3 + 8) * 0x20 + 4);
}


