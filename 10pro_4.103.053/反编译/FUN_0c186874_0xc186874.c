// FUN_0c186874 @ 0xc186874  (thumb)

void FUN_0c186874(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1b) < 0) {
    iVar2 = FUN_0c17a290();
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
LAB_0c1868a6:
    pcVar8 = (char *)FUN_0c17a228();
  }
  else {
    if (*(int *)(param_1 + 0x40) != 0) goto LAB_0c1868a6;
    pcVar8 = (char *)0x0;
  }
  iVar2 = FUN_0c1789c0(param_2);
  iVar3 = FUN_0c17a358(*(undefined4 *)(param_1 + 0x40),pcVar8 + iVar2 + 4);
  *(int *)(param_1 + 0x40) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  uVar5 = 0;
  pcVar8[iVar3] = '\0';
  if (param_3 != 0xffff) {
    pcVar7 = *(char **)(param_1 + 0x40);
    cVar6 = *pcVar7;
    if (cVar6 == '\0') {
      pcVar8 = (char *)0x0;
      goto LAB_0c186902;
    }
    if (param_3 == 0) {
      pcVar8 = (char *)0x0;
      goto LAB_0c186902;
    }
    iVar3 = 1 - (int)pcVar7;
    do {
      bVar14 = cVar6 == '\n';
      pcVar8 = pcVar7 + iVar3;
      pcVar7 = pcVar7 + 1;
      cVar6 = *pcVar7;
      if (bVar14) {
        uVar5 = uVar5 + 1;
      }
    } while ((cVar6 != '\0') && (uVar5 != param_3));
  }
  if ((pcVar8 != (char *)0x0) && (*(uint *)(param_1 + 0x44) <= param_3)) {
    uVar10 = *(undefined4 *)(param_1 + 0x40);
    uVar4 = (*pcRam2cd86ae4)(uVar10,pcVar8);
    pcVar8 = pcVar8 + 1;
    FUN_0c178580(uVar10,uVar4,0x2cd03408);
  }
LAB_0c186902:
  iVar2 = FUN_0c17a2c4(iVar2 + 3);
  if (iVar2 != 0) {
    FUN_0c178ab4(param_2,iVar2);
    if (param_3 < *(uint *)(param_1 + 0x44)) {
      FUN_0c17a2b4(iVar2,0x2cd03408);
    }
    uVar10 = *(undefined4 *)(param_1 + 0x40);
    uVar4 = (*pcRam2cd86ae4)(uVar10,pcVar8);
    FUN_0c178580(uVar10,uVar4,iVar2);
    FUN_0c17a334(iVar2);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    FUN_0c13fc14(param_1);
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 != 0) {
      iVar3 = FUN_0c13e878();
      iVar11 = *(int *)(iVar2 + 0x20);
      iVar9 = *(int *)(iVar2 + 0x24);
      iVar13 = *(int *)(iVar2 + 0x1c);
      iVar12 = *(int *)(iVar2 + 0x28);
      FUN_0c143e98(iVar2);
      iVar1 = FUN_0c1454bc();
      if (iVar1 != 0) {
        iStack_30 = iVar13 - iVar3;
        iStack_2c = iVar11 - iVar3;
        iStack_28 = iVar9 + iVar3;
        iStack_24 = iVar3 + iVar12;
        iVar3 = FUN_0c13fabc(iVar2,&iStack_30);
        if (iVar3 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar4 = FUN_0c143e98(iVar2);
          func_0x0c195c84(uVar4,&iStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


