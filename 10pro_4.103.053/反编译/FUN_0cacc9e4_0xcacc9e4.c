// FUN_0cacc9e4 @ 0xcacc9e4  (thumb)

float FUN_0cacc9e4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0xb0,0x2cd106f8);
  }
  else {
    iVar4 = param_1[1];
    if (0 < iVar4) {
      fVar5 = 0.0;
      iVar2 = 0;
      do {
        while ((*param_1 == 0 || (iVar3 = param_1[2], iVar3 <= iVar2))) {
          FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x7e,
                       0x2cd10718);
          iVar4 = param_1[1];
          iVar2 = iVar2 + 1;
          fVar5 = fVar5 + 0.0;
          if (iVar4 <= iVar2) {
            return fVar5;
          }
        }
        iVar1 = param_1[3] + iVar2;
        iVar2 = iVar2 + 1;
        fVar5 = fVar5 + *(float *)(*param_1 + (iVar1 - iVar3 * (iVar1 / iVar3)) * 4);
      } while (iVar2 < iVar4);
      return fVar5;
    }
  }
  return 0.0;
}


