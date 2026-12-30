// FUN_0c4ba41c @ 0xc4ba41c  (thumb)

undefined4 FUN_0c4ba41c(int param_1,int param_2,uint *param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 auStack_34 [2];
  
  param_1 = param_1 + 0x54;
  for (uVar5 = 0; uVar5 < *param_3; uVar5 = uVar5 + 1) {
    uVar1 = *(ushort *)(param_2 + 4);
    iVar4 = uVar5 * 0x2c + *(int *)(param_5 + 8);
    iVar2 = FUN_0c4b78bc((uint)uVar1 << 3);
    iVar3 = iVar2 + (uint)uVar1 * 4;
    auStack_34[0] = 0;
    FUN_0c4ba300(param_4,param_2,iVar2,iVar3,auStack_34);
    iVar7 = *(int *)(param_1 + 0x84) + (*(ushort *)(param_1 + 0x88) + 0x3fffff83) * 4;
    link_update_timeout(iVar7,0x7d,iVar2,iVar3,auStack_34[0],param_3,iVar4 + 0x14);
    FUN_0c4b74ec(param_1,iVar4 + 0x18);
    iVar6 = *(int *)(param_1 + 0x94) + (*(ushort *)(param_1 + 0x98) + 0x3fffff83) * 4;
    link_update_timeout(iVar6,0x7d,iVar2,iVar3,auStack_34[0],param_3,iVar4);
    FUN_0c4b74ec(param_1 + 100,iVar4 + 4);
    FUN_0c4b796c(iVar2);
    fVar8 = (float)FUN_0c4ba37c(iVar6,iVar7,0x7d);
    param_2 = param_2 + 0x18;
    *(char *)(iVar4 + 0x28) = (char)(int)(fVar8 * 100.0);
    param_1 = param_1 + 0x104;
  }
  return 0;
}


