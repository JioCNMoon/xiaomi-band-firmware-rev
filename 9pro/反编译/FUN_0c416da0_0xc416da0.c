// FUN_0c416da0 @ 0xc416da0  (thumb)

int FUN_0c416da0(float param_1,float param_2,float param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  
  if (param_4 == 3) {
    if ((int)((uint)(param_1 < param_2) << 0x1f) < 0) {
      param_1 = param_2;
    }
    bVar1 = param_3 < param_1 == (NAN(param_3) || NAN(param_1));
    fVar2 = (float)((uint)(param_3 != param_1 && bVar1) * (int)param_3 +
                   (uint)(param_3 == param_1 || !bVar1) * (int)param_1);
    if ((param_2 == fVar2) && (param_2 != 0.5 && param_2 < 0.5 == NAN(param_2))) {
      return 1;
    }
    if (param_3 == fVar2) {
      return (uint)(param_3 != 0.5 && param_3 < 0.5 == NAN(param_3)) << 1;
    }
  }
  return 0;
}


