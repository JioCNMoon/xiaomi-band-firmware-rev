// FUN_0c8b82c8 @ 0xc8b82c8  (thumb)

undefined4 FUN_0c8b82c8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c27abd4();
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 8) != 0) && (iVar2 = FUN_0c278624(), iVar2 == 0)) {
      iVar2 = FUN_0ca61a5c(1,&uStack_28);
      if (iVar2 == 0) {
        if (*(char *)(iVar1 + 0x20) == '\0') {
          uVar5 = iStack_20 / 1000000;
          iVar2 = 60000;
          FUN_0ca9dd58(uStack_28 * 1000 + uVar5,
                       ((iStack_24 +
                        ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                         (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar5),60000,0);
          uVar5 = 60000 - iVar2;
        }
        else {
          uVar5 = *(uint *)(iVar1 + 0x1c);
          if (999 < uVar5) {
            uVar5 = 1000 - iStack_20 / 1000000;
          }
        }
        iVar2 = norflash_calib_seq_pattern_valid_4();
        if (iVar2 == 1) {
          uVar5 = iStack_20 / 1000000;
          iVar2 = 60000;
          FUN_0ca9dd58(uStack_28 * 1000 + uVar5,
                       ((iStack_24 +
                        ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                         (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar5),60000,0);
          uVar5 = 60000 - iVar2;
        }
        FUN_0c2789f0(uRam200fdf10);
        FUN_0c280bc0(*(undefined4 *)(iVar1 + 8),0xc8b82c9,uVar5,0,0);
      }
      else {
        FUN_0c280bc0(*(undefined4 *)(iVar1 + 8),0xc8b82c9,500,0,0);
        FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfc8b8);
      }
    }
    if (iVar1 == 0) {
      iStack_20 = 0x2cdfca4c;
      FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0);
    }
    else {
      iVar2 = FUN_0c8ba400(*(undefined1 *)(iVar1 + 0x21));
      if (iVar2 == 0) {
        for (piVar4 = *(int **)(iVar1 + 0x2c); piVar4 != (int *)(iVar1 + 0x2c);
            piVar4 = (int *)*piVar4) {
          FUN_0c8b9c40(piVar4,0);
        }
        return 0;
      }
    }
    return 0xffffffff;
  }
  uVar3 = FUN_0ca4ef40(3,0,0x2cc940c0,0x2cc66bd0,0x2cdfc8a4);
  return uVar3;
}


