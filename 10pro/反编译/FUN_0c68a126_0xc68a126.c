// FUN_0c68a126 @ 0xc68a126  (thumb)

int FUN_0c68a126(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  if (*param_4 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = param_4 + 1;
  uVar1 = (uint)(byte)param_4[1];
  if (uVar1 == 0) {
LAB_0c68a13a:
    uVar7 = *(uint *)(param_1 + 8) & 8;
    if ((uVar7 == 0) && (param_2 << 0x1f < 0)) {
      if (**(byte **)(param_1 + 0xc) - 0x43 < 2) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
    }
    else if (uVar7 != 0) {
      uVar7 = 1;
    }
    pbVar8 = (byte *)0x2cd53820;
    while (*pbVar8 != uVar1) {
      pbVar8 = pbVar8 + 0x1c;
      if (pbVar8 == (byte *)0x2cd538e4) {
        return 0;
      }
    }
    iVar11 = *(int *)(pbVar8 + 0x14);
    iVar6 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar11 != 0) {
      uVar13 = *(undefined4 *)(pbVar8 + 0x18);
      if (iVar6 < iVar2) {
        iVar12 = *(int *)(param_1 + 0x10);
        iVar4 = iVar12 + iVar6 * 0x14;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(undefined1 *)(iVar12 + iVar6 * 0x14) = 0x18;
        *(int *)(iVar4 + 0xc) = iVar11;
        *(undefined4 *)(iVar4 + 0x10) = uVar13;
        iVar6 = iVar6 + 1;
      }
      else {
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (uVar7 == 0) {
      uVar13 = *(undefined4 *)(pbVar8 + 4);
      iVar11 = *(int *)(pbVar8 + 8);
    }
    else {
      uVar13 = *(undefined4 *)(pbVar8 + 0xc);
      iVar11 = *(int *)(pbVar8 + 0x10);
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar11;
    if (iVar6 < iVar2) {
      iVar4 = *(int *)(param_1 + 0x10);
      iVar2 = iVar4 + iVar6 * 0x14;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar6 + 1;
      *(undefined1 *)(iVar4 + iVar6 * 0x14) = 0x18;
      *(undefined4 *)(iVar2 + 0xc) = uVar13;
      *(int *)(iVar2 + 0x10) = iVar11;
    }
    else {
      iVar2 = 0;
    }
    pcVar10 = *(char **)(param_1 + 0xc);
    if (*pcVar10 == 'B') {
      uVar13 = *(undefined4 *)(param_1 + 0x28);
      do {
        *(char **)(param_1 + 0xc) = pcVar10 + 1;
        uVar3 = FUN_0c68a07c(param_1);
        iVar2 = FUN_0c689980(param_1,0x4d,iVar2,uVar3);
        pcVar10 = *(char **)(param_1 + 0xc);
      } while (*pcVar10 == 'B');
      *(undefined4 *)(param_1 + 0x28) = uVar13;
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar6) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar6 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar6 + 1;
      return iVar2;
    }
    return iVar2;
  }
  *(char **)(param_1 + 0xc) = param_4 + 2;
  uVar1 = (uint)(byte)param_4[1];
  uVar7 = uVar1 - 0x30;
  if (((uVar7 & 0xff) < 10) || (uVar1 == 0x5f)) {
    if (uVar1 == 0x5f) {
      uVar9 = 0;
      goto LAB_0c68a194;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if (0x19 < uVar1 - 0x41) goto LAB_0c68a13a;
  }
  do {
    if ((uVar7 & 0xff) < 10) {
      uVar9 = (uVar1 + uVar5 * 0x24) - 0x30;
    }
    else {
      uVar9 = (uVar1 + uVar5 * 0x24) - 0x37;
      if (0x19 < uVar1 - 0x41) {
        return 0;
      }
    }
    if (uVar9 < uVar5) {
      return 0;
    }
    pbVar8 = *(byte **)(param_1 + 0xc);
    if (*pbVar8 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar1 = (uint)*pbVar8;
    uVar7 = uVar1 - 0x30;
    uVar5 = uVar9;
  } while (uVar1 != 0x5f);
  uVar9 = uVar9 + 1;
LAB_0c68a194:
  if (*(uint *)(param_1 + 0x20) <= uVar9) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
}


