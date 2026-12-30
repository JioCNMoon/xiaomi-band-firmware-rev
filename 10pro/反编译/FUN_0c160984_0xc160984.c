// FUN_0c160984 @ 0xc160984  (thumb)

void FUN_0c160984(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_3 * (param_2 / 1000);
  if (iVar2 < 0x1e1) goto LAB_0c1609c8;
  FUN_0c130d20(1,0x2cccba72,0x2ccd3a5b,0x3a,param_2,param_3);
  param_2 = 0x3c0;
  func_0x0c4c83c0(0x14,0x2cccba9c,0x2ccd3a5b,0x3b,iVar2 * 2,0x3c0);
  uVar1 = 0x3b;
  while( true ) {
    param_3 = 0x2cccc99a;
    param_1 = FUN_0c124180(0x2ccd3d3e,uVar1);
LAB_0c1609c8:
    if (((param_1 != 1) || (param_3 == 5)) ||
       ((uVar3 = param_3 - 10U & 0xff, uVar3 < 0x1f && ((int)((0x40000401U >> uVar3) << 0x1f) < 0)))
       ) break;
    FUN_0c130d20(1,0x2cccbac0,0x2ccd3a5b,0x49,param_3,param_2);
    func_0x0c4c83c0(0x12,0x2cccbaf1,0x2ccd3a5b,0x4a);
    uVar1 = 0x4a;
  }
  return;
}


