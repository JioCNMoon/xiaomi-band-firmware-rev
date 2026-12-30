// FUN_0c4ff9f4 @ 0xc4ff9f4  (thumb)

void FUN_0c4ff9f4(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = 0;
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    uVar2 = *(uint *)(param_2 + iVar5 * 4);
    uVar4 = *(uint *)(param_3 + iVar5 * 4);
    uVar3 = uVar1 + uVar2;
    *(uint *)(param_1 + iVar5 * 4) = uVar4 + uVar3;
    uVar1 = (uint)CARRY4(uVar1,uVar2) + (uint)CARRY4(uVar4,uVar3);
  }
  return;
}


