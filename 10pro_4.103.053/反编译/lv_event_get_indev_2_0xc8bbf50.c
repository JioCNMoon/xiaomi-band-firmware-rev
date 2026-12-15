// lv_event_get_indev_2 @ 0xc8bbf50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_event_get_indev_2(int param_1)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    iVar10 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcdf8);
  }
  else {
    iVar10 = *(int *)(param_1 + 0xc);
    if ((iVar10 == 0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) {
      iVar10 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcdf8);
    }
    else {
      sVar1 = *(short *)(iVar10 + 0x18);
      uRam201170c8 = **(uint **)(param_1 + 8);
      if (sVar1 == 0x2510) {
        uVar9 = uRam201170c8 & 0xffff;
        if (99 < uVar9) {
          uVar9 = 100;
        }
      }
      else {
        if (sVar1 != 0x2518) {
          iVar10 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfcde0,sVar1);
          return iVar10;
        }
        uVar9 = uRam201170c8 >> 0x10;
      }
      uStack_24 = 0;
      auStack_1c = (undefined1  [4])0x10000;
      fStack_20 = 0.0;
      uVar5 = FUN_0c8bda80(sVar1);
      auStack_1c[1] = uVar5;
      iVar6 = FUN_0c8b91b8((float)(longlong)(int)uVar9,0);
      fVar4 = (float)(longlong)(int)uVar9;
      if (iVar6 == 0) {
        auStack_1c[2] = 0;
        fVar4 = fStack_20;
      }
      fStack_20 = fVar4;
      FUN_0c8bb0d0(iVar10,&uStack_24,0);
      iVar10 = norflash_calib_seq_pattern_valid_4();
      if (iVar10 == 1) {
        if (cRam20117d59 != '\x01') {
          return 0x2ccc92c0;
        }
        FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
        func_0x0c5974a8();
        iVar10 = func_0x0c597228();
        if (iVar10 != 0) {
          func_0x0c5974a8();
          func_0x0c597228();
          func_0x0c596820();
        }
        func_0x0c5974a8();
        iVar10 = func_0x0c596320();
        piVar2 = piRam20117cb4;
        if (iVar10 != 0) {
          func_0x0c5974a8();
          func_0x0c596320();
          func_0x0c596820();
          piVar2 = piRam20117cb4;
        }
        for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
          (*(code *)piVar2[2])();
        }
        puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar7 == (undefined4 *)0x0) {
          iVar10 = -1;
        }
        else {
          *puVar7 = 0xd;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar3 = cRam20118b18;
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = puRam200eb418;
            puVar8[2] = puVar7;
            *puVar8 = 0x200eb414;
            *puRam200eb418 = puVar8;
            puRam200eb418 = puVar8;
            if (cVar3 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar7);
          iVar10 = -2;
        }
        return iVar10;
      }
    }
  }
  return iVar10;
}


