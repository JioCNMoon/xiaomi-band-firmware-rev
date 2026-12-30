// FUN_0c1bbbac @ 0xc1bbbac  (thumb)

int FUN_0c1bbbac(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined4 *puStack_20;
  byte bStack_1c;
  
  if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    uStack_2c = *param_2;
    FUN_0c1baed6(param_1,&uStack_2c,0,1);
    uVar4 = *(uint *)(param_1 + 0x1c);
    if ((uVar4 & 2) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((*(ushort *)(param_1 + 0x20) & 0x80) == 0) {
        watch_sport_rope_skipping(param_1,auStack_28);
        uVar1 = FUN_0c1d7a9a(auStack_28,&uStack_2c);
        if ((uVar1 != 0) && ((int)(uVar4 << 0xf) < 0)) {
          bStack_1c = 1;
          puStack_20 = &uStack_2c;
          FUN_0c1c0ad4(param_1,0x11,&puStack_20);
          uVar1 = (uint)bStack_1c;
        }
      }
    }
    iVar2 = FUN_0c1d7a9a(param_1 + 0x14,&uStack_2c,0);
    if ((iVar2 != 0) || (*(int *)(param_1 + 0x1c) << 0xc < 0)) {
      iVar2 = interconnect_state_clear(param_1);
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        iVar3 = FUN_0c1bbbac(*(undefined4 *)(**(int **)(param_1 + 8) + iVar2 * 4),&uStack_2c);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    if (uVar1 != 0) {
      return param_1;
    }
  }
  return 0;
}


