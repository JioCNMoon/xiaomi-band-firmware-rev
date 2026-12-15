// FUN_0c8bb3cc @ 0xc8bb3cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bb3cc(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort uVar9;
  uint uVar10;
  float fVar11;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  if (uVar2 == 0x2308) {
    fVar11 = *(float *)(param_2 + 0x10);
    bVar1 = fVar11 < 99999.0 == NAN(fVar11);
    fStack_20 = (float)((uint)(fVar11 != 99999.0 && bVar1) * 0x47c34f80 +
                       (uint)(fVar11 == 99999.0 || !bVar1) * (int)fVar11);
  }
  else if (uVar2 < 0x2309) {
    if (uVar2 == 0x2108) {
      uVar10 = *(uint *)(param_2 + 8);
      if (0x1869e < uVar10) {
        uVar10 = 99999;
      }
      fStack_20 = (float)(longlong)(int)uVar10;
    }
    else {
      if (uVar2 != 0x2118) goto LAB_0c8bb464;
      fStack_20 = *(float *)(param_2 + 0xc);
      if (fStack_20 == 100000.0 || fStack_20 < 100000.0 != NAN(fStack_20)) {
        fStack_20 = fStack_20 / 1000.0;
      }
      else {
        fStack_20 = 100.0;
      }
    }
  }
  else if (uVar2 == 0x2408) {
    uVar9 = *(ushort *)(param_2 + 0x16);
    if (0x17 < uVar9) {
      uVar9 = 0x18;
    }
    fStack_20 = (float)uVar9;
  }
  else {
    if (uVar2 != 0x2908) {
LAB_0c8bb464:
      iVar6 = FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0,0x2cdfce88,uVar2);
      return iVar6;
    }
    uVar9 = *(ushort *)(param_2 + 0x14);
    if (0x3e6 < uVar9) {
      uVar9 = 999;
    }
    fStack_20 = (float)uVar9;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar5 = FUN_0c8bda80(uVar2);
  uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
  FUN_0c8bb0d0(param_1,&uStack_24,0);
  iVar6 = norflash_calib_seq_pattern_valid_4();
  if (iVar6 != 1) {
    return iVar6;
  }
  if (cRam20117d59 == '\x01') {
    uStack_18 = 0x2ce00698;
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar6 = func_0x0c597228();
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar6 = func_0x0c596320();
    piVar3 = piRam20117cb4;
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar3 = piRam20117cb4;
    }
    for (; piVar3 != (int *)0x20117cb4; piVar3 = (int *)*piVar3) {
      (*(code *)piVar3[2])();
    }
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar7 == (undefined4 *)0x0) {
      iVar6 = -1;
    }
    else {
      *puVar7 = 0xd;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar4 = cRam20118b18;
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puRam200eb418;
        puVar8[2] = puVar7;
        *puVar8 = 0x200eb414;
        *puRam200eb418 = puVar8;
        puRam200eb418 = puVar8;
        if (cVar4 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar7);
      iVar6 = -2;
    }
    return iVar6;
  }
  return 0x2ccc92c0;
}


