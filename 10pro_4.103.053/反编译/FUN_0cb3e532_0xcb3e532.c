// FUN_0cb3e532 @ 0xcb3e532  (thumb)

void FUN_0cb3e532(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = 0;
  for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
    uVar2 = *(uint *)(param_3 + iVar3 * 4);
    uVar5 = *(uint *)(param_2 + iVar3 * 4);
    uVar4 = uVar1 + uVar2;
    uVar1 = (uint)CARRY4(uVar1,uVar2);
    if (uVar5 < uVar4) {
      uVar1 = uVar1 + 1;
    }
    *(uint *)(param_1 + iVar3 * 4) = uVar5 - uVar4;
  }
  return;
}


