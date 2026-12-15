// FUN_0c280de8 @ 0xc280de8  (thumb)

uint FUN_0c280de8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x148);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar4 = *(uint *)(iVar2 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x158);
  uVar3 = *(uint *)(iVar2 + 0x14);
  uVar5 = *(uint *)(param_1 + 0x15c);
  if (uVar5 <= uVar3 && (uint)(uVar4 <= uVar1) <= uVar5 - uVar3) {
    if (uVar3 - uVar5 == (uint)(uVar4 < uVar1) &&
        (uint)(0x7fffffff < uVar4 - uVar1) <= (uVar3 - uVar5) - (uint)(uVar4 < uVar1)) {
      return uVar4 - uVar1;
    }
    return 0x7fffffff;
  }
  return 0;
}


