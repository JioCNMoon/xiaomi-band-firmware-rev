// lv_draw_buf_create_ex_2 @ 0xc8bb6ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_draw_buf_create_ex_2(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  puVar10 = *(undefined4 **)(param_1 + 0x114);
  if (puVar10 == (undefined4 *)0x0) {
    return param_1;
  }
  puVar7 = puVar10;
  puVar4 = (undefined4 *)0x201170d0;
  do {
    puVar13 = puVar4;
    puVar12 = puVar7;
    uVar8 = puVar12[1];
    uVar9 = puVar12[2];
    uVar11 = puVar12[3];
    puVar7 = puVar12 + 4;
    *puVar13 = *puVar12;
    puVar13[1] = uVar8;
    puVar13[2] = uVar9;
    puVar13[3] = uVar11;
    puVar4 = puVar13 + 4;
  } while (puVar7 != puVar10 + 0xc);
  uVar8 = puVar12[5];
  puVar13[4] = *puVar7;
  puVar13[5] = uVar8;
  sVar1 = *(short *)(param_2 + 0x18);
  fVar14 = fRam201170e8;
  if ((sVar1 == 0x2b18) || (fVar14 = fRam201170e4, sVar1 == 0x2b20)) {
    fStack_20 = (float)(longlong)(int)fVar14;
    uStack_24 = 0;
    uStack_1c = 0x10000;
    uVar5 = FUN_0c8bda80(sVar1);
    uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
    FUN_0c8bb0d0(param_2,&uStack_24,0);
    iVar6 = norflash_calib_seq_pattern_valid_4();
    if (iVar6 == 1) {
      if (cRam20117d59 != '\x01') {
        return 0x2ccc92c0;
      }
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
      piVar2 = piRam20117cb4;
      if (iVar6 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
        piVar2 = piRam20117cb4;
      }
      for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
        (*(code *)piVar2[2])();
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
        cVar3 = cRam20118b18;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = puRam200eb418;
          puVar7[2] = puVar10;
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
        FUN_0ca57f88(puVar10);
        iVar6 = -2;
      }
      return iVar6;
    }
  }
  else {
    iVar6 = FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0,0x2cdfcd14,sVar1);
  }
  return iVar6;
}


