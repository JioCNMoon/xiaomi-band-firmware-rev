// lv_event_get_layer_2 @ 0xc8bb1e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int lv_event_get_layer_2(int param_1)

{
  char cVar1;
  undefined1 auVar2 [4];
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    iVar7 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfccf8);
    return iVar7;
  }
  piVar8 = *(int **)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((iVar7 == 0) || (piVar8 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcce0);
    iVar7 = norflash_calib_seq_pattern_valid_4();
  }
  else {
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    fStack_20 = 0.0;
    uVar3 = FUN_0c8bda80(*(undefined2 *)(iVar7 + 0x18));
    auVar2 = auStack_1c;
    auStack_1c[1] = uVar3;
    iVar6 = *piVar8;
    if (-1 < iVar6) {
      fStack_20 = (float)(longlong)iVar6;
    }
    else {
      fStack_20 = 0.0;
    }
    if (-1 >= iVar6) {
      auStack_1c[3] = auVar2[3];
      auStack_1c[2] = 0;
    }
    FUN_0c8bb0d0(iVar7,&uStack_24,0);
    iVar7 = norflash_calib_seq_pattern_valid_4();
  }
  if (iVar7 == 1) {
    if (cRam20117d59 != '\x01') {
      return 0x2ccc92c0;
    }
    uStack_18 = 0x2ce00698;
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar7 = func_0x0c597228();
    if (iVar7 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar7 = func_0x0c596320();
    piVar8 = piRam20117cb4;
    if (iVar7 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar8 = piRam20117cb4;
    }
    for (; piVar8 != (int *)0x20117cb4; piVar8 = (int *)*piVar8) {
      (*(code *)piVar8[2])();
    }
    puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      iVar7 = -1;
    }
    else {
      *puVar4 = 0xd;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puRam200eb418;
        puVar5[2] = puVar4;
        *puVar5 = 0x200eb414;
        *puRam200eb418 = puVar5;
        puRam200eb418 = puVar5;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar4);
      iVar7 = -2;
    }
    return iVar7;
  }
  return iVar7;
}


