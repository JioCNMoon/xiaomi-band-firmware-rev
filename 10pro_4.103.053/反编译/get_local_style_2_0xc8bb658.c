// get_local_style_2 @ 0xc8bb658  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int get_local_style_2(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcd44);
  }
  else {
    iVar6 = *(int *)(param_1 + 0xc);
    if ((iVar6 == 0) || (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0)) {
      iVar6 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcd44);
      return iVar6;
    }
    uRam20117134 = **(undefined4 **)(param_1 + 8);
    uStack_14 = 0x10000;
    uStack_1c = 0;
    uStack_18 = uRam20117134;
    uVar3 = FUN_0c8bda80(*(undefined2 *)(iVar6 + 0x18));
    uStack_14._0_2_ = CONCAT11(uVar3,(undefined1)uStack_14);
    FUN_0c8bb0d0(iVar6,&uStack_1c,0);
    iVar6 = norflash_calib_seq_pattern_valid_4();
    if (iVar6 == 1) {
      if (cRam20117d59 != '\x01') {
        return 0x2ccc92c0;
      }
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
      piVar1 = piRam20117cb4;
      if (iVar6 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
        piVar1 = piRam20117cb4;
      }
      for (; piVar1 != (int *)0x20117cb4; piVar1 = (int *)*piVar1) {
        (*(code *)piVar1[2])();
      }
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar6 = -1;
      }
      else {
        *puVar4 = 0xd;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar2 = cRam20118b18;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = puRam200eb418;
          puVar5[2] = puVar4;
          *puVar5 = 0x200eb414;
          *puRam200eb418 = puVar5;
          puRam200eb418 = puVar5;
          if (cVar2 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar4);
        iVar6 = -2;
      }
      return iVar6;
    }
  }
  return iVar6;
}


