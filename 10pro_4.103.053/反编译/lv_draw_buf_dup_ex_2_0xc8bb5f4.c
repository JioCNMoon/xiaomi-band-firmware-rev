// lv_draw_buf_dup_ex_2 @ 0xc8bb5f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_draw_buf_dup_ex_2(int param_1)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  float fVar12;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdfce64;
    iVar11 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0);
  }
  else {
    puVar10 = *(uint **)(param_1 + 8);
    iVar11 = *(int *)(param_1 + 0xc);
    if ((iVar11 != 0) && (puVar10 != (uint *)0x0)) {
      uRam20117108 = *puVar10;
      uRam2011710c = puVar10[1];
      uVar2 = *(ushort *)(iVar11 + 0x18);
      if (uVar2 == 0x2410) {
        uVar9 = (uint)uRam20117126;
        uVar8 = uRam2011710c & 0xffff;
      }
      else if (uVar2 < 0x2411) {
        if (uVar2 == 0x2110) {
          uVar8 = uRam20117108 >> 0x10;
          uVar9 = uRam20117118;
        }
        else {
          if (uVar2 != 0x2310) goto LAB_0c8bb592;
          uVar8 = uRam20117108 & 0xffff;
          uVar9 = (uint)(0.0 < fRam20117120) * (int)fRam20117120;
        }
      }
      else {
        if (uVar2 != 0x2910) {
LAB_0c8bb592:
          iVar11 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce48,uVar2);
          return iVar11;
        }
        uVar8 = uRam2011710c >> 0x10;
        uVar9 = (uint)uRam20117124;
      }
      if (uVar8 == 0) {
        iStack_20 = 0;
      }
      else {
        fVar12 = ((float)(longlong)(int)uVar9 * 100.0) / (float)(longlong)(int)uVar8;
        bVar1 = fVar12 < 100.0 == NAN(fVar12);
        iStack_20 = (uint)(fVar12 != 100.0 && bVar1) * 0x42c80000 +
                    (uint)(fVar12 == 100.0 || !bVar1) * (int)fVar12;
      }
      uStack_24 = 0;
      uStack_1c = 0x10000;
      uVar5 = FUN_0c8bda80(uVar2);
      uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
      FUN_0c8bb0d0(iVar11,&uStack_24,0);
      iVar11 = norflash_calib_seq_pattern_valid_4();
      if (iVar11 != 1) {
        return iVar11;
      }
      if (cRam20117d59 != '\x01') {
        return 0x2ccc92c0;
      }
      uStack_18 = 0x2ce00698;
      FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
      func_0x0c5974a8();
      iVar11 = func_0x0c597228();
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c597228();
        func_0x0c596820();
      }
      func_0x0c5974a8();
      iVar11 = func_0x0c596320();
      piVar3 = piRam20117cb4;
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
        piVar3 = piRam20117cb4;
      }
      for (; piVar3 != (int *)0x20117cb4; piVar3 = (int *)*piVar3) {
        (*(code *)piVar3[2])();
      }
      puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        iVar11 = -1;
      }
      else {
        *puVar6 = 0xd;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar4 = cRam20118b18;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = puRam200eb418;
          puVar7[2] = puVar6;
          *puVar7 = 0x200eb414;
          *puRam200eb418 = puVar7;
          puRam200eb418 = puVar7;
          if (cVar4 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar6);
        iVar11 = -2;
      }
      return iVar11;
    }
    uStack_18 = 0x2cdfce64;
    iVar11 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0);
  }
  return iVar11;
}


