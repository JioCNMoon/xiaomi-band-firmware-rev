// FUN_0cb545a8 @ 0xcb545a8  (thumb)

void FUN_0cb545a8(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fStack_28 = param_1;
  fStack_24 = param_2;
  fStack_20 = param_3;
  fStack_1c = param_4;
  FUN_0cb543e8(&fStack_28);
  fVar4 = fStack_28 * fStack_28;
  uVar1 = FUN_0ca9f204(fVar4);
  uVar1 = FPMaxNum(uVar1,0xbf800000);
  uVar1 = FPMinNum(uVar1,0x3f800000);
  fVar2 = (float)FUN_0caa3994(uVar1);
  *param_6 = fVar2 * 57.295776;
  fVar3 = (float)FUN_0ca9f204(1.0 - fVar4);
  fVar4 = fRam2ce9b964;
  fVar2 = fRam2ce9b960;
  if (fVar3 == 1.1920929e-07 || fVar3 < 1.1920929e-07 != NAN(fVar3)) {
    *param_5 = fRam2ce9b95c;
    param_5[1] = fVar2;
    param_5[2] = fVar4;
  }
  else {
    fVar3 = 1.0 / fVar3;
    param_5[1] = fVar3 * fStack_20;
    *param_5 = fStack_24 * fVar3;
    param_5[2] = fVar3 * fStack_1c;
  }
  return;
}


