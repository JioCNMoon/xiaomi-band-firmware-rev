// FUN_0c3bf7c4 @ 0xc3bf7c4  (thumb)

char * FUN_0c3bf7c4(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  undefined8 uVar12;
  
  iVar8 = *(int *)(param_1 + 0x24);
  pcVar1 = (char *)FUN_0c3bf514();
  if (param_2 != pcVar1) {
    do {
      pcVar2 = (char *)FUN_0c3bf514(param_1,pcVar1,param_3);
      bVar11 = pcVar1 != pcVar2;
      pcVar1 = pcVar2;
    } while (bVar11);
    if (param_2 != pcVar2) {
      while( true ) {
        if ((param_3 == pcVar1) || (*pcVar2 != '|')) {
          return pcVar2;
        }
        pcVar10 = pcVar2 + 1;
        iVar7 = *(int *)(param_1 + 0x24);
        pcVar2 = (char *)FUN_0c3bf514(param_1,pcVar10,param_3);
        if (pcVar10 == pcVar2) break;
        do {
          pcVar1 = pcVar2;
          pcVar2 = (char *)FUN_0c3bf514(param_1,pcVar1,param_3);
        } while (pcVar1 != pcVar2);
        if (pcVar10 == pcVar2) break;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = *(undefined4 *)(iVar7 + 4);
          puVar3[1] = *(undefined4 *)(iVar8 + 4);
          puVar3[2] = uVar5;
          *puVar3 = 0x2cda4ae0;
        }
        *(undefined4 **)(iVar8 + 4) = puVar3;
        *(undefined4 *)(iVar7 + 4) = 0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar3 = 0x2cda4a94;
          puVar3[1] = uVar5;
        }
        *(undefined4 **)(iVar7 + 4) = puVar3;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puVar3 == (undefined4 *)0x0) {
          iVar6 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x24);
          puVar3[1] = *(undefined4 *)(iVar7 + 4);
          *puVar3 = 0x2cda4af8;
        }
        *(undefined4 **)(iVar6 + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar7 + 4);
      }
    }
  }
  uVar12 = FUN_0ca47fd4();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar8 = (int)uVar12;
  iVar9 = *(int *)(iVar8 + 0x24);
  iVar7 = func_0x0c596668(iVar6,10,0x6a6b6060 - iVar6);
  if (iVar7 == 0) {
    if (iVar6 != 0x6a6b6060) {
      FUN_0c3bf7c4(iVar8,iVar6,0x6a6b6060);
      return (char *)0x6a6b6060;
    }
    iVar7 = 0x6a6b6060;
  }
  else if (iVar6 != iVar7) {
    FUN_0c3bf7c4(iVar8,iVar6,iVar7);
    goto LAB_0c3bf8d6;
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
  iVar6 = *(int *)(iVar8 + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(iVar6 + 4);
    *puVar3 = 0x2cda4a94;
    puVar3[1] = uVar5;
  }
  *(undefined4 **)(iVar6 + 4) = puVar3;
  *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
LAB_0c3bf8d6:
  if ((iVar7 != 0x6a6b6060) && (iVar7 = iVar7 + 1, iVar7 != 0x6a6b6060)) {
    iVar6 = *(int *)(iVar8 + 0x24);
    do {
      iVar4 = func_0x0c596668(iVar7,10,0x6a6b6060 - iVar7);
      if (iVar4 == 0) {
        iVar4 = 0x6a6b6060;
      }
      if (iVar4 == iVar7) {
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar7 = *(int *)(iVar8 + 0x24);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = *(undefined4 *)(iVar7 + 4);
          *puVar3 = 0x2cda4a94;
          puVar3[1] = uVar5;
        }
        *(undefined4 **)(iVar7 + 4) = puVar3;
        *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
      }
      else {
        FUN_0c3bf7c4(iVar8,iVar7,iVar4);
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(iVar6 + 4);
        puVar3[1] = *(undefined4 *)(iVar9 + 4);
        puVar3[2] = uVar5;
        *puVar3 = 0x2cda4ae0;
      }
      *(undefined4 **)(iVar9 + 4) = puVar3;
      *(undefined4 *)(iVar6 + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
        *puVar3 = 0x2cda4a94;
        puVar3[1] = uVar5;
      }
      *(undefined4 **)(iVar6 + 4) = puVar3;
      *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(iVar6 + 4);
        *puVar3 = 0x2cda4af8;
        puVar3[1] = uVar5;
      }
      *(undefined4 **)(*(int *)(iVar8 + 0x24) + 4) = puVar3;
      iVar6 = *(int *)(iVar6 + 4);
      *(int *)(iVar8 + 0x24) = iVar6;
      if (iVar4 == 0x6a6b6060) {
        return (char *)0x6a6b6060;
      }
      iVar7 = iVar4 + 1;
    } while (iVar7 != 0x6a6b6060);
  }
  return (char *)0x6a6b6060;
}


