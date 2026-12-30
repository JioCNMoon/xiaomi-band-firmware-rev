// restore_factory @ 0xc224154  (FUN_0c3a2658)

void restore_factory(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_unresolved(*(undefined4 *)(param_1 + 4),param_1 + 0x70,param_3,param_4,param_4);
  uVar2 = *(uint *)(param_1 + 0x5c);
  if (((int)(uVar2 << 0x1d) < 0) &&
     (*(uint *)(param_1 + 0x5c) = uVar2 & 0xfffffffb, (int)(uVar2 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 != -1) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if (iVar3 + iVar1 * 8 == *(int *)(iVar3 + iVar1 * 8)) {
      func_0x0c21bf58();
    }
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  }
  return;
}


