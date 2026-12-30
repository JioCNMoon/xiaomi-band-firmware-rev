// FUN_0c4c02d4 @ 0xc4c02d4  (thumb)

undefined4 FUN_0c4c02d4(undefined4 param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uStack_20;
  
  uStack_20._0_4_ = param_1;
  uStack_20._4_4_ = param_2;
  uVar4 = FUN_0c4bf174();
  iVar1 = FUN_0c4bf26c(8);
  if (iVar1 != 0) {
    uVar2 = FUN_0c486a24((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000000,0);
    FUN_0c4bf18c(0x2c7af24d,iRam200ee1dc,param_1,uVar2);
    iRam200ee1dc = iRam200ee1dc + 1;
  }
  fVar3 = fRam200aee74;
  if (((((fRam200aee74 < 0.0) || (fRam200aee74 != 0.0)) ||
       (fVar3 = fRam200aee70, fRam200aee70 < 0.0)) ||
      ((fRam200aee70 != 0.0 || (fVar3 = fRam200aee34, fRam200aee34 < 0.0)))) ||
     (fRam200aee34 != 0.0)) {
    fRam200aeedc = fVar3;
  }
  uRam200aee18 = param_1;
  uRam200aef00 = param_1;
  uRam200aee10 = uVar4;
  if (iRam200ed9e4 << 0x1f < 0) {
    FUN_0c4befb4(0x200aee10);
  }
  FUN_0c4be8c0(0xffffffff,&uStack_20,uRam200aef00,0x200aee1c);
  uStack_20 = FUN_0c4bf94c();
  if ((iRam200ee1c8 == 1) && ((uStack_20 == 99 || (uStack_20 == 0)))) {
    FUN_0c4bf2a8(0);
    uVar2 = 0;
    uVar4 = uRam200aee10;
  }
  else {
    iRam200ee1c8 = 1;
    FUN_0c4c0148();
    if (param_2 == (code *)0x0) {
      uVar2 = 0;
      uVar4 = uRam200aee10;
    }
    else {
      uVar2 = (*param_2)(0x200aee10);
      uVar4 = uRam200aee10;
    }
  }
  uRam200aee10._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam200aee10._0_4_ = (undefined4)uVar4;
  return uVar2;
}


