// FUN_0c721074 @ 0xc721074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c721074(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c714708(0x2cc274c4);
  if (2 < uVar1) {
    FUN_0c6427d0(0x2cc27514,*(undefined4 *)(param_1 + 0x68),10,*(undefined4 *)(param_1 + 100));
  }
  if (*(uint *)(param_1 + 0x68) < 10) {
    uVar1 = FUN_0c714708(0x2cc274c4);
    if (2 < uVar1) {
      FUN_0c6427d0(_FUN_0c721118,*(undefined4 *)(param_1 + 0x68),10);
      *(undefined4 *)(param_1 + 0x68) = 0;
      return;
    }
  }
  else {
    uVar1 = FUN_0c714708(0x2cc274c4);
    if (2 < uVar1) {
      FUN_0c6427d0(0x2cc27578,*(undefined4 *)(param_1 + 0x68),10,600000);
    }
    if ((*(char *)(param_1 + 0x74) == '\0') && (*(int *)(param_1 + 0x70) != 0)) {
      FUN_0c641e00(*(int *)(param_1 + 0x70),600000,param_1);
      *(undefined1 *)(param_1 + 0x74) = 1;
      uVar1 = FUN_0c714708(0x2cc274c4);
      if (2 < uVar1) {
        FUN_0c6427d0(0x2cc275dc);
      }
    }
    else {
      uVar1 = FUN_0c714708(0x2cc274c4);
      if (2 < uVar1) {
        FUN_0c6427d0(_FUN_0c721124);
        *(undefined4 *)(param_1 + 0x68) = 0;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


