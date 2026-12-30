// FUN_0c14e7d0 @ 0xc14e7d0  (thumb)

uint FUN_0c14e7d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte bStack_51;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [3];
  byte abStack_49 [9];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    uVar5 = *(uint *)(param_1 + 0x30);
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x34) = 0;
      return uVar5;
    }
    return uVar5;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x35) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c);
    pbVar4 = abStack_49;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    pbVar6 = pbVar4 + iVar3;
    while (iVar2 = FUN_0c12b3b4(uVar1), iVar2 != -1) {
      pbVar4 = pbVar4 + 1;
      *pbVar4 = (byte)iVar2;
      if (pbVar4 == pbVar6) {
        pbVar4 = abStack_49 + iVar3 + 1;
        goto LAB_0c14e866;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x20);
    }
  }
  else {
    uVar5 = FUN_0c12b3b4(uVar1);
    if (uVar5 != 0xffffffff) {
      uVar5 = uVar5 & 0xff;
      if (param_2 != 0) {
LAB_0c14e82e:
        *(uint *)(param_1 + 0x30) = uVar5;
        return uVar5;
      }
      iVar3 = FUN_0c12b978(uVar5,*(undefined4 *)(param_1 + 0x20));
      if (iVar3 != -1) {
        return uVar5;
      }
    }
  }
  return 0xffffffff;
LAB_0c14e866:
  puVar7 = *(undefined4 **)(param_1 + 0x28);
  uStack_40 = *puVar7;
  uStack_3c = puVar7[1];
  uStack_38 = puVar7[2];
  uStack_34 = puVar7[3];
  uStack_30 = puVar7[4];
  uStack_2c = puVar7[5];
  iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))
                    (*(int **)(param_1 + 0x24),puVar7,abStack_49 + 1,pbVar4,auStack_50,&bStack_51,
                     auStack_50,auStack_4c);
  if (iVar2 == 2) {
    return 0xffffffff;
  }
  if (iVar2 == 3) {
    bStack_51 = abStack_49[1];
LAB_0c14e8e6:
    if (param_2 == 0) {
      pbVar4 = abStack_49 + iVar3 + 1;
      do {
        if (pbVar4 == abStack_49 + 1) {
          return (uint)bStack_51;
        }
        pbVar4 = pbVar4 + -1;
        iVar3 = FUN_0c12b978(*pbVar4,*(undefined4 *)(param_1 + 0x20));
      } while (iVar3 != -1);
      return 0xffffffff;
    }
    uVar5 = (uint)bStack_51;
    goto LAB_0c14e82e;
  }
  if (iVar2 != 1) goto LAB_0c14e8e6;
  puVar7 = *(undefined4 **)(param_1 + 0x28);
  *puVar7 = uStack_40;
  puVar7[1] = uStack_3c;
  puVar7[2] = uStack_38;
  puVar7[3] = uStack_34;
  puVar7[4] = uStack_30;
  puVar7[5] = uStack_2c;
  if (iVar3 == 8) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c12b3b4(*(undefined4 *)(param_1 + 0x20));
  iVar3 = iVar3 + 1;
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  *pbVar4 = (byte)iVar2;
  pbVar4 = pbVar4 + 1;
  goto LAB_0c14e866;
}


