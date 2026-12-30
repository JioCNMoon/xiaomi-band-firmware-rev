// FUN_0c6cf31a @ 0xc6cf31a  (thumb)

float FUN_0c6cf31a(float param_1)

{
  float in_s11;
  float in_s15;
  float fVar1;
  
  fVar1 = (in_s15 + in_s11) * 60.0 * 25.0 * 0.00390625;
  if (((int)((uint)(param_1 < fVar1) << 0x1f) < 0) &&
     ((int)((uint)(fVar1 - param_1 < in_s11) << 0x1f) < 0)) {
    param_1 = fVar1;
  }
  return param_1;
}


