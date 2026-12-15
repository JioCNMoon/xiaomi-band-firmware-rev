// FUN_0cb24e88 @ 0xcb24e88  (thumb)

int FUN_0cb24e88(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  code *pcVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar10;
  undefined4 *puVar9;
  
  pbVar6 = (byte *)(param_2 + 0xf);
  do {
    pbVar2 = pbVar6 + 0x11;
    pbVar6 = pbVar6 + 1;
    *pbVar6 = *pbVar2 ^ *pbVar6;
  } while (pbVar6 != (byte *)(param_2 + 0x1f));
  puVar7 = (undefined4 *)(param_2 + 0x10);
  pcVar4 = *(code **)(*(int *)(param_1 + 8) + 8);
  iVar1 = (*pcVar4)(param_1,puVar7,param_4,pcVar4,param_4);
  if (iVar1 == 0) {
    iVar5 = param_4;
    for (uVar10 = 1; uVar10 < param_5; uVar10 = uVar10 + 1) {
      pbVar6 = (byte *)(param_3 + -1);
      pbVar2 = (byte *)(iVar5 + -1);
      pbVar3 = (byte *)(param_2 + 0xf);
      do {
        pbVar6 = pbVar6 + 1;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
        *pbVar3 = *pbVar6 ^ *pbVar2;
      } while (pbVar6 != (byte *)(param_3 + 0xf));
      iVar5 = iVar5 + 0x10;
      (**(code **)(*(int *)(param_1 + 8) + 8))(param_1,puVar7,iVar5);
      param_3 = param_3 + 0x10;
    }
    iVar5 = (param_5 - 1) * 0x10;
    if (param_5 == 0) {
      iVar5 = 0;
    }
    puVar8 = (undefined4 *)(param_4 + iVar5);
    do {
      puVar9 = puVar8 + 1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)(param_4 + iVar5) + 4);
  }
  return iVar1;
}


