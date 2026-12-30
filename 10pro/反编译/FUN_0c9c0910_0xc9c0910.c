// FUN_0c9c0910 @ 0xc9c0910  (thumb)

void FUN_0c9c0910(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar1 = FUN_0c141fe0(0,&uStack_28);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      uVar2 = iStack_20 / 1000000;
      iVar1 = 60000;
      FUN_0c67e7f8(uStack_28 * 1000 + uVar2,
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
    iVar1 = FUN_0c9b2f3c();
    if (iVar1 == 1) {
      uVar2 = iStack_20 / 1000000;
      iVar1 = 60000;
      FUN_0c67e7f8(uStack_28 * 1000 + uVar2,
                   ((iStack_24 +
                    ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                     (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),60000,0);
      uVar2 = 60000 - iVar1;
    }
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(*(undefined4 *)(param_1 + 8),&UNK_0ca80ae1,uVar2,0,0);
    return;
  }
  FUN_0c223b84(*(undefined4 *)(param_1 + 8),&UNK_0ca80ae1,500,0,0);
  FUN_0c130d20(3,0x2ccb1700,0x2cb8991c,0x2cdbcb14);
  return;
}


