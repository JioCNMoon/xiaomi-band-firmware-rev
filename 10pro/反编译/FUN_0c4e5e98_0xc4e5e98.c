// FUN_0c4e5e98 @ 0xc4e5e98  (thumb)

float FUN_0c4e5e98(float param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = 2.1474836e+09 / param_2;
  if (fVar2 != param_1 && fVar2 < param_1 == (NAN(fVar2) || NAN(param_1))) {
    fVar2 = -fVar2;
    if (param_1 != fVar2 && param_1 < fVar2 == (NAN(param_1) || NAN(fVar2))) {
      return param_2 * param_1;
    }
  }
  bVar1 = param_1 < 0.0 == NAN(param_1);
  return (float)((uint)(param_1 != 0.0 && bVar1) * 0x4f000000 +
                (uint)(param_1 == 0.0 || !bVar1) * -0x31000000);
}


