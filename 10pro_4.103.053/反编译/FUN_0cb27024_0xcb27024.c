// FUN_0cb27024 @ 0xcb27024  (thumb)

void FUN_0cb27024(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar8 = *(int *)(param_1 + 4);
  bVar1 = *param_3;
  uVar5 = (uint)*param_2 + (uint)bVar1;
  *param_2 = (byte)uVar5;
  uVar2 = (uint)bVar1;
  pbVar4 = param_3 + 1;
  for (pbVar3 = param_2 + 1; pbVar3 < param_2 + iVar8; pbVar3 = pbVar3 + 1) {
    uVar9 = (uint)*pbVar4;
    uVar6 = uVar9 - uVar2;
    uVar12 = (uVar5 & 0xff) - uVar2;
    iVar11 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
    iVar7 = uVar6 + uVar12;
    iVar10 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    uVar6 = uVar9;
    if (iVar11 <= iVar10) {
      iVar10 = iVar11;
      uVar6 = uVar5 & 0xff;
    }
    if (iVar10 <= iVar7) {
      uVar2 = uVar6;
    }
    uVar5 = *pbVar3 + uVar2;
    *pbVar3 = (byte)uVar5;
    uVar2 = uVar9;
    pbVar4 = pbVar4 + 1;
  }
  return;
}


