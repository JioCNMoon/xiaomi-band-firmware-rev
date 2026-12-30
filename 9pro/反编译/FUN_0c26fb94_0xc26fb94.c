// FUN_0c26fb94 @ 0xc26fb94  (thumb)

void FUN_0c26fb94(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar2 = param_2;
  for (uVar1 = 0; (uint)uVar1 < *(uint *)(param_2 + 6); uVar1 = uVar1 + 1) {
    iVar4 = (uint)uVar1 * 0xc;
    iVar3 = *(int *)(param_2 + 10) + iVar4;
    iVar2 = FUN_0c267d20(iVar3,iVar2);
    if (iVar2 != 0) {
      *(uint *)(iVar3 + 4) = (uint)*(ushort *)(iVar2 + 0xe);
      FUN_0c26f464(param_1,iVar2,*(int *)(param_2 + 10) + iVar4);
      iVar2 = extraout_r1;
    }
  }
  iVar2 = FUN_0c26c744(*(uint *)(param_2 + 2) & 0xff);
  uVar1 = FUN_0c26c780(*(uint *)(param_2 + 2) & 0xff);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6b885a,0x2c6bf31a,0x2c6b9044);
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    while (((uVar5 & 0xffff) < *(uint *)(param_2 + 6) && (uVar6 < uVar1))) {
      iVar4 = *(int *)(param_2 + 10) + (uVar5 & 0xffff) * 0xc;
      uVar7 = FUN_0c267d20(iVar4);
      if ((int)uVar7 == 0) {
        iVar3 = uVar6 * 0x14 + iVar2;
        *(uint *)(iVar4 + 4) = (uint)*(ushort *)(iVar3 + 0xe);
        uVar6 = uVar6 + 1 & 0xffff;
        FUN_0c26f464(param_1,iVar3,*(int *)(param_2 + 10) + (int)((ulonglong)uVar7 >> 0x20));
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


