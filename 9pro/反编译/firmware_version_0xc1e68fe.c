// firmware_version @ 0xc1e68fe  (thumb)

undefined8 firmware_version(float param_1,float param_2,float param_3,short *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  
  param_5 = param_5 & 3;
  fVar1 = (float)(longlong)(int)*param_4;
  fVar2 = (float)(longlong)(int)param_4[1];
  if (param_5 == 2) {
    fVar1 = fVar1 + -param_2 * param_1;
    fVar2 = fVar2 + -param_3 * param_1;
  }
  else if (param_5 == 3) {
    fVar1 = fVar1 + param_1 * param_3;
    fVar2 = fVar2 + -param_2 * param_1;
  }
  else if (param_5 == 1) {
    fVar1 = fVar1 + -param_3 * param_1;
    fVar2 = fVar2 + param_1 * param_2;
  }
  else {
    fVar1 = fVar1 + param_1 * param_2;
    fVar2 = fVar2 + param_1 * param_3;
  }
  return CONCAT44(fVar2,fVar1);
}


