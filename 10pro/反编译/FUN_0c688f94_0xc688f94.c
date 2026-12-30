// FUN_0c688f94 @ 0xc688f94  (thumb)

void FUN_0c688f94(int param_1,char *param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  
  iVar4 = param_1;
  if (param_1 != 0) {
    iVar4 = fusion_center_register_all_list_cb();
  }
  *param_3 = iVar4;
  cVar1 = *param_2;
  if (cVar1 == -1) {
    param_3[1] = iVar4;
    pbVar5 = (byte *)(param_2 + 2);
    cVar1 = param_2[1];
  }
  else {
    uVar6 = FUN_0c688f50(cVar1,param_1);
    pcVar7 = (char *)FUN_0c688e90(cVar1,uVar6,param_2 + 1,param_3 + 1,param_4);
    pbVar5 = (byte *)(pcVar7 + 1);
    cVar1 = *pcVar7;
  }
  if (cVar1 == -1) {
    pbVar9 = (byte *)0x0;
    *(undefined1 *)(param_3 + 5) = 0xff;
  }
  else {
    uVar10 = 0;
    uVar8 = 0;
    *(undefined1 *)(param_3 + 5) = 0x10;
    pbVar9 = pbVar5;
    do {
      pbVar5 = pbVar9 + 1;
      bVar2 = *pbVar9;
      uVar3 = uVar8 & 0xff;
      uVar8 = uVar8 + 7;
      uVar10 = uVar10 | (bVar2 & 0x7f) << uVar3;
      pbVar9 = pbVar5;
    } while ((int)((uint)bVar2 << 0x18) < 0);
    pbVar9 = pbVar5 + uVar10;
  }
  uVar10 = 0;
  param_3[3] = (int)pbVar9;
  uVar8 = 0;
  *(byte *)((int)param_3 + 0x15) = *pbVar5;
  pbVar5 = pbVar5 + 1;
  do {
    pbVar9 = pbVar5 + 1;
    bVar2 = *pbVar5;
    uVar3 = uVar8 & 0xff;
    uVar8 = uVar8 + 7;
    uVar10 = uVar10 | (bVar2 & 0x7f) << uVar3;
    pbVar5 = pbVar9;
  } while ((int)((uint)bVar2 << 0x18) < 0);
  param_3[4] = (int)(pbVar9 + uVar10);
  return;
}


