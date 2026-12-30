// FUN_0c735c58 @ 0xc735c58  (thumb)

void FUN_0c735c58(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 7 - ((int)((*(byte *)(param_1 + 0x4e) ^ 4) << 0x1d) >> 0x1f);
  uVar2 = *(undefined4 *)(param_1 + iVar1 * 8 + 4);
  *param_2 = *(undefined4 *)(param_1 + iVar1 * 8);
  param_2[1] = uVar2;
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(param_1 + 0x4e);
  return;
}


