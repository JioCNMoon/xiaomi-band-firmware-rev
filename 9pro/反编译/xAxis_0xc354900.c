// xAxis @ 0xc354900  (thumb)

undefined4 xAxis(float param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float extraout_s0;
  float fVar4;
  
  fVar4 = param_3[2];
  fVar3 = (float)func_0x0c48c2d4(fVar4);
  if ((((fVar3 != 3.4028235e+38) && (!NAN(param_1))) &&
      (fVar3 = ABS(param_1), fVar3 == 3.4028235e+38 || fVar3 < 3.4028235e+38 != NAN(fVar3))) &&
     (fVar3 = (float)func_0x0c48c2d4(param_1 - fVar4), -1 < (int)((uint)(fVar3 < *param_3) << 0x1f))
     ) {
    return 0;
  }
  uVar2 = func_0x0c48c2d4(param_2);
  iVar1 = (uint)(extraout_s0 < param_3[1]) << 0x1f;
  if (iVar1 < 0) {
    uVar2 = 1;
  }
  if (-1 < iVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


