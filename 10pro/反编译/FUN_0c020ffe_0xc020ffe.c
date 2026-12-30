// FUN_0c020ffe @ 0xc020ffe  (thumb)

void FUN_0c020ffe(float *param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    fVar2 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = *param_1 + fVar2;
    param_1 = param_1 + 1;
  }
  return;
}


