// sensor_prox @ 0xc323c09  (thumb)

void sensor_prox(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar8 = *(int *)(param_1 + 4);
  bVar1 = *param_3;
  uVar6 = (uint)*param_2 + (uint)bVar1;
  pbVar3 = param_2 + 1;
  *param_2 = (byte)uVar6;
  if (pbVar3 < param_2 + iVar8) {
    uVar2 = (uint)bVar1;
    pbVar7 = param_3 + 1;
    while( true ) {
      uVar12 = (uint)*pbVar7;
      uVar4 = (uVar6 & 0xff) - uVar2;
      uVar9 = uVar12 - uVar2;
      iVar11 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      iVar5 = uVar4 + uVar9;
      iVar10 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar11 < iVar10) {
        uVar6 = uVar12;
      }
      else {
        uVar6 = uVar6 & 0xff;
        iVar11 = iVar10;
      }
      if (iVar5 < iVar11) {
        uVar6 = *pbVar3 + uVar2;
        *pbVar3 = (byte)uVar6;
      }
      else {
        uVar6 = uVar6 + *pbVar3;
        *pbVar3 = (byte)uVar6;
      }
      if (param_3 + iVar8 == pbVar7 + 1) break;
      pbVar3 = pbVar3 + 1;
      uVar2 = uVar12;
      pbVar7 = pbVar7 + 1;
    }
  }
  return;
}


