// FUN_0cafe06c @ 0xcafe06c  (thumb)

uint FUN_0cafe06c(float param_1)

{
  bool bVar1;
  float fVar2;
  
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    fVar2 = 0.0;
  }
  else {
    bVar1 = param_1 < 65000.0 == NAN(param_1);
    fVar2 = (float)((uint)(param_1 != 65000.0 && bVar1) * 0x477de800 +
                   (uint)(param_1 == 65000.0 || !bVar1) * (int)param_1);
  }
  return (uint)(0.0 < fVar2 + 0.5) * (int)(fVar2 + 0.5) & 0xffff;
}


