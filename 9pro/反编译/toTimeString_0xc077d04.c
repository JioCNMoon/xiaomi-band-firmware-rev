// toTimeString @ 0xc077d04  (thumb)

uint toTimeString(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 uStack_25;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x7c) & 8) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(char *)(param_1 + 0x82) == '\0') {
      iVar3 = *(int *)(param_1 + 0x38);
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x20);
      iVar4 = *(int *)(param_1 + 0x34);
    }
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 0xc) = iVar4 + iVar3;
    *(int *)(param_1 + 0x10) = iVar4 + iVar3;
    *(undefined4 *)(param_1 + 0x7c) = 8;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(int **)(param_1 + 0xc) = &iStack_24;
    *(int **)(param_1 + 0x10) = &iStack_24;
    *(undefined1 **)(param_1 + 8) = &uStack_25;
  }
  pbVar2 = *(byte **)(param_1 + 0x10);
  if (bVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = ((int)pbVar2 - *(int *)(param_1 + 8)) / 2;
    if (3 < uVar7) {
      uVar7 = 4;
    }
  }
  pbVar5 = *(byte **)(param_1 + 0xc);
  if (pbVar5 == pbVar2) {
    func_0x0c434b28(*(int *)(param_1 + 8),(int)pbVar2 - uVar7,uVar7);
    if (*(char *)(param_1 + 0x82) == '\0') {
      iVar3 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x28) != iVar3) {
        func_0x0c434b28(*(undefined4 *)(param_1 + 0x20),iVar3,*(int *)(param_1 + 0x28) - iVar3);
      }
      iVar4 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
      if (iVar4 == param_1 + 0x2c) {
        iVar6 = 8;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x34);
      }
      iVar9 = iVar4 + iVar3;
      *(int *)(param_1 + 0x28) = iVar4 + iVar6;
      *(int *)(param_1 + 0x24) = iVar9;
      uVar11 = iVar6 - iVar3;
      uVar10 = *(int *)(param_1 + 0x3c) - uVar7;
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
      if (uVar11 <= uVar10) {
        uVar10 = uVar11;
      }
      iVar3 = FUN_0c069f18(iVar9,1,uVar10,*(undefined4 *)(param_1 + 0x40));
      uVar12 = CONCAT44(param_1 + 0x48,iVar3);
      if (iVar3 != 0) {
        piVar8 = *(int **)(param_1 + 0x44);
        if (piVar8 == (int *)0x0) {
          uVar12 = FUN_0c064b80(iVar3,param_1 + 0x48);
        }
        iVar3 = *(int *)(param_1 + 0x24) + (int)uVar12;
        *(int *)(param_1 + 0x28) = iVar3;
        iVar3 = (**(code **)(*piVar8 + 0x10))
                          (piVar8,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(param_1 + 0x20),
                           iVar3,param_1 + 0x24,*(int *)(param_1 + 8) + uVar7,
                           *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 8),&iStack_24);
        if (iVar3 == 3) {
          pbVar5 = *(byte **)(param_1 + 0x20);
          *(byte **)(param_1 + 8) = pbVar5;
          *(byte **)(param_1 + 0xc) = pbVar5;
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x28);
          goto LAB_0c077e70;
        }
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 + uVar7 != iStack_24) {
          *(uint *)(param_1 + 0xc) = iVar3 + uVar7;
          *(int *)(param_1 + 0x10) = iStack_24;
          goto LAB_0c077dac;
        }
      }
    }
    else {
      iVar4 = FUN_0c069f18(*(int *)(param_1 + 8) + uVar7,1,
                           (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) - uVar7,
                           *(undefined4 *)(param_1 + 0x40));
      if (iVar4 != 0) {
        iVar3 = *(int *)(param_1 + 8);
        *(uint *)(param_1 + 0xc) = iVar3 + uVar7;
        *(uint *)(param_1 + 0x10) = iVar4 + uVar7 + iVar3;
LAB_0c077dac:
        uVar7 = (uint)*(byte *)(iVar3 + uVar7);
        goto LAB_0c077dae;
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
LAB_0c077e70:
    uVar7 = (uint)*pbVar5;
  }
LAB_0c077dae:
  if (*(undefined1 **)(param_1 + 8) == &uStack_25) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return uVar7;
}


