// FUN_0c47794c @ 0xc47794c  (thumb)

void FUN_0c47794c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar6 = iVar3 * 2;
  iVar1 = FUN_0c08a9b8(param_1 + 4);
  if (iVar1 != 0) {
    FUN_0c08a8ca(iVar1,iVar3 << 3);
    iVar3 = *(int *)(param_1 + 0x60);
    uVar2 = iVar6 - 1;
    for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x50); uVar5 = uVar5 + 4) {
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      uVar4 = *(uint *)(iVar3 + 4) & uVar2;
      iVar7 = *(int *)(iVar1 + uVar4 * 4);
      *(int *)(iVar3 + 0x20) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x24) = iVar3;
      }
      *(int *)(iVar1 + uVar4 * 4) = iVar3;
      iVar3 = *(int *)(iVar3 + 0x18);
      if (*(uint *)(param_1 + 0x50) <= uVar5 + 1) break;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      uVar4 = *(uint *)(iVar3 + 4) & uVar2;
      iVar7 = *(int *)(iVar1 + uVar4 * 4);
      *(int *)(iVar3 + 0x20) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x24) = iVar3;
      }
      *(int *)(iVar1 + uVar4 * 4) = iVar3;
      iVar3 = *(int *)(iVar3 + 0x18);
      if (*(uint *)(param_1 + 0x50) <= uVar5 + 2) break;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      uVar4 = *(uint *)(iVar3 + 4) & uVar2;
      iVar7 = *(int *)(iVar1 + uVar4 * 4);
      *(int *)(iVar3 + 0x20) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x24) = iVar3;
      }
      *(int *)(iVar1 + uVar4 * 4) = iVar3;
      iVar3 = *(int *)(iVar3 + 0x18);
      if (*(uint *)(param_1 + 0x50) <= uVar5 + 3) break;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      uVar4 = *(uint *)(iVar3 + 4) & uVar2;
      iVar7 = *(int *)(iVar1 + uVar4 * 4);
      *(int *)(iVar3 + 0x20) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x24) = iVar3;
      }
      *(int *)(iVar1 + uVar4 * 4) = iVar3;
      iVar3 = *(int *)(iVar3 + 0x18);
    }
    FUN_0c47784c(param_1 + 4,*(undefined4 *)(param_1 + 0x58));
    *(int *)(param_1 + 0x54) = iVar6;
    *(int *)(param_1 + 0x58) = iVar1;
  }
  return;
}


