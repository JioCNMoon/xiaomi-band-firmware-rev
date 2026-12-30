// FUN_0c4b649c @ 0xc4b649c  (thumb)

int FUN_0c4b649c(float param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = (float)FPMaxNum(0x38d1b717,param_2 - param_1);
  fVar2 = (255.0 / fVar2) * (0.0 - param_1);
  bVar1 = fVar2 < 0.0 == NAN(fVar2);
  return (int)(fVar2 + (float)((uint)(fVar2 != 0.0 && bVar1) * 0x3f000000 +
                              (uint)(fVar2 == 0.0 || !bVar1) * -0x41000000));
}


