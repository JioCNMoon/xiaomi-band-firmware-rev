// lv_draw_buf_destroy @ 0xc8bba1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_draw_buf_destroy(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar10 = *(undefined4 **)(param_1 + 0x114);
  if (puVar10 == (undefined4 *)0x0) {
    return param_1;
  }
  uRam20117110 = *puVar10;
  uRam20117114 = puVar10[1];
  uRam20117118 = puVar10[2];
  uRam2011711c = puVar10[3];
  fRam20117120 = (float)puVar10[4];
  uRam20117124 = puVar10[5];
  uRam20117128 = puVar10[6];
  uRam2011712c = puVar10[7];
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x2410) {
    uVar9 = uRam20117124 >> 0x10;
    uVar8 = uRam2011710c;
LAB_0c8bba70:
    if (uVar8 == 0) {
LAB_0c8bbafe:
      iStack_20 = 0;
      goto LAB_0c8bba98;
    }
  }
  else {
    if (uVar2 < 0x2411) {
      uVar9 = uRam20117118;
      uVar8 = uRam2011710a;
      if (uVar2 != 0x2110) {
        if (uVar2 != 0x2310) goto LAB_0c8bbad8;
        uVar9 = (uint)(0.0 < fRam20117120) * (int)fRam20117120;
        uVar8 = uRam20117108;
      }
      goto LAB_0c8bba70;
    }
    if (uVar2 != 0x2910) {
LAB_0c8bbad8:
      iVar6 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce48,uVar2);
      return iVar6;
    }
    uVar9 = uRam20117124 & 0xffff;
    uVar8 = uRam2011710e;
    if (uRam2011710e == 0) goto LAB_0c8bbafe;
  }
  fVar11 = ((float)(longlong)(int)uVar9 * 100.0) / (float)uVar8;
  bVar1 = fVar11 < 100.0 == NAN(fVar11);
  iStack_20 = (uint)(fVar11 != 100.0 && bVar1) * 0x42c80000 +
              (uint)(fVar11 == 100.0 || !bVar1) * (int)fVar11;
LAB_0c8bba98:
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar5 = FUN_0c8bda80(uVar2);
  uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
  FUN_0c8bb0d0(param_2,&uStack_24,0);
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
    puVar10 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar10 == (undefined4 *)0x0) {
      iVar6 = -1;
    }
    else {
      *puVar10 = 0xd;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar4 = cRam20118b18;
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puRam200eb418;
        puVar7[2] = puVar10;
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
      FUN_0ca57f88(puVar10);
      iVar6 = -2;
    }
    return iVar6;
  }
  return 0x2ccc92c0;
}


