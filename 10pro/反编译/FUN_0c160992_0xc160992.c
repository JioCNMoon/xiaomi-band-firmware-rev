// FUN_0c160992 @ 0xc160992  (thumb)

void FUN_0c160992(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) goto LAB_0c1609c8;
  FUN_0c130d20(1,0x2cccba72,0x2ccd3a5b,0x3a,param_2,param_3);
  param_2 = 0x3c0;
  func_0x0c4c83c0(0x14,0x2cccba9c,0x2ccd3a5b,0x3b,param_4 << 1,0x3c0);
  uVar1 = 0x3b;
  while( true ) {
    param_3 = 0x2cccc99a;
    param_1 = FUN_0c124180(0x2ccd3d3e,uVar1);
LAB_0c1609c8:
    if (((param_1 != 1) || (param_3 == 5)) ||
       ((uVar2 = param_3 - 10U & 0xff, uVar2 < 0x1f && ((int)((0x40000401U >> uVar2) << 0x1f) < 0)))
       ) break;
    FUN_0c130d20(1,0x2cccbac0,0x2ccd3a5b,0x49,param_3,param_2);
    func_0x0c4c83c0(0x12,0x2cccbaf1,0x2ccd3a5b,0x4a);
    uVar1 = 0x4a;
  }
  return;
}


