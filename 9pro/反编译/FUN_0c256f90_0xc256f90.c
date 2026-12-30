// FUN_0c256f90 @ 0xc256f90  (thumb)

void FUN_0c256f90(float param_1,int param_2)

{
  undefined4 uVar1;
  float afStack_1c [2];
  
  afStack_1c[0] = param_1;
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    uVar1 = FUN_0c0645e0(0x2c6b0079);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    uVar1 = 0x2c6b0079;
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6b0091);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    uVar1 = 0x2c6b0091;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  afStack_1c[0] = param_1 / 1000.0;
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  FUN_0c256f64(afStack_1c,2,param_2);
  return;
}


