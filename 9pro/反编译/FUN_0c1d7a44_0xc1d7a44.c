// FUN_0c1d7a44 @ 0xc1d7a44  (thumb)

undefined4 FUN_0c1d7a44(short *param_1,short *param_2,short *param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar5 = *param_3;
  if (*param_3 < *param_2) {
    sVar5 = *param_2;
  }
  *param_1 = sVar5;
  sVar3 = param_3[1];
  if (param_3[1] < param_2[1]) {
    sVar3 = param_2[1];
  }
  param_1[1] = sVar3;
  sVar4 = param_3[2];
  if (param_2[2] <= param_3[2]) {
    sVar4 = param_2[2];
  }
  param_1[2] = sVar4;
  sVar2 = param_3[3];
  if (param_2[3] <= param_3[3]) {
    sVar2 = param_2[3];
  }
  param_1[3] = sVar2;
  if (sVar4 < sVar5) {
    uVar1 = 0;
  }
  else if (sVar2 < sVar3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


