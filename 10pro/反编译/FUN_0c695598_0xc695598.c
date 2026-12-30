// FUN_0c695598 @ 0xc695598  (thumb)

float FUN_0c695598(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0xbb,0x2cc1f240);
  }
  else if (param_2 < param_3) {
    fVar3 = 0.0;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= param_2))) {
        FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,0x2cc1f260
                    );
        param_2 = param_2 + 1;
        fVar3 = fVar3 + 0.0;
        if (param_3 == param_2) {
          return fVar3;
        }
      }
      iVar1 = param_1[3] + param_2;
      param_2 = param_2 + 1;
      fVar3 = fVar3 + *(float *)(*param_1 + (iVar1 - iVar2 * (iVar1 / iVar2)) * 4);
    } while (param_3 != param_2);
    return fVar3;
  }
  return 0.0;
}


