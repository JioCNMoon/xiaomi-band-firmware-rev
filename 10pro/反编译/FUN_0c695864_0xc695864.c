// FUN_0c695864 @ 0xc695864  (thumb)

float FUN_0c695864(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0xe2,0x2cc1f240);
    return 0.0;
  }
  fVar3 = (float)FUN_0c695680();
  if (param_3 < param_2) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 0.0;
    iVar1 = param_2;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= iVar1))) {
        FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,0x2cc1f260
                    );
        iVar1 = iVar1 + 1;
        fVar5 = fVar5 + fVar3 * fVar3;
        if (param_3 < iVar1) goto LAB_0c6958f6;
      }
      fVar4 = fVar3 - *(float *)(*param_1 +
                                ((param_1[3] + iVar1) - iVar2 * ((param_1[3] + iVar1) / iVar2)) * 4)
      ;
      iVar1 = iVar1 + 1;
      fVar5 = fVar5 + fVar4 * fVar4;
    } while (iVar1 <= param_3);
  }
LAB_0c6958f6:
  return fVar5 / (float)(longlong)((param_3 - param_2) + 1);
}


