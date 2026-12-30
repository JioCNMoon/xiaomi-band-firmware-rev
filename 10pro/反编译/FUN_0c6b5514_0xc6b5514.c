// FUN_0c6b5514 @ 0xc6b5514  (thumb)

uint FUN_0c6b5514(int param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  char cStack_c;
  
  if (param_1 != 0) {
    uVar3 = (uint)(0.0 < *(float *)(param_1 + 0x290)) * (int)*(float *)(param_1 + 0x290) & 0xff;
    if (0x3b < uVar3) {
      uVar3 = 0x3c;
    }
    if (uVar3 < 0x14) {
      uVar3 = 0x14;
    }
    uVar3 = (uVar3 - 0x14) / 5;
    cStack_c = (char)(int)(*(float *)(param_1 + 0x27c) + 0.5);
    iVar6 = (int)cStack_c;
    if (*(char *)(param_1 + 0x28d) == '\0') {
      fVar8 = (float)(longlong)iVar6;
      pfVar1 = (float *)(uVar3 * 0x20 + 0x2cd5fc34);
      uVar4 = 1;
      do {
        fVar7 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        if ((fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) &&
           ((int)((uint)(fVar8 < *pfVar1) << 0x1f) < 0)) {
          uVar5 = 0x2ccd149a;
LAB_0c6b558e:
          FUN_0c36f218(2,0x2ccd12f4,uVar5,iVar6,uVar4,param_2,param_3);
          return uVar4 & 0xff;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 8);
    }
    else {
      uVar4 = 1;
      pcVar2 = (char *)(uVar3 * 8 + 0x2cd5fbec);
      do {
        if ((*pcVar2 <= iVar6) && (iVar6 < pcVar2[1])) {
          uVar5 = 0x2ccd14ad;
          goto LAB_0c6b558e;
        }
        uVar4 = uVar4 + 1;
        pcVar2 = pcVar2 + 1;
      } while (uVar4 != 8);
    }
  }
  return 0;
}


