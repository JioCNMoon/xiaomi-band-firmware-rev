//  @ 0xc4c142c  (thumb)

undefined4 FUN_0c4c142c(float *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2];
  if (fVar3 < 0.0 != NAN(fVar3)) {
    return 0;
  }
  uVar2 = func_0x0c48cbac();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


