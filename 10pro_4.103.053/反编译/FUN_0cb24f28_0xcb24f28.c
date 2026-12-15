// FUN_0cb24f28 @ 0xcb24f28  (thumb)

int FUN_0cb24f28(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar3;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 8))(param_1,(undefined4 *)(param_2 + 0x20),param_4);
  if (iVar1 == 0) {
    pbVar5 = (byte *)(param_4 + -1);
    pbVar4 = (byte *)(param_2 + 0xf);
    do {
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (pbVar5 != (byte *)(param_4 + 0xf));
    puVar2 = (undefined4 *)(param_2 + 0x20);
    puVar6 = (undefined4 *)(param_2 + 0x10);
    do {
      puVar3 = puVar2 + 1;
      *puVar6 = *puVar2;
      puVar2 = puVar3;
      puVar6 = puVar6 + 1;
    } while (puVar3 != (undefined4 *)(param_2 + 0x30));
    for (uVar7 = 1; uVar7 < param_5; uVar7 = uVar7 + 1) {
      (**(code **)(*(int *)(param_1 + 8) + 8))(param_1,param_3,param_4 + 0x10);
      pbVar5 = (byte *)(param_4 + 0xf);
      pbVar4 = (byte *)(param_2 + 0xf);
      do {
        pbVar5 = pbVar5 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar5 = *pbVar5 ^ *pbVar4;
      } while (pbVar5 != (byte *)(param_4 + 0x1f));
      puVar3 = param_3 + 4;
      puVar2 = (undefined4 *)(param_2 + 0x10);
      puVar6 = param_3;
      do {
        param_3 = puVar6 + 1;
        *puVar2 = *puVar6;
        puVar2 = puVar2 + 1;
        puVar6 = param_3;
      } while (param_3 != puVar3);
      param_4 = param_4 + 0x10;
    }
  }
  return iVar1;
}


