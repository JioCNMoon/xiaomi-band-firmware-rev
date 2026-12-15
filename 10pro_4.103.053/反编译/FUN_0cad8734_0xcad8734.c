// FUN_0cad8734 @ 0xcad8734  (thumb)

undefined4 FUN_0cad8734(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  iVar6 = param_4[0xb70];
  param_4[iVar6 * 4 + 1] = param_1;
  param_4[iVar6 * 4 + 2] = param_2;
  param_4[iVar6 * 4 + 3] = param_3;
  uVar7 = FUN_0c5614a8(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  param_4[iVar6 * 4 + 4] = uVar7;
  iVar6 = param_4[0xb70];
  param_4[0xb70] = iVar6 + 1U;
  if (iVar6 + 1U < 0x68) {
    uVar7 = 0;
  }
  else {
    fVar9 = 0.0;
    puVar2 = param_4;
    do {
      pfVar3 = (float *)(puVar2 + 4);
      puVar2 = puVar2 + 4;
      fVar9 = fVar9 + *pfVar3;
    } while (puVar2 != param_4 + 0x1a0);
    fVar8 = 0.0;
    puVar2 = param_4;
    do {
      fVar10 = (float)puVar2[4] - fVar9 / 104.0;
      puVar2 = puVar2 + 4;
      fVar8 = fVar8 + fVar10 * fVar10;
    } while (param_4 + 0x1a0 != puVar2);
    fVar9 = (float)FUN_0c5614a8(fVar8 / 104.0);
    iVar6 = (int)cRam2ce47c6a;
    if ((int)((uint)(fVar9 < 0.45) << 0x1f) < 0) {
      FUN_0ca9d35c(fVar9);
      fVar8 = 1.0;
      FUN_0c561638(2,0x2ce19e4f,0x2ce19e54,iVar6,0x2ce19e4f);
      param_4[0xb68] = 0x3f800000;
      param_4[0xb69] = 0;
      param_4[0xb6a] = 0;
      param_4[0xb6b] = 0;
      param_4[0xb6c] = 0;
      param_4[0xb6d] = 0;
      param_4[0xb6e] = 0;
      uVar5 = 0;
    }
    else {
      pfVar1 = (float *)(param_4 + 1);
      pfVar3 = pfVar1;
      do {
        *pfVar3 = *pfVar3 * 0.0125;
        pfVar3 = pfVar3 + 1;
      } while (pfVar3 != (float *)(param_4 + 0x1a1));
      pfVar3 = (float *)(param_4 + 0xb68);
      FUN_0cad854c(*param_4,pfVar1,pfVar3);
      do {
        *pfVar1 = *pfVar1 * 80.0;
        pfVar1 = pfVar1 + 1;
      } while ((float *)(param_4 + 0x1a1) != pfVar1);
      FUN_0cacd0e0(pfVar3,7,pfVar3);
      uVar4 = 0;
      uVar5 = 0;
      pfVar1 = pfVar3;
      do {
        fVar10 = *pfVar1;
        *pfVar1 = fVar10;
        pfVar1 = pfVar1 + 1;
        fVar8 = pfVar3[uVar5];
        if (fVar10 != fVar8 && fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8))) {
          uVar5 = uVar4 & 0xff;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 7);
      if (1 < uVar5) {
        if ((int)((uint)(pfVar3[uVar5] < 0.45) << 0x1f) < 0) {
          uVar11 = FUN_0ca9d35c(pfVar3[uVar5]);
          FUN_0c561638(2,0x2ce19e4f,0x2ce19e65,iVar6,0x2ce19e4f,uVar5,uVar11);
          uVar5 = 0;
        }
      }
      fVar8 = pfVar3[uVar5];
    }
    *(char *)(param_4 + 0xb6f) = (char)uVar5;
    if ((uVar5 == 1) && ((int)((uint)(fVar9 < 1.2) << 0x1f) < 0)) {
      FUN_0c561638(2,0x2ce19e4f,0x2ce19e77,iVar6,0x2ce19e4f,(int)(fVar9 * 1000.0));
      *(undefined1 *)(param_4 + 0xb6f) = 0;
    }
    FUN_0ca9d35c(fVar8);
    FUN_0c561638(2,0x2ce19e4f,0x2ce19e84,iVar6,0x2ce19e4f,uVar5,*(undefined1 *)(param_4 + 0xb6f));
    uVar7 = 1;
    param_4[0xb70] = 0;
  }
  return uVar7;
}


