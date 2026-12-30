// FUN_0c0d2a18 @ 0xc0d2a18  (thumb)

float FUN_0c0d2a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  char param_13,char param_14,undefined4 param_15)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = (uint)param_14;
  if ((uVar1 & 0xfffffffd) == 1) {
    fVar2 = (float)implemented(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,uVar1,param_15);
    fVar3 = 84.39;
  }
  else {
    fVar3 = *(float *)(iRam200ec278 + 0x20) * 1.5707964;
    fVar2 = (float)FUN_0c0d2900(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,uVar1,param_15);
  }
  if (param_13 == '\x02') {
    fVar2 = fVar3 - fVar2;
  }
  return fVar2;
}


