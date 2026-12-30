// FUN_0c352498 @ 0xc352498  (thumb)

float FUN_0c352498(float param_1,int param_2)

{
  short sVar1;
  float fVar2;
  undefined8 uVar3;
  
  sVar1 = *(short *)(param_2 + 0x10);
  fVar2 = 1.0;
  if (sVar1 == 2) {
    param_1 = param_1 - 1.0;
    fVar2 = param_1 * param_1 *
            (*(float *)(param_2 + 0x14) + param_1 * (*(float *)(param_2 + 0x14) + 1.0)) + 1.0;
  }
  else if (sVar1 == 3) {
    param_1 = param_1 + param_1;
    uVar3 = FUN_0c486028(*(undefined4 *)(param_2 + 0x14));
    FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x66666666,0x3ff86666);
    fVar2 = (float)FUN_0c4866c8();
    if ((int)((uint)(param_1 < 1.0) << 0x1f) < 0) {
      fVar2 = param_1 * param_1 * (-fVar2 + param_1 * (fVar2 + 1.0)) * 0.5;
    }
    else {
      param_1 = param_1 - 2.0;
      fVar2 = (param_1 * param_1 * (fVar2 + param_1 * (fVar2 + 1.0)) + 2.0) * 0.5;
    }
  }
  else if (sVar1 == 1) {
    fVar2 = param_1 * param_1 *
            (-*(float *)(param_2 + 0x14) + param_1 * (*(float *)(param_2 + 0x14) + 1.0));
  }
  return fVar2;
}


