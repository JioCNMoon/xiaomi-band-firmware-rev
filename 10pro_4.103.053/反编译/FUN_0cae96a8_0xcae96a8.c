// FUN_0cae96a8 @ 0xcae96a8  (thumb)

undefined4 FUN_0cae96a8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  byte bVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  iVar1 = iRam2013f1e4;
  fVar4 = fRam200ef484;
  if (param_1 == 0) {
    FUN_0caed17c(1,0xffffffff,0x7c3);
    return 0xffffffff;
  }
  uVar17 = FUN_0ca9d35c();
  uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar1 + 0x658),
                        *(undefined4 *)(iVar1 + 0x65c));
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  *(undefined8 *)(iVar1 + 0x658) = uVar17;
  if (iRam2013f1f0 != 0 || iRam2013f1f4 != 0) {
    if (param_4 == iRam2013f1f4 && param_3 == iRam2013f1f0) {
      uRam2013f1e8 = uRam2013f1e8 + 1;
    }
    else {
      uVar8 = param_3 - iRam2013f1f0;
      uVar14 = uRam2013f1e8 + uRam2013f1f8;
      uVar12 = uRam2013f1fc + uVar8;
      if (uVar8 < 1000) {
        if (uRam2013f204 < 0xea61) {
          iRam2013f200 = (uint)uRam2013f1e8 + iRam2013f200;
          uRam2013f204 = uVar8 + uRam2013f204;
        }
        else {
          fRam2013f264 = (float)(uint)(iRam2013f200 * 1000) / (float)uRam2013f204;
          uRam2013f204 = 0;
          iRam2013f200 = 0;
        }
      }
      uRam2013f1f8 = uVar14;
      uRam2013f1fc = uVar12;
      if (999 < uVar12) {
        if ((((uVar12 < 10000) && (uVar14 < 200)) &&
            (fVar16 = (float)(longlong)(int)(uVar14 * 1000) / (float)(longlong)(int)uVar12,
            fVar16 < fVar4 * 0.9 == (NAN(fVar16) || NAN(fVar4 * 0.9)))) && (fVar16 <= fVar4 * 1.1))
        {
          if (bRam2013f262 < 0x1e) {
            bRam2013f262 = bRam2013f262 + 1;
          }
          uVar13 = (uint)bRam2013f262;
          uVar8 = uVar13;
          if (uVar13 != 0) {
            uVar8 = 1;
          }
          iVar2 = 2 - uVar13;
          if (uVar8 == 0) {
            iVar2 = 1;
          }
          iVar15 = uVar13 - 1;
          iVar3 = iVar15;
          if (uVar8 == 0) {
            iVar3 = 0;
          }
          func_0x0cbbb490(iVar2 + iVar15 + 0x2013f244,iVar2 + iVar15 + 0x2013f243,iVar3);
          iVar2 = (2 - uVar13) * 2;
          if (uVar8 == 0) {
            iVar2 = 2;
          }
          iVar3 = (uVar13 + 7) * 2;
          iVar15 = iVar15 * 2;
          if (uVar8 == 0) {
            iVar15 = 0;
          }
          func_0x0cbbb490(iVar3 + iVar2 + 0x2013f1f8,iVar3 + iVar2 + 0x2013f1f6,iVar15);
          uRam2013f244 = (undefined1)uVar14;
          uRam2013f208 = (undefined2)uVar12;
          if (9 < uVar13) {
            uVar8 = 0;
            iVar2 = 0;
            iVar3 = 0;
            pbVar7 = (byte *)0x2013f243;
            puVar10 = (ushort *)0x2013f206;
            do {
              pbVar7 = pbVar7 + 1;
              iVar3 = iVar3 + 1;
              iVar2 = iVar2 + (uint)*pbVar7;
              puVar10 = puVar10 + 1;
              uVar8 = uVar8 + *puVar10;
            } while (iVar3 < (int)uVar13);
            fRam200ef47c = ((float)(uint)(iVar2 * 1000) / (float)uVar8) / fVar4;
          }
        }
        uRam2013f1f8 = 0;
        uRam2013f1fc = 0;
      }
      uRam2013f1e8 = 1;
    }
  }
  uVar9 = *(undefined4 *)(iVar1 + 0x660);
  uVar11 = *(undefined4 *)(iVar1 + 0x664);
  iRam2013f1f0 = param_3;
  iRam2013f1f4 = param_4;
  iVar2 = FUN_0ca9d8f0(uVar9,uVar11,0xa0000000,0x3eb0c6f7);
  if (iVar2 == 0) {
    uVar18 = FUN_0ca9d0a0(uVar9,uVar11,0,0x408f4000);
    iVar2 = FUN_0ca9d92c((int)uVar17,uVar6,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    if (iVar2 == 0) goto LAB_0cae9750;
    uVar8 = (uint)uRam2013f1e0;
    FUN_0ca9d09c((int)uVar17,uVar6,uVar9,uVar11);
    fVar4 = (float)FUN_0ca9d9fc();
    *(float *)(iVar1 + 0x668) = ((float)uVar8 * fVar4) / 60000.0 + *(float *)(iVar1 + 0x668);
  }
  *(undefined8 *)(iVar1 + 0x660) = uVar17;
LAB_0cae9750:
  if (bRam2013f268 < 2) {
    bVar5 = 0;
  }
  else {
    bVar5 = bRam2013f268 - 1;
  }
  bRam2013f26a = bRam2013f26a + 1;
  if (((1 << (uint)bVar5) - 1U & (uint)bRam2013f26a) == 0) {
    FUN_0cae8938(param_1);
  }
  return 0;
}


