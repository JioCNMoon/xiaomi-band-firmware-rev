// FUN_0c1867dc @ 0xc1867dc  (thumb)

void FUN_0c1867dc(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  cVar6 = *param_2;
  pcVar5 = param_2;
  if (cVar6 == '\0') {
    iVar7 = 1;
  }
  else {
    do {
      while (cVar6 == '\n') {
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 0x44) = iVar7;
        cVar6 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
        if (cVar6 == '\0') goto LAB_0c1867fe;
      }
      cVar6 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar6 != '\0');
LAB_0c1867fe:
    iVar7 = iVar7 + 1;
  }
  *(int *)(param_1 + 0x44) = iVar7;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  iVar7 = FUN_0c1789c0(param_2);
  if ((*(int *)(param_1 + 0x40) != 0) && (bVar1 = *(byte *)(param_1 + 0x54), (bVar1 & 0x10) == 0)) {
    FUN_0c17a334(*(int *)(param_1 + 0x40));
    *(uint *)(param_1 + 0x40) = bVar1 & 0x10;
  }
  iVar7 = FUN_0c17a2c4(iVar7 + 1);
  *(int *)(param_1 + 0x40) = iVar7;
  if (iVar7 != 0) {
    FUN_0c178ab4(param_2,iVar7);
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
    FUN_0c13fc14(param_1);
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 != 0) {
      iVar2 = FUN_0c13e878();
      iVar9 = *(int *)(iVar7 + 0x20);
      iVar8 = *(int *)(iVar7 + 0x24);
      iVar11 = *(int *)(iVar7 + 0x1c);
      iVar10 = *(int *)(iVar7 + 0x28);
      FUN_0c143e98(iVar7);
      iVar3 = FUN_0c1454bc();
      if (iVar3 != 0) {
        iStack_30 = iVar11 - iVar2;
        iStack_2c = iVar9 - iVar2;
        iStack_28 = iVar8 + iVar2;
        iStack_24 = iVar2 + iVar10;
        iVar2 = FUN_0c13fabc(iVar7,&iStack_30);
        if (iVar2 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar4 = FUN_0c143e98(iVar7);
          func_0x0c195c84(uVar4,&iStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


