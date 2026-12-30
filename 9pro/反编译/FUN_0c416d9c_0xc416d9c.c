// FUN_0c416d9c @ 0xc416d9c  (thumb)

int FUN_0c416d9c(float param_1,float param_2,float param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (param_4 != 1) {
    if (param_4 != 3) {
      return 0;
    }
    if ((int)((uint)(param_1 < param_2) << 0x1f) < 0) {
      param_1 = param_2;
    }
    bVar1 = param_3 < param_1 == (NAN(param_3) || NAN(param_1));
    fVar3 = (float)((uint)(param_3 != param_1 && bVar1) * (int)param_3 +
                   (uint)(param_3 == param_1 || !bVar1) * (int)param_1);
    if ((param_2 == fVar3) && (param_2 != 0.5 && param_2 < 0.5 == NAN(param_2))) {
      return 1;
    }
    if (param_3 != fVar3) {
      return 0;
    }
    return (uint)(param_3 != 0.5 && param_3 < 0.5 == NAN(param_3)) << 1;
  }
  if ((int)((uint)(param_1 < param_2) << 0x1f) < 0) {
    fVar3 = param_2;
    if (-1 < (int)((uint)(param_2 < param_3) << 0x1f)) goto FUN_0c416e18;
    fVar4 = param_3;
    if (param_1 != param_3) {
      return 2;
    }
  }
  else {
    fVar3 = param_3;
    fVar4 = param_1;
    if ((int)((uint)(param_1 < param_3) << 0x1f) < 0) goto FUN_0c416e18;
  }
  fVar3 = fVar4;
  if (param_1 != 3.5 && param_1 < 3.5 == NAN(param_1)) {
    return 0;
  }
FUN_0c416e18:
  if (param_2 != fVar3) {
    return 2;
  }
  if (param_2 == 3.5 || param_2 < 3.5 != NAN(param_2)) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


