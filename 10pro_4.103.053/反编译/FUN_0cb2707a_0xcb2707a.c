// FUN_0cb2707a @ 0xcb2707a  (thumb)

void FUN_0cb2707a(int param_1,char *param_2,char *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar2 = *(byte *)(param_1 + 0xb) + 7;
  iVar8 = (int)uVar2 >> 3;
  pcVar9 = param_3;
  for (pcVar6 = param_2; pcVar6 < param_2 + (uVar2 >> 3); pcVar6 = pcVar6 + 1) {
    *pcVar6 = *pcVar6 + *pcVar9;
    pcVar9 = pcVar9 + 1;
  }
  iVar4 = iVar8;
  if (param_2 + (uVar2 >> 3) < param_2) {
    iVar4 = 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar8 = -iVar8;
  pbVar1 = (byte *)(param_3 + iVar4);
  for (pcVar6 = param_2 + iVar4; pcVar6 < param_2 + iVar3; pcVar6 = pcVar6 + 1) {
    bVar5 = pbVar1[iVar8];
    uVar2 = (uint)*pbVar1 - (uint)bVar5;
    uVar11 = (uint)(byte)pcVar6[iVar8] - (uint)bVar5;
    iVar12 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
    iVar4 = uVar2 + uVar11;
    iVar10 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    bVar7 = *pbVar1;
    if (iVar12 <= iVar10) {
      bVar7 = pcVar6[iVar8];
      iVar10 = iVar12;
    }
    if (iVar10 <= iVar4) {
      bVar5 = bVar7;
    }
    *pcVar6 = *pcVar6 + bVar5;
    pbVar1 = pbVar1 + 1;
  }
  return;
}


