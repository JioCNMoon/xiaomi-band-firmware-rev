// FUN_0c0059b0 @ 0xc0059b0  (thumb)

float FUN_0c0059b0(float param_1,float param_2,float param_3,float param_4,ushort *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = (uint)*param_5;
  uVar3 = 3000;
  if (uVar2 < 0xbb9) {
    uVar3 = uVar2;
  }
  uVar1 = param_5[1];
  fVar4 = ((float)(longlong)(int)(uVar3 - 600) * param_2) / 600.0;
  if (uVar1 != 0) {
    fVar4 = fVar4 + ((float)(longlong)(int)uVar2 * param_1) / (float)uVar1;
  }
  if (param_5[3] != 0) {
    fVar5 = (float)param_5[3];
    fVar4 = fVar4 + ((float)uVar1 * param_3) / fVar5 + (1.0 - (float)param_5[2] / fVar5) * param_4;
  }
  return fVar4;
}


