// FUN_0cb07800 @ 0xcb07800  (thumb)

void FUN_0cb07800(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      fVar2 = (float)FUN_0c561520(-*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = 1.0 / (fVar2 + 1.0);
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}


