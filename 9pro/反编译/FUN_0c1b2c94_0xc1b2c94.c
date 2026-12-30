// FUN_0c1b2c94 @ 0xc1b2c94  (thumb)

void FUN_0c1b2c94(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)param_4[2];
  fVar3 = ABS(fVar1);
  fVar2 = (float)param_4[3];
  if (((fVar3 == 200.0 || fVar3 < 200.0 != NAN(fVar3)) &&
      (fVar3 = ABS(fVar2), fVar3 == 200.0 || fVar3 < 200.0 != NAN(fVar3))) &&
     (fVar3 = ABS((float)param_4[4]), fVar3 == 200.0 || fVar3 < 200.0 != NAN(fVar3))) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    FUN_0c40a844(*(int *)(param_1 + 0x10),1000,(int)((ulonglong)*param_4 * 1000),
                 param_4[1] * 1000 + (int)((ulonglong)*param_4 * 1000 >> 0x20));
    return;
  }
  FUN_0c486028(param_4[4]);
  FUN_0c486028(fVar2);
  FUN_0c486028(fVar1);
  FUN_0c486a24(*param_4,param_4[1],1000,0);
  FUN_0c06b0e8(3,0x2c677dd6,0x2c67b090);
  return;
}


