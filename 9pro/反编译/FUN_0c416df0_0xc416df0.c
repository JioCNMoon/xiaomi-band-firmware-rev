// FUN_0c416df0 @ 0xc416df0  (thumb)

undefined4 FUN_0c416df0(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  char in_NG;
  float fVar2;
  float fVar3;
  
  if (in_NG == '\0') {
    fVar3 = param_3;
    fVar2 = param_1;
    if ((int)((uint)(param_1 < param_3) << 0x1f) < 0) goto FUN_0c416e18;
  }
  else {
    fVar3 = param_2;
    if (-1 < (int)((uint)(param_2 < param_3) << 0x1f)) goto FUN_0c416e18;
    fVar2 = param_3;
    if (param_1 != param_3) {
      return 2;
    }
  }
  fVar3 = fVar2;
  if (param_1 != 3.5 && param_1 < 3.5 == NAN(param_1)) {
    return 0;
  }
FUN_0c416e18:
  if (param_2 != fVar3) {
    return 2;
  }
  if (param_2 == 3.5 || param_2 < 3.5 != NAN(param_2)) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


