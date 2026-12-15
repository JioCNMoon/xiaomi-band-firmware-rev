// FUN_0c38d360 @ 0xc38d360  (thumb)

float FUN_0c38d360(float param_1,int param_2)

{
  float fVar1;
  undefined8 uVar2;
  
  param_1 = param_1 + param_1;
  uVar2 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x14));
  FUN_0ca9d40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x66666666,0x3ff86666);
  fVar1 = (float)FUN_0ca9d9fc();
  if ((int)((uint)(param_1 < 1.0) << 0x1f) < 0) {
    fVar1 = param_1 * param_1 * (-fVar1 + (fVar1 + 1.0) * param_1);
  }
  else {
    param_1 = param_1 - 2.0;
    fVar1 = param_1 * param_1 * (fVar1 + (fVar1 + 1.0) * param_1) + 2.0;
  }
  return fVar1 * 0.5;
}


