// FUN_0c3f01e8 @ 0xc3f01e8  (thumb)

float FUN_0c3f01e8(float param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  if (param_4 < 2) {
    fVar2 = (float)FUN_0c3ef46c(param_2,*(undefined4 *)(param_3 + 200));
    uVar1 = *(undefined4 *)(param_3 + 0xd0);
  }
  else {
    if (1 < param_4 - 2) {
      return param_1;
    }
    fVar2 = (float)FUN_0c3ef46c(param_2,*(undefined4 *)(param_3 + 0xc4));
    uVar1 = *(undefined4 *)(param_3 + 0xcc);
  }
  fVar3 = (float)FUN_0c3ef46c(param_2,uVar1);
  if (((fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) || (fVar3 == 0.0)) &&
     ((int)((uint)(fVar3 < param_1) << 0x1f) < 0)) {
    return fVar3;
  }
  if (((fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) || (fVar2 == 0.0)) &&
     ((int)((uint)(param_1 < fVar2) << 0x1f) < 0)) {
    return fVar2;
  }
  return param_1;
}


