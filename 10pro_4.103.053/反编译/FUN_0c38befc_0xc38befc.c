// FUN_0c38befc @ 0xc38befc  (thumb)

void FUN_0c38befc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x30) != iVar1) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      *(undefined4 *)(iVar1 + iVar2 + 4) = param_2;
      iVar1 = *(int *)(param_1 + 0x2c);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555));
    return;
  }
  return;
}


