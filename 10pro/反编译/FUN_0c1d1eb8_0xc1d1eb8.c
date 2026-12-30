// FUN_0c1d1eb8 @ 0xc1d1eb8  (thumb)

undefined4 FUN_0c1d1eb8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1[5] == 0) {
    iVar6 = *param_1;
    uVar5 = param_2 * 2 + 0x10;
    iVar1 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))
                      (*(int *)(iVar6 + 0x10) + 0x10,param_1[1],uVar5);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(iVar6 + 0x10) + 0xc))();
      if (uVar5 < uVar2) {
        param_2 = param_2 + (uVar2 - uVar5 >> 1);
      }
      iVar6 = param_1[2];
      if (0 < iVar6) {
        pbVar4 = (byte *)(iVar6 + 0x10 + iVar1);
        puVar3 = (ushort *)(iVar1 + (iVar6 + 8) * 2);
        do {
          pbVar4 = pbVar4 + -1;
          puVar3 = puVar3 + -1;
          *puVar3 = (ushort)*pbVar4;
        } while ((byte *)(iVar1 + 0x10) != pbVar4);
      }
      param_1[3] = param_2;
      param_1[1] = iVar1;
      param_1[4] = 1;
      return 0;
    }
    if (uVar5 == 0) {
      (**(code **)(*(int *)(iVar6 + 0x10) + 0xc))();
    }
    else {
      FUN_0c1cfe3c(iVar6);
    }
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = -1;
  }
  return 0xffffffff;
}


