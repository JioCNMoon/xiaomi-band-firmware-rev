// FUN_0ca60ca4 @ 0xca60ca4  (thumb)

bool FUN_0ca60ca4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  iVar1 = FUN_0ca5eee4(param_1 + 0x3c);
  iVar3 = iVar1 - *(int *)(param_1 + 0x74);
  if (iVar3 < 0) {
    uVar5 = *(int *)(param_1 + 0x74) - iVar1;
  }
  else {
    uVar5 = 0;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    iVar1 = FUN_0ca54b8c(0xc4,1,param_3,iVar3,param_4);
    uVar2 = 0;
    if (iVar1 < 1) {
      return false;
    }
  }
  else {
    uVar2 = FUN_0ca54bb4(*(int *)(param_1 + 0x8c));
    iVar1 = FUN_0ca54b8c(0xc4,1);
    if (iVar1 < 1) goto LAB_0ca60ce0;
  }
  uVar2 = iVar1 * 0xc4 + uVar2;
LAB_0ca60ce0:
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  if (uVar2 <= uVar5) {
    return false;
  }
  if (0x125f < (uVar2 - uVar5) * 2) {
    return true;
  }
  iVar1 = FUN_0ca5f808(uVar4);
  return (uint)(iVar1 << 1) <= uVar2 - uVar5;
}


