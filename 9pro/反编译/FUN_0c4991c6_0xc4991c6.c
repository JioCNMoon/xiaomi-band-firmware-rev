// FUN_0c4991c6 @ 0xc4991c6  (thumb)

void FUN_0c4991c6(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) goto LAB_0c4991fc;
  FUN_0c06b0e8(1,0x2c7a194f,0x2c7a11b9,0x2a,param_2,param_3);
  param_2 = 0x3c0;
  func_0x0c434630(0x14,0x2c7a1979,0x2c7a11b9,0x2b,param_4 << 1,0x3c0);
  uVar1 = 0x2b;
  while( true ) {
    param_3 = 0x2c6797c4;
    param_1 = FUN_0c064b8a(0x2c7a1a83,uVar1);
LAB_0c4991fc:
    if (((param_1 != 1) || (param_3 == 5)) ||
       ((uVar2 = param_3 - 10U & 0xff, uVar2 < 0x1f && ((int)((0x40000401U >> uVar2) << 0x1f) < 0)))
       ) break;
    FUN_0c06b0e8(1,0x2c7a199d,0x2c7a11b9,0x39,param_3,param_2);
    func_0x0c434630(0x12,0x2c7a19ce,0x2c7a11b9,0x3a);
    uVar1 = 0x3a;
  }
  return;
}


