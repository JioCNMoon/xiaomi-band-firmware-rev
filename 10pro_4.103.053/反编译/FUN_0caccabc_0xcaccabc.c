// FUN_0caccabc @ 0xcaccabc  (thumb)

float FUN_0caccabc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0xbb,0x2cd106f8);
  }
  else if (param_2 < param_3) {
    fVar3 = 0.0;
    do {
      while ((*param_1 == 0 || (iVar2 = param_1[2], iVar2 <= param_2))) {
        FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x7e,0x2cd10718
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


