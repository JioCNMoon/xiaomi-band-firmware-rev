// FUN_0c8bb368 @ 0xc8bb368  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bb368(int param_1)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdfce28;
    iVar8 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0);
  }
  else {
    puVar7 = *(uint **)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    if ((iVar8 != 0) && (puVar7 != (uint *)0x0)) {
      uRam20117108 = *puVar7;
      uRam2011710c = puVar7[1];
      uVar1 = *(ushort *)(iVar8 + 0x18);
      if (uVar1 == 0x2418) {
        fStack_20 = (float)(uRam2011710c & 0xffff);
      }
      else if (uVar1 < 0x2419) {
        if (uVar1 == 0x2120) {
          fStack_20 = (float)(uRam20117108 >> 0x10);
        }
        else {
          if (uVar1 != 0x2318) goto LAB_0c8bb312;
          fStack_20 = (float)(uRam20117108 & 0xffff);
        }
      }
      else {
        if (uVar1 != 0x2918) {
LAB_0c8bb312:
          iVar8 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce10,uVar1);
          return iVar8;
        }
        fStack_20 = (float)(uRam2011710c >> 0x10);
      }
      uStack_24 = 0;
      uStack_1c = 0x10000;
      uVar4 = FUN_0c8bda80(uVar1,uRam2011710c,0x20117110);
      uStack_1c._0_2_ = CONCAT11(uVar4,(undefined1)uStack_1c);
      FUN_0c8bb0d0(iVar8,&uStack_24,0);
      iVar8 = norflash_calib_seq_pattern_valid_4();
      if (iVar8 != 1) {
        return iVar8;
      }
      if (cRam20117d59 == '\x01') {
        uStack_18 = 0x2ce00698;
        FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
        func_0x0c5974a8();
        iVar8 = func_0x0c597228();
        if (iVar8 != 0) {
          func_0x0c5974a8();
          func_0x0c597228();
          func_0x0c596820();
        }
        func_0x0c5974a8();
        iVar8 = func_0x0c596320();
        piVar2 = piRam20117cb4;
        if (iVar8 != 0) {
          func_0x0c5974a8();
          func_0x0c596320();
          func_0x0c596820();
          piVar2 = piRam20117cb4;
        }
        for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
          (*(code *)piVar2[2])();
        }
        puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar5 == (undefined4 *)0x0) {
          iVar8 = -1;
        }
        else {
          *puVar5 = 0xd;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar3 = cRam20118b18;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = puRam200eb418;
            puVar6[2] = puVar5;
            *puVar6 = 0x200eb414;
            *puRam200eb418 = puVar6;
            puRam200eb418 = puVar6;
            if (cVar3 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar5);
          iVar8 = -2;
        }
        return iVar8;
      }
      return 0x2ccc92c0;
    }
    uStack_18 = 0x2cdfce28;
    iVar8 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0);
  }
  return iVar8;
}


