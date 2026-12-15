// FUN_0c9ebab8 @ 0xc9ebab8  (thumb)

int FUN_0c9ebab8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar5;
  
  pbVar6 = *(byte **)(*(int *)(param_1 + 0x10) + 0x20);
  pbVar7 = *(byte **)(pbVar6 + 0xc);
  iVar2 = FUN_0ca58054(0x30);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = FUN_0ca41fbc(iVar2,0,((*pbVar7 - 1) * 0x18 + 0x20) * (uint)*pbVar6);
    if (iVar3 < 0) {
      FUN_0ca57f88(iVar2);
      return iVar3;
    }
    FUN_0ca46190(iVar2 + 0x20,0);
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(pbVar6 + 8);
    *(byte **)(iVar2 + 0x14) = pbVar6 + 4;
    **(int **)(pbVar6 + 8) = iVar2 + 0x14;
    *(int *)(pbVar6 + 8) = iVar2 + 0x14;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    *(int *)(param_1 + 0x14) = iVar2;
  }
  return iVar3;
}


