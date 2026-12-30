// FUN_0c3dd4d0 @ 0xc3dd4d0  (thumb)

void FUN_0c3dd4d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 1) {
    FUN_0c06b0e8(6,0x2c755656,0x2c7554bc,0x2c75836b,param_1,param_3,uRam200d27f8);
    if (uRam200adc54 != 0 || uRam200adc54 < (5 < uRam200adc50)) {
      dateYearDigit2();
      uRam200adc50 = 5;
      uRam200adc54 = 0;
    }
    if (param_3 == 0) {
      return;
    }
    iVar1 = FUN_0c3dbb88();
    if (iVar1 != 0) {
      return;
    }
    if (iRam200accdc == -1) {
      return;
    }
    uVar3 = 1;
    uVar2 = 0x2c7554bc;
    iVar1 = iRam200accdc;
  }
  else {
    uVar2 = FUN_0c3dba90();
    FUN_0c06b0e8(6,0x2c755684,0x2c6c1c1d,0x2c75836b,param_1,param_3,uVar2);
    if (uRam200adc7c != 0 || uRam200adc7c < (5 < uRam200adc78)) {
      dateYearDigit2();
      uRam200adc78 = 5;
      uRam200adc7c = 0;
    }
    if (param_3 == 0) {
      return;
    }
    uVar3 = 2;
    uVar2 = 0x2c6c1c1d;
    iVar1 = iRam200acda0;
  }
  FUN_0c3dd278(uVar2,uVar3,iVar1);
  return;
}


