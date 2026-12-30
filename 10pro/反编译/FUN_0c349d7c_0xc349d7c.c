// FUN_0c349d7c @ 0xc349d7c  (thumb)

void FUN_0c349d7c(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short in_r12;
  
  sVar1 = *param_1;
  if (param_1[1] == -0x8000) {
    sVar2 = 0x7fff;
  }
  else {
    sVar2 = -param_1[1];
  }
  if (sVar1 != -0x8000) {
    in_r12 = -sVar1;
  }
  if (sVar1 == -0x8000) {
    in_r12 = 0x7fff;
  }
  if (param_1[2] == -0x8000) {
    sVar1 = 0x7fff;
  }
  else {
    sVar1 = -param_1[2];
  }
  *param_2 = sVar2;
  param_2[1] = in_r12;
  param_2[2] = sVar1;
  return;
}


