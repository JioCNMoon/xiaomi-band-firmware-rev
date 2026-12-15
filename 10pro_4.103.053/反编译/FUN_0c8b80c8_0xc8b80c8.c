// FUN_0c8b80c8 @ 0xc8b80c8  (thumb)

void FUN_0c8b80c8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if ((*(int *)(param_1 + 8) != 0) && (iVar1 = FUN_0c278624(), iVar1 == 0)) {
    iVar1 = FUN_0ca61a5c(1,&uStack_28);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        uVar2 = iStack_20 / 1000000;
        iVar1 = 60000;
        FUN_0ca9dd58(uStack_28 * 1000 + uVar2,
                     ((iStack_24 +
                      ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                     ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),60000,0);
        uVar2 = 60000 - iVar1;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x1c);
        if (999 < uVar2) {
          uVar2 = 1000 - iStack_20 / 1000000;
        }
      }
      iVar1 = norflash_calib_seq_pattern_valid_4();
      if (iVar1 == 1) {
        uVar2 = iStack_20 / 1000000;
        iVar1 = 60000;
        FUN_0ca9dd58(uStack_28 * 1000 + uVar2,
                     ((iStack_24 +
                      ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                     ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),60000,0);
        uVar2 = 60000 - iVar1;
      }
      FUN_0c2789f0(uRam200fdf10);
      FUN_0c280bc0(*(undefined4 *)(param_1 + 8),&UNK_0c8b82c9,uVar2,0,0);
      return;
    }
    FUN_0c280bc0(*(undefined4 *)(param_1 + 8),&UNK_0c8b82c9,500,0,0);
    FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfc8b8);
  }
  return;
}


