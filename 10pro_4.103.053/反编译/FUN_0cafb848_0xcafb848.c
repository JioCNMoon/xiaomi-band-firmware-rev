// FUN_0cafb848 @ 0xcafb848  (thumb)

undefined4 FUN_0cafb848(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  if (param_1 <= 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0ca9d35c(-param_1 / 104.64574);
    uVar2 = FUN_0c561510(uVar1);
    uVar2 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_r3);
    FUN_0ca9d40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xa0000000,0x405fcf2e);
    uVar1 = FUN_0ca9d9fc();
  }
  return uVar1;
}


