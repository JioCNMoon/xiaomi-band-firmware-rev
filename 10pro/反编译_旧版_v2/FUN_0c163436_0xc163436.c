// FUN_0c163436 @ 0xc163436  (FUN_0c3a2658)

int FUN_0c163436(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c163452;
  func_0x0c4c83c0(0x12,0x2cccc591,0x2ccd445a,param_1,param_4);
  uVar1 = 0x22b;
  uVar3 = 0x2cccc5a0;
  while( true ) {
    uVar4 = func_0x0c124180(0x2ccd4447,uVar1,uVar3);
LAB_0c163452:
    iVar2 = (int)(uVar4 >> 0x20);
    if (uVar4 < 0x200000000) break;
    func_0x0c4c83c0(0x12,0x2cccc5b7,0x2ccd445a,iVar2,param_4);
    uVar1 = 0x22c;
    uVar3 = 0x2cccc5ca;
  }
  return (int)uVar4 * 0x140 + (-iVar2 & 0xa0U) + 0x200c61ec;
}


