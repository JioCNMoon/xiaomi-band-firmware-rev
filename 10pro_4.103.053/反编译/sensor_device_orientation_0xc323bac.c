// sensor_device_orientation @ 0xc323bac  (thumb)

void sensor_device_orientation(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  uVar3 = *(byte *)(param_1 + 0xb) + 7;
  uVar6 = (int)uVar3 >> 3;
  iVar5 = *(int *)(param_1 + 4) - (uVar3 >> 3);
  if (uVar6 != 0) {
    pcVar7 = (char *)(param_2 + -1);
    pbVar1 = param_3;
    do {
      pbVar2 = pbVar1 + 1;
      pcVar7 = pcVar7 + 1;
      *pcVar7 = *pcVar7 + (*pbVar1 >> 1);
      pbVar1 = pbVar2;
    } while (pbVar2 != param_3 + uVar6);
    param_2 = param_2 + uVar6;
    param_3 = param_3 + uVar6;
  }
  if (iVar5 != 0) {
    pcVar7 = (char *)(param_2 + -1);
    pbVar1 = (byte *)(param_2 + ~uVar6);
    pbVar2 = param_3;
    do {
      pbVar4 = pbVar2 + 1;
      pbVar1 = pbVar1 + 1;
      pcVar7 = pcVar7 + 1;
      *pcVar7 = *pcVar7 + (char)((uint)*pbVar2 + (uint)*pbVar1 >> 1);
      pbVar2 = pbVar4;
    } while (pbVar4 != param_3 + iVar5);
  }
  return;
}


