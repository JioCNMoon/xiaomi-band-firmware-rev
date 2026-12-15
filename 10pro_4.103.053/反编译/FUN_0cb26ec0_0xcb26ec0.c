// FUN_0cb26ec0 @ 0xcb26ec0  (thumb)

void FUN_0cb26ec0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x9a);
    iVar1 = param_1;
    if (uVar2 != 0) {
      iVar1 = FUN_0cb26bec();
    }
    uVar3 = *(uint *)(iVar1 + 0x60);
    for (; uVar2 != uVar3; uVar2 = uVar2 + 1) {
      FUN_0cb26dd8(param_1,*(undefined4 *)(param_2 + uVar2 * 4),0);
    }
  }
  return;
}


