// FUN_0c3f0390 @ 0xc3f0390  (thumb)

float FUN_0c3f0390(float param_1,float param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  param_1 = param_1 - param_2;
  if (!NAN(param_1)) {
    param_4 = param_4 + param_5 * 4;
    fVar1 = (float)FUN_0c3ef46c(param_3,*(undefined4 *)(param_4 + 0xc4));
    if (NAN(fVar1)) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = fVar1 - param_2;
    }
    fVar2 = (float)FUN_0c3ef46c(param_3,*(undefined4 *)(param_4 + 0xcc));
    if (NAN(fVar2)) {
      fVar2 = 3.4028235e+38;
    }
    else {
      fVar2 = fVar2 - param_2;
    }
    uVar3 = FUN_0c3ef282(param_1,fVar2);
    param_1 = (float)FUN_0c3ef258(uVar3,fVar1);
  }
  return param_1;
}


