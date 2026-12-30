// FUN_0c695680 @ 0xc695680  (thumb)

float FUN_0c695680(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0xca,0x2cc1f240);
    fVar4 = 0.0;
  }
  else {
    if (param_3 < param_2) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = 0.0;
      iVar2 = param_2;
      do {
        while ((*param_1 == 0 || (iVar3 = param_1[2], iVar3 <= iVar2))) {
          FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,
                       0x2cc1f260);
          iVar2 = iVar2 + 1;
          fVar4 = fVar4 + 0.0;
          if (param_3 < iVar2) goto LAB_0c695706;
        }
        iVar1 = param_1[3] + iVar2;
        iVar2 = iVar2 + 1;
        fVar4 = fVar4 + *(float *)(*param_1 + (iVar1 - iVar3 * (iVar1 / iVar3)) * 4);
      } while (iVar2 <= param_3);
    }
LAB_0c695706:
    fVar4 = fVar4 / (float)(longlong)((param_3 - param_2) + 1);
  }
  return fVar4;
}


