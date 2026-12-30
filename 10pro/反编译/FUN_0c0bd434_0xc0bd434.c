// FUN_0c0bd434 @ 0xc0bd434  (thumb)

void FUN_0c0bd434(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  int iStack_78;
  int iStack_74;
  int aiStack_68 [4];
  undefined4 uStack_58;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  byte bStack_2b;
  
  iVar2 = func_0x0c0c7a00(0x2cce68c8);
  if (iVar2 == 1) {
    iVar2 = func_0x0c0c8048(param_2);
    iVar3 = func_0x0c0c7db8(param_2);
    if (iVar2 == 0x16) {
      iVar2 = func_0x0c0c7f18(iVar3,0,0x48);
      aiStack_68[0] = iVar2;
      piVar9 = (int *)func_0x0c0c7ff0(param_2);
      if (*piVar9 < iVar2) {
        *piVar9 = iVar2;
      }
    }
    else if (iVar2 == 0x2f) {
      if ((*(int *)(iVar3 + 0x38) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
        puVar8 = (uint *)func_0x0c0c7ff0(param_2);
        if (*(int *)(iVar3 + 0x38) == 0) {
          uVar12 = 0;
          uVar6 = 0;
        }
        else {
          uVar12 = 0;
          pfVar13 = *(float **)(iVar3 + 0x34);
          pfVar11 = pfVar13 + *(int *)(iVar3 + 0x38) * 2;
          uVar6 = uVar12;
          do {
            fVar15 = *pfVar13;
            uVar7 = (uint)fVar15;
            if ((((uVar7 & 0x60000000) != 0x20000000) || (2000 < (int)(uVar7 & 0x9fffffff))) &&
               (fVar14 = (float)(longlong)(int)uVar12, uVar12 = uVar7,
               fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14)))) {
              uVar12 = (int)fVar14;
            }
            fVar15 = pfVar13[1];
            uVar7 = (uint)fVar15;
            if ((((uVar7 & 0x60000000) != 0x20000000) || (2000 < (int)(uVar7 & 0x9fffffff))) &&
               (fVar14 = (float)(longlong)(int)uVar6, uVar6 = uVar7,
               fVar15 == fVar14 || fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14)))) {
              uVar6 = (int)fVar14;
            }
            pfVar13 = pfVar13 + 2;
          } while (pfVar11 != pfVar13);
        }
        *puVar8 = uVar12;
        puVar8[1] = uVar6;
      }
    }
    else if (((iVar2 == 0x18) && (uVar4 = func_0x0c0c7be0(param_2), *(int *)(iVar3 + 0x38) != 0)) &&
            (*(int *)(iVar3 + 0x34) != 0)) {
      FUN_0c0779a4(iVar3,&iStack_78);
      iVar2 = FUN_0c07a128(iVar3);
      iVar5 = FUN_0c07a13c(iVar3);
      fVar15 = (float)(longlong)(iStack_74 - iVar5);
      FUN_0c0815f4(aiStack_68);
      uStack_58 = uVar4;
      FUN_0c076fd4(iVar3,0,aiStack_68);
      if (*(int *)(iVar3 + 0x38) != 1) {
        uVar12 = 0;
        do {
          uVar6 = FUN_0c077b80(iVar3);
          uVar7 = FUN_0c077b94(iVar3);
          pfVar13 = (float *)(*(int *)(iVar3 + 0x34) + uVar12 * 8);
          fStack_4c = *pfVar13;
          if ((((int)fStack_4c & 0x60000000U) == 0x20000000) &&
             (uVar10 = (int)fStack_4c & 0x9fffffff, (int)uVar10 < 0x7d1)) {
            if (1000 < (int)uVar10) {
              uVar10 = 1000 - uVar10;
            }
            uVar10 = (int)(uVar10 * uVar6) / 100;
            if ((int)uVar6 <= (int)uVar10) {
              uVar10 = uVar6;
            }
            fStack_4c = (float)(longlong)(int)(uVar10 & ~((int)uVar10 >> 0x1f));
          }
          fStack_4c = (float)(longlong)(iStack_78 - iVar2) + fStack_4c;
          fStack_48 = pfVar13[1];
          if ((((int)fStack_48 & 0x60000000U) == 0x20000000) &&
             (uVar10 = (int)fStack_48 & 0x9fffffff, (int)uVar10 < 0x7d1)) {
            if (1000 < (int)uVar10) {
              uVar10 = 1000 - uVar10;
            }
            uVar10 = (int)(uVar7 * uVar10) / 100;
            if ((int)uVar7 <= (int)uVar10) {
              uVar10 = uVar7;
            }
            fStack_48 = (float)(longlong)(int)(uVar10 & ~((int)uVar10 >> 0x1f));
          }
          pfVar13 = (float *)(uVar12 * 8 + 8 + *(int *)(iVar3 + 0x34));
          fStack_44 = *pfVar13;
          uVar12 = uVar12 + 1;
          if ((((int)fStack_44 & 0x60000000U) == 0x20000000) &&
             (uVar10 = (int)fStack_44 & 0x9fffffff, (int)uVar10 < 0x7d1)) {
            if (1000 < (int)uVar10) {
              uVar10 = 1000 - uVar10;
            }
            uVar10 = (int)(uVar10 * uVar6) / 100;
            if ((int)uVar6 <= (int)uVar10) {
              uVar10 = uVar6;
            }
            fStack_44 = (float)(longlong)(int)(uVar10 & ~((int)uVar10 >> 0x1f));
          }
          fStack_44 = (float)(longlong)(iStack_78 - iVar2) + fStack_44;
          fStack_40 = pfVar13[1];
          if ((((int)fStack_40 & 0x60000000U) == 0x20000000) &&
             (uVar6 = (int)fStack_40 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
            if (1000 < (int)uVar6) {
              uVar6 = 1000 - uVar6;
            }
            uVar6 = (int)(uVar7 * uVar6) / 100;
            if ((int)uVar7 <= (int)uVar6) {
              uVar6 = uVar7;
            }
            fStack_40 = (float)(longlong)(int)(uVar6 & ~((int)uVar6 >> 0x1f));
          }
          bVar1 = *(byte *)(iVar3 + 0x3c);
          if ((bVar1 & 1) == 0) {
            fStack_40 = fVar15 + fStack_40;
            fStack_48 = fVar15 + fStack_48;
            FUN_0c081618(uVar4,aiStack_68);
            bStack_2b = bStack_2b & 0xfb | (byte)((bVar1 & 1) << 2);
          }
          else {
            fStack_40 = ((float)(longlong)(int)uVar7 - fStack_40) + fVar15;
            fStack_48 = ((float)(longlong)(int)uVar7 - fStack_48) + fVar15;
            FUN_0c081618(uVar4,aiStack_68);
            bStack_2b = bStack_2b & 0xfb;
          }
        } while (uVar12 < *(int *)(iVar3 + 0x38) - 1U);
      }
    }
  }
  return;
}


