// FUN_0c695768 @ 0xc695768  (thumb)

float FUN_0c695768(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0xd4,0x2cc1f240);
    return 0.0;
  }
  fVar4 = (float)FUN_0c6954c0();
  iVar3 = param_1[1];
  fVar5 = (float)(longlong)iVar3;
  fVar4 = fVar4 / fVar5;
  if (iVar3 < 1) {
    fVar6 = 0.0;
  }
  else {
    iVar1 = 0;
    fVar6 = 0.0;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= iVar1))) {
        FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x7e,0x2cc1f260
                    );
        iVar3 = param_1[1];
        iVar1 = iVar1 + 1;
        fVar6 = fVar6 + fVar4 * fVar4;
        if (iVar3 <= iVar1) goto LAB_0c695800;
      }
      fVar5 = fVar4 - *(float *)(*param_1 +
                                ((param_1[3] + iVar1) - iVar2 * ((param_1[3] + iVar1) / iVar2)) * 4)
      ;
      iVar1 = iVar1 + 1;
      fVar6 = fVar6 + fVar5 * fVar5;
    } while (iVar1 < iVar3);
LAB_0c695800:
    fVar5 = (float)(longlong)iVar3;
  }
  return fVar6 / fVar5;
}


