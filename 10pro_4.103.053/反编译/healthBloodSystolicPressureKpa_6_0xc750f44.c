// healthBloodSystolicPressureKpa_6 @ 0xc750f44  (thumb)

void healthBloodSystolicPressureKpa_6(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 < 2) {
    return;
  }
  param_3 = param_3 + -2;
  if (7 < param_3) {
    return;
  }
  uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cdda684);
  uVar1 = FUN_0ca41974(uVar3);
  iVar2 = func_0x0c597140(uVar3,0x2cc87f68);
  if (iVar2 == 0) {
    uVar4 = FUN_0ca41974(0x2cc87f84);
  }
  else {
    uVar4 = 0;
  }
  iVar2 = func_0x0c597140(iRam2010d334 + 0x24,uVar3);
  FUN_0c5f7534(param_2,0,uVar1,uVar4,0,iVar2 == 0);
  uVar1 = FUN_0c5f7a38(param_2);
  func_0x0c5964a8(uVar1,0xc75065d);
  (*(code *)0x2c6c0d)(uVar1,0xc75065d,7,param_3);
  return;
}


