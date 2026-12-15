// FUN_0cafcc04 @ 0xcafcc04  (thumb)

uint FUN_0cafcc04(uint param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  char cStack_4;
  
  if (param_1 != 0) {
    if ((param_2 != (float *)0x0) && (-1 < (int)((uint)(*param_2 < 15.0) << 0x1f))) {
      cStack_4 = (char)(int)(*param_2 + 0.5);
      iVar2 = (int)cStack_4;
      uVar3 = (uint)(0.0 < *(float *)(param_1 + 0x1c)) * (int)*(float *)(param_1 + 0x1c) & 0xff;
      if (0x3b < uVar3) {
        uVar3 = 0x3c;
      }
      if (uVar3 < 0x14) {
        uVar3 = 0x14;
      }
      uVar3 = (uVar3 - 0x14) / 5;
      if (*(char *)(param_1 + 0x19) == '\0') {
        uVar1 = 1;
        fVar7 = (float)(longlong)iVar2;
        pfVar4 = (float *)(uVar3 * 0x20 + 0x2ce5fb58);
        do {
          fVar6 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          if ((fVar7 < fVar6 == (NAN(fVar7) || NAN(fVar6))) &&
             ((int)((uint)(fVar7 < *pfVar4) << 0x1f) < 0)) {
            return uVar1;
          }
          uVar1 = uVar1 + 1 & 0xff;
        } while (uVar1 != 8);
      }
      else {
        uVar1 = 1;
        pcVar5 = (char *)(uVar3 * 8 + 0x2ce5fb10);
        do {
          if ((*pcVar5 <= iVar2) && (iVar2 < pcVar5[1])) {
            return uVar1;
          }
          uVar1 = uVar1 + 1 & 0xff;
          pcVar5 = pcVar5 + 1;
        } while (uVar1 != 8);
      }
    }
    param_1 = 0;
  }
  return param_1;
}


