// FUN_0c2052c8 @ 0xc2052c8  (thumb)

undefined4 FUN_0c2052c8(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar6;
  
  iVar9 = *param_1;
  iVar8 = *param_2;
  iVar3 = FUN_0ca4803c(*(undefined4 *)(iVar9 + 0x28));
  iVar4 = FUN_0ca4803c(*(undefined4 *)(iVar8 + 0x28));
  if (iVar3 == iVar4) {
    pbVar5 = *(byte **)(iVar9 + 0x28);
    do {
      pbVar7 = pbVar5 + 1;
      bVar2 = *pbVar5;
      pbVar6 = *(byte **)(iVar8 + 0x28);
      pbVar5 = pbVar7;
    } while (bVar2 != 0x2e);
    do {
      pbVar5 = pbVar6 + 1;
      bVar2 = *pbVar6;
      pbVar6 = pbVar5;
    } while (bVar2 != 0x2e);
    bVar2 = *pbVar5;
    bVar1 = *pbVar7;
    if (bVar2 == bVar1) {
      return 0;
    }
    if (bVar2 <= bVar1) {
      return 0xffffffff;
    }
  }
  else if (iVar4 <= iVar3) {
    return 0xffffffff;
  }
  return 1;
}


