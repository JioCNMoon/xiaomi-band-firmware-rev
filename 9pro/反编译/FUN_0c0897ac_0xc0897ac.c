// FUN_0c0897ac @ 0xc0897ac  (thumb)

void FUN_0c0897ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x54) - 1U & *(uint *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar2 * 4);
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + uVar2 * 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x24) = param_2;
  }
  *(int *)(*(int *)(param_1 + 0x58) + uVar2 * 4) = param_2;
  if (*(int *)(param_1 + 0x5c) == 0) {
    *(int *)(param_1 + 0x5c) = param_2;
    *(int *)(param_1 + 0x60) = param_2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 != 0) {
      *(int *)(param_2 + 0x18) = iVar1;
      *(int *)(iVar1 + 0x1c) = param_2;
    }
    *(int *)(param_1 + 0x60) = param_2;
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


