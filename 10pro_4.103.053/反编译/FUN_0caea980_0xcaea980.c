// FUN_0caea980 @ 0xcaea980  (thumb)

float FUN_0caea980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  char param_13,char param_14,int param_15)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = (uint)param_14;
  if (param_15 == 0) {
    fVar3 = 0.0;
  }
  else {
    if ((uVar1 & 0xfffffffd) == 1) {
      fVar2 = (float)FUN_0cae9b78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,param_10,param_11,param_12,uVar1,param_15);
      fVar4 = 84.39;
    }
    else {
      fVar4 = *(float *)(iRam2013f26c + 0x20) * 1.5707964;
      fVar2 = (float)FUN_0cae9c08(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,param_10,param_11,param_12,uVar1,param_15);
    }
    fVar3 = fVar2;
    if ((param_13 != '\x01') && (fVar3 = fVar4, param_13 == '\x02')) {
      fVar3 = fVar4 - fVar2;
    }
  }
  return fVar3;
}


