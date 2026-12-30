// FUN_0c1406c8 @ 0xc1406c8  (thumb)

bool FUN_0c1406c8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  iVar1 = FUN_0c13eda4(param_1 + 0x30);
  if (iVar1 - *(int *)(param_1 + 0x7c) < 0) {
    uVar4 = *(int *)(param_1 + 0x7c) - iVar1;
  }
  else {
    uVar4 = 0;
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar1 = FUN_0c136504(1);
    uVar2 = 0;
    if (iVar1 < 1) {
      return false;
    }
  }
  else {
    uVar2 = FUN_0c136520(*(int *)(param_1 + 0x94));
    iVar1 = FUN_0c136504(1);
    if (iVar1 < 1) goto LAB_0c140702;
  }
  uVar2 = iVar1 * 0xc4 + uVar2;
LAB_0c140702:
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  if (uVar2 <= uVar4) {
    return false;
  }
  if (0x125f < (uVar2 - uVar4) * 2) {
    return true;
  }
  iVar1 = FUN_0c13f588(uVar3);
  return (uint)(iVar1 << 1) <= uVar2 - uVar4;
}


