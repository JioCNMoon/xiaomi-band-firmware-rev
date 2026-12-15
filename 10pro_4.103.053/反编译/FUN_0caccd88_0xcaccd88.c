// FUN_0caccd88 @ 0xcaccd88  (thumb)

float FUN_0caccd88(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0xe2,0x2cd106f8);
    return 0.0;
  }
  fVar3 = (float)FUN_0caccba4();
  if (param_3 < param_2) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 0.0;
    iVar1 = param_2;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= iVar1))) {
        FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x7e,0x2cd10718
                    );
        iVar1 = iVar1 + 1;
        fVar5 = fVar5 + fVar3 * fVar3;
        if (param_3 < iVar1) goto LAB_0cacce1a;
      }
      fVar4 = fVar3 - *(float *)(*param_1 +
                                ((param_1[3] + iVar1) - iVar2 * ((param_1[3] + iVar1) / iVar2)) * 4)
      ;
      iVar1 = iVar1 + 1;
      fVar5 = fVar5 + fVar4 * fVar4;
    } while (iVar1 <= param_3);
  }
LAB_0cacce1a:
  return fVar5 / (float)(longlong)((param_3 - param_2) + 1);
}


