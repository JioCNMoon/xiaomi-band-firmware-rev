// FUN_0c8bb6f4 @ 0xc8bb6f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bb6f4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  puVar6 = param_4;
  puVar7 = (undefined4 *)0x201170d0;
  do {
    puVar12 = puVar7;
    puVar11 = puVar6;
    uVar8 = puVar11[1];
    uVar9 = puVar11[2];
    uVar10 = puVar11[3];
    puVar6 = puVar11 + 4;
    *puVar12 = *puVar11;
    puVar12[1] = uVar8;
    puVar12[2] = uVar9;
    puVar12[3] = uVar10;
    puVar7 = puVar12 + 4;
  } while (puVar6 != param_4 + 0xc);
  uVar8 = puVar11[5];
  puVar12[4] = *puVar6;
  puVar12[5] = uVar8;
  sVar1 = *(short *)(param_2 + 0x18);
  fVar13 = fRam201170e8;
  if ((sVar1 == 0x2b18) || (fVar13 = fRam201170e4, sVar1 == 0x2b20)) {
    fStack_20 = (float)(longlong)(int)fVar13;
    uStack_24 = 0;
    uStack_1c = 0x10000;
    uVar4 = FUN_0c8bda80(sVar1);
    uStack_1c._0_2_ = CONCAT11(uVar4,(undefined1)uStack_1c);
    FUN_0c8bb0d0(param_2,&uStack_24,0);
    iVar5 = norflash_calib_seq_pattern_valid_4();
    if (iVar5 == 1) {
      if (cRam20117d59 != '\x01') {
        return 0x2ccc92c0;
      }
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
  }
  else {
    iVar5 = FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0,0x2cdfcd14,sVar1);
  }
  return iVar5;
}


