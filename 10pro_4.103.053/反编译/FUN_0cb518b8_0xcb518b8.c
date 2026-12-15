// FUN_0cb518b8 @ 0xcb518b8  (thumb)

void FUN_0cb518b8(float *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  if (fVar2 < -65.536 == NAN(fVar2)) {
    if (65.534004 < fVar2) {
      uVar1 = 0x7fff;
    }
    else {
      uVar1 = (undefined2)(int)(fVar2 * 499.99997);
    }
  }
  else {
    uVar1 = 0x8000;
  }
  *param_2 = uVar1;
  if (fVar3 < -65.536 == NAN(fVar3)) {
    if (65.534004 < fVar3) {
      uVar1 = 0x7fff;
    }
    else {
      uVar1 = (undefined2)(int)(fVar3 * 499.99997);
    }
  }
  else {
    uVar1 = 0x8000;
  }
  param_2[1] = uVar1;
  if (fVar4 < -65.536 == NAN(fVar4)) {
    if (65.534004 < fVar4) {
      uVar1 = 0x7fff;
    }
    else {
      uVar1 = (undefined2)(int)(fVar4 * 499.99997);
    }
  }
  else {
    uVar1 = 0x8000;
  }
  param_2[2] = uVar1;
  return;
}


