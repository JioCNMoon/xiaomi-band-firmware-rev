// FUN_0c8bccdc @ 0xc8bccdc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bccdc(void)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 unaff_r8;
  undefined4 uVar14;
  float fVar15;
  
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x18);
  if (uVar10 == 0x2308) {
    bVar1 = fRam20117120 < 99999.0 == NAN(fRam20117120);
    fVar15 = (float)((uint)(fRam20117120 != 99999.0 && bVar1) * 0x47c34f80 +
                    (uint)(fRam20117120 == 99999.0 || !bVar1) * (int)fRam20117120);
  }
  else if (uVar10 < 0x2309) {
    if (uVar10 == 0x2108) {
      uVar9 = uRam20117118;
      if (0x1869e < uRam20117118) {
        uVar9 = 99999;
      }
      fVar15 = (float)(longlong)(int)uVar9;
    }
    else {
      if (uVar10 != 0x2118) goto LAB_0c8bb464;
      if (fRam2011711c == 100000.0 || fRam2011711c < 100000.0 != NAN(fRam2011711c)) {
        fVar15 = fRam2011711c / 1000.0;
      }
      else {
        fVar15 = 100.0;
      }
    }
  }
  else if (uVar10 == 0x2408) {
    uVar8 = uRam20117126;
    if (0x17 < uRam20117126) {
      uVar8 = 0x18;
    }
    fVar15 = (float)uVar8;
  }
  else {
    if (uVar10 != 0x2908) {
LAB_0c8bb464:
      *unaff_r7 = 0x2cdfce88;
      unaff_r7[1] = uVar10;
      iVar5 = FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0);
      return iVar5;
    }
    uVar8 = uRam20117124;
    if (0x3e6 < uRam20117124) {
      uVar8 = 999;
    }
    fVar15 = (float)uVar8;
  }
  unaff_r7[4] = fVar15;
  unaff_r7[5] = 0;
  unaff_r7[3] = 0;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 1;
  uVar4 = FUN_0c8bda80(uVar10);
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar4;
  FUN_0c8bb0d0();
  iVar5 = norflash_calib_seq_pattern_valid_4();
  if (iVar5 != 1) {
    return iVar5;
  }
  uVar11 = unaff_r7[9];
  uVar14 = unaff_r7[0xb];
  unaff_r7[0xb] = unaff_r7[10];
  if (cRam20117d59 == '\x01') {
    uVar13 = unaff_r7[0xb];
    unaff_r7[0xb] = uVar14;
    unaff_r7[10] = uVar13;
    unaff_r7[9] = unaff_r7[8];
    puVar6 = unaff_r7 + 8;
    *puVar6 = unaff_r7[7];
    unaff_r7[6] = 0x2ce00698;
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar5 = func_0x0c597228();
    if (iVar5 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar5 = func_0x0c596320();
    piVar2 = piRam20117cb4;
    if (iVar5 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar2 = piRam20117cb4;
    }
    for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[2])();
    }
    uVar14 = *puVar6;
    uVar13 = unaff_r7[9];
    uVar12 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb];
    unaff_r7[10] = unaff_r8;
    unaff_r7[9] = uVar12;
    *puVar6 = uVar11;
    unaff_r7[7] = uVar13;
    unaff_r7[6] = uVar14;
    puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar6 == (undefined4 *)0x0) {
      iVar5 = -1;
    }
    else {
      *puVar6 = 0xd;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar3 = cRam20118b18;
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puRam200eb418;
        puVar7[2] = puVar6;
        *puVar7 = 0x200eb414;
        *puRam200eb418 = puVar7;
        puRam200eb418 = puVar7;
        if (cVar3 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar6);
      iVar5 = -2;
    }
    return iVar5;
  }
  return 0x2ccc92c0;
}


