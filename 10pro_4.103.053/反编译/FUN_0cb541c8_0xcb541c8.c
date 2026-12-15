// FUN_0cb541c8 @ 0xcb541c8  (thumb)

undefined8 FUN_0cb541c8(float param_1,float param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  uVar2 = uRam2ce9b968;
  fVar1 = fRam2ce9b96c;
  if (param_2 != 1.1920929e-07 && param_2 < 1.1920929e-07 == NAN(param_2)) {
    fVar3 = param_1 * 0.5 * param_2;
    fVar4 = *param_3;
    fVar1 = (float)FUN_0ca9f248(fVar3);
    uVar2 = FUN_0caa3cac(fVar3);
    fVar1 = (1.0 / param_2) * fVar4 * fVar1;
  }
  return CONCAT44(fVar1,uVar2);
}


