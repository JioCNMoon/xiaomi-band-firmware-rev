// FUN_0c2e11c8 @ 0xc2e11c8  (thumb)

void FUN_0c2e11c8(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  if ((param_3 == 0) || (param_2 != 0)) {
    FUN_0c06b0e8(3,0x2c6e61ed,0x2c6e6851,0x2c6e838b);
    if (iRam200d07bc != 0) {
      FUN_0c1bbaba(iRam200d07bc,1);
    }
  }
  else {
    fVar1 = *(float *)(param_3 + 8);
    uVar2 = FUN_0c486028(fVar1);
    FUN_0c06b0e8(6,0x2c6e6212,0x2c6e6851,0x2c6e838b,uVar2);
    if (fVar1 < 200.0 == NAN(fVar1)) {
      uRam200d0b3a = 1;
    }
    if (fVar1 <= 80.0) {
      uRam200d0b3b = 1;
    }
    if (iRam200d0b00 != 0) {
      check_support_language(iRam200d0b00,0x2c76a429,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    }
  }
  return;
}


