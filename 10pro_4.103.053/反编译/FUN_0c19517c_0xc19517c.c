// FUN_0c19517c @ 0xc19517c  (thumb)

void FUN_0c19517c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_3 == (undefined4 *)0x0) {
    func_0x0c195f24(3,0,0x2ccc093c,0x2cca40b8,0x2cdf9a28);
  }
  else {
    if (cRam200eaf70 != '\0') {
      cRam200eaf70 = '\0';
      func_0x0c195f24(6,0,0x2ccc095c,0x2cca40b8,0x2cdf9a28);
    }
    uVar4 = FUN_0c17d9b8(uRam20116958);
    if (7 < uVar4) {
      uRam20116958 = FUN_0c17d984();
      uRam201169c8 = *param_3;
      uRam201169cc = param_3[1];
      iVar7 = param_3[2];
      uRam201169d4 = param_3[3];
      iRam201169d0 = iVar7;
      if (*(char *)(iRam20116960 + 8) == '\0') {
        iVar5 = func_0x0c1961bc();
        iVar12 = iRam20116950;
        iVar6 = func_0x0c1961bc();
        lVar1 = (longlong)iVar12 * (longlong)iVar6;
        uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar4 = (((uint)(lVar1 * 0x1000) >> 0xc) +
                 ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar8 << 4) >> 0xc) +
                 (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
                ((int)uVar8 >> 0x1f & 0xffffffe8U);
        uVar9 = (uint)lVar1 - uVar4;
        lVar2 = (ulonglong)uVar9 * 0xc28f5c29;
        uVar10 = (uint)lVar2;
        iVar12 = ((uVar8 - ((int)uVar4 >> 0x1f)) - (uint)((uint)lVar1 < uVar4)) * -0x3d70a3d7 +
                 uVar9 * -0x70a3d70b + (int)((ulonglong)lVar2 >> 0x20);
        if (iVar12 < 0) {
          bVar13 = 0xfffffffc < uVar10;
          uVar10 = uVar10 + 3;
          iVar12 = iVar12 + (uint)bVar13;
        }
        lVar1 = (longlong)iVar7 * (longlong)iVar5;
        uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar4 = (((uint)(lVar1 * 0x1000) >> 0xc) +
                 ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar11 << 4) >> 0xc) +
                 (uVar11 >> 0x1c) + ((int)uVar11 >> 0x1f & 0x21U)) % 0x19 +
                ((int)uVar11 >> 0x1f & 0xffffffe8U);
        uVar8 = (uint)lVar1 - uVar4;
        lVar2 = (ulonglong)uVar8 * 0xc28f5c29;
        uVar9 = (uint)lVar2;
        iVar7 = ((uVar11 - ((int)uVar4 >> 0x1f)) - (uint)((uint)lVar1 < uVar4)) * -0x3d70a3d7 +
                uVar8 * -0x70a3d70b + (int)((ulonglong)lVar2 >> 0x20);
        if (iVar7 < 0) {
          bVar13 = 0xfffffffc < uVar9;
          uVar9 = uVar9 + 3;
          iVar7 = iVar7 + (uint)bVar13;
        }
        uVar4 = (uVar10 >> 2 | iVar12 << 0x1e) - (uVar9 >> 2 | iVar7 << 0x1e);
        if ((((int)(uVar4 ^ uRam20116944) < 0) || (uRam20116944 * uVar4 == 0)) &&
           (iVar7 = (int)(uVar4 - uRam20116944) / 2, iVar7 != 0)) {
          uVar4 = uRam20116944 + iVar7;
        }
        uRam20116944 = uVar4;
        if (uVar4 != 0) {
          func_0x0c196294(2,0);
          func_0x0c1963fc();
          iVar7 = func_0x0c195bc4();
          if ((iVar7 == 0) || (iVar7 = func_0x0c195cac(), iVar7 != 0)) {
            if (cRam20116a58 == '\0') {
              if (cRam20116a64 == '\0') {
                uRam20116a5c = uRam20116a5c + uVar4;
                if (0x14 < (int)((uRam20116a5c ^ (int)uRam20116a5c >> 0x1f) -
                                ((int)uRam20116a5c >> 0x1f))) {
                  cRam20116a64 = '\x01';
                  uStack_28 = 0x12;
                  uStack_24 = uRam20116a5c;
                  func_0x0c195af4(2,&uStack_28);
                  uRam20116a5c = 0;
                }
              }
              else {
                uStack_28 = 0x13;
                uStack_24 = uVar4;
                func_0x0c195af4(2,&uStack_28,1);
              }
            }
            uRam20116948 = uRam201169c8;
            uRam2011694c = uRam201169cc;
            iRam20116950 = iRam201169d0;
            uRam20116954 = uRam201169d4;
            if (iRam20116a60 == 0) {
              iRam20116a60 = FUN_0c1791ec(0x1c080ba5,0x78,0);
            }
            FUN_0c179298();
            iVar7 = iRam20116a60;
            uVar3 = FUN_0c17d984();
            *(undefined4 *)(iVar7 + 4) = uVar3;
            uRam20101398 = 0;
            if (pcRam201013b0 == (code *)0x0) {
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x0c179338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam201013b0)(uRam201013b4);
            return;
          }
          uRam20116a5c = uRam20116a5c + uVar4;
          if (0x14 < (int)((uRam20116a5c ^ (int)uRam20116a5c >> 0x1f) - ((int)uRam20116a5c >> 0x1f))
             ) {
            func_0x0c1960b4(0x2cc6e1dc);
            uRam20116a5c = 0;
          }
        }
      }
      uRam20116948 = uRam201169c8;
      uRam2011694c = uRam201169cc;
      iRam20116950 = iRam201169d0;
      uRam20116954 = uRam201169d4;
      return;
    }
  }
  return;
}


