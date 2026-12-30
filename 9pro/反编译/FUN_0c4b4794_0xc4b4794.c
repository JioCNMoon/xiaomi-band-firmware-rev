// FUN_0c4b4794 @ 0xc4b4794  (thumb)

bool FUN_0c4b4794(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 *puVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar3 = iRam200ec1e8;
  if (param_3 < 0x96) {
    bVar4 = false;
  }
  else {
    if ((param_3 != 0x96) && ((int)(param_3 - 0x96) % 0x15e == 0)) {
      puVar1 = (undefined2 *)(iRam200ec1e8 + 0xcfa);
      *(char *)(iRam200ec1e8 + 0xcf4) = *(char *)(iRam200ec1e8 + 0xcf4) + '\x01';
      fVar11 = (float)FUN_0c4b41c0(iVar3 + 0x428,*puVar1);
      fVar12 = (float)FUN_0c4b41c0(iRam200ec1e8 + 0x9ac,*(undefined1 *)(iRam200ec1e8 + 0xcf6));
      fVar13 = (float)FUN_0c4b41c0(iRam200ec1e8 + 0xb50,*(undefined1 *)(iRam200ec1e8 + 0xcf7));
      bVar8 = 0;
      for (uVar10 = 0; (uVar10 & 0xff) < (uint)*(byte *)(iRam200ec1e8 + 0xcf6); uVar10 = uVar10 + 1)
      {
        fVar15 = *(float *)(iRam200ec1e8 + ((uVar10 & 0xff) + 0x26a) * 4 + 4);
        fVar14 = (float)FUN_0c4b4190(iRam200ec1e8 + 0x9ac);
        fVar15 = fVar15 * 10.0;
        if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
          bVar8 = bVar8 + 1;
        }
      }
      uVar10 = 0;
      bVar7 = 0;
      while( true ) {
        iVar3 = iRam200ec1e8;
        iVar9 = iRam200ec1e8 + 0xb50;
        if ((uint)*(byte *)(iRam200ec1e8 + 0xcf7) <= (uVar10 & 0xff)) break;
        fVar15 = *(float *)(iRam200ec1e8 + ((uVar10 & 0xff) + 0x2d4) * 4);
        fVar14 = (float)FUN_0c4b4190(iVar9);
        if ((int)((uint)(fVar15 * 10.0 < fVar14) << 0x1f) < 0) {
          bVar7 = bVar7 + 1;
        }
        uVar10 = uVar10 + 1;
      }
      if ((((fVar11 < 1.0 == NAN(fVar11)) && (fVar12 < 1.0 == NAN(fVar12))) &&
          (fVar13 < 1.0 == NAN(fVar13))) ||
         ((fVar12 < 0.5 == NAN(fVar12) && (fVar13 < 0.5 == NAN(fVar13))))) {
        *(char *)(iRam200ec1e8 + 0xcf5) = *(char *)(iRam200ec1e8 + 0xcf5) + '\x01';
        uVar6 = 0;
      }
      else {
        fVar11 = (float)bVar8;
        fVar12 = (float)bVar7 * 1.8;
        if (fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) {
          *(char *)(iRam200ec1e8 + 0xcf5) = *(char *)(iRam200ec1e8 + 0xcf5) + '\x01';
        }
        uVar6 = 1;
      }
      *(undefined1 *)(iVar3 + 0xcfc) = uVar6;
      func_0x0c4349c0(iVar3 + 0x428,0,0x578);
      *(undefined4 *)(iVar3 + 0x9a0) = 0;
      *(undefined4 *)(iVar3 + 0x9a4) = 0;
      *(undefined4 *)(iVar3 + 0x9a8) = 0;
      func_0x0c4349c0(iVar3 + 0x9ac,0,0x1a4);
      func_0x0c4349c0(iVar9,0,0x1a4);
      *(undefined2 *)(iVar3 + 0xcf6) = 0;
      *(undefined1 *)(iVar3 + 0xcf8) = 0;
      *(undefined2 *)(iVar3 + 0xcfa) = 0;
    }
    iVar3 = iRam200ec1e8;
    uVar2 = *(ushort *)(iRam200ec1e8 + 0xcfa);
    *(undefined4 *)(iRam200ec1e8 + (uVar2 + 0x10a) * 4) = param_1;
    uVar10 = uVar2 + 1;
    uVar5 = (undefined2)uVar10;
    if (0x15c < (uVar10 & 0xffff)) {
      uVar5 = 0x15d;
    }
    *(undefined2 *)(iVar3 + 0xcfa) = uVar5;
    bVar8 = *(byte *)(iVar3 + 0xcf8);
    if (bVar8 < 3) {
      *(undefined4 *)(iVar3 + (bVar8 + 0x268) * 4) = param_2;
      *(byte *)(iVar3 + 0xcf8) = bVar8 + 1;
    }
    else {
      *(undefined4 *)(iVar3 + 0x9a0) = *(undefined4 *)(iVar3 + 0x9a4);
      *(undefined4 *)(iVar3 + 0x9a4) = *(undefined4 *)(iVar3 + 0x9a8);
      *(undefined4 *)(iVar3 + 0x9a8) = param_2;
    }
    if (*(char *)(iVar3 + 0xcf8) == '\x03') {
      fVar11 = *(float *)(iVar3 + 0x9a4);
      if (((fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) ||
          (fVar12 = *(float *)(iVar3 + 0x9a0),
          fVar11 == fVar12 || fVar11 < fVar12 != (NAN(fVar11) || NAN(fVar12)))) ||
         (fVar12 = *(float *)(iVar3 + 0x9a8),
         fVar11 == fVar12 || fVar11 < fVar12 != (NAN(fVar11) || NAN(fVar12)))) {
        if ((((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar11 < *(float *)(iVar3 + 0x9a0)) << 0x1f) < 0)) &&
           ((int)((uint)(fVar11 < *(float *)(iVar3 + 0x9a8)) << 0x1f) < 0)) {
          uVar10 = *(byte *)(iVar3 + 0xcf7) + 1;
          uVar6 = (undefined1)uVar10;
          if (0x68 < (uVar10 & 0xff)) {
            uVar6 = 0x68;
          }
          *(float *)(iVar3 + (*(byte *)(iVar3 + 0xcf7) + 0x2d4) * 4) = fVar11;
          *(undefined1 *)(iVar3 + 0xcf7) = uVar6;
        }
      }
      else {
        uVar10 = *(byte *)(iVar3 + 0xcf6) + 1;
        uVar6 = (undefined1)uVar10;
        if (0x68 < (uVar10 & 0xff)) {
          uVar6 = 0x68;
        }
        *(float *)(iVar3 + (*(byte *)(iVar3 + 0xcf6) + 0x26a) * 4 + 4) = fVar11;
        *(undefined1 *)(iVar3 + 0xcf6) = uVar6;
      }
    }
    bVar4 = *(char *)(iVar3 + 0xcf5) == '\0';
  }
  return bVar4;
}


