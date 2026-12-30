// FUN_0c1bbaba @ 0xc1bbaba  (thumb)

void FUN_0c1bbaba(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c1baf70();
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c1c1dfc(param_1,auStack_20,auStack_28);
    FUN_0c1bb34e(param_1,auStack_20);
    FUN_0c1bb34e(param_1,auStack_28);
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & ~param_2;
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0c1bb38a(param_1);
    iVar2 = FUN_0c1baf70(param_1);
    if (iVar2 != 0) {
      FUN_0c1baf98(*(undefined4 *)(param_1 + 4));
      FUN_0c1baf98(param_1);
    }
  }
  iVar2 = FUN_0c1baf70(param_1);
  if ((iVar2 != iVar1) || ((param_2 & 0x1800000) != 0)) {
    FUN_0c1baf98(*(undefined4 *)(param_1 + 4));
  }
  return;
}


