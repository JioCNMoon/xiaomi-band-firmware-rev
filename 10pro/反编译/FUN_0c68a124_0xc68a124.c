// FUN_0c68a124 @ 0xc68a124  (thumb)

int FUN_0c68a124(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  pcVar7 = *(char **)(param_1 + 0xc);
  if (*pcVar7 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar7 + 1;
  uVar1 = (uint)(byte)pcVar7[1];
  if (uVar1 == 0) {
LAB_0c68a13a:
    uVar8 = *(uint *)(param_1 + 8) & 8;
    if ((uVar8 == 0) && (param_2 << 0x1f < 0)) {
      if (**(byte **)(param_1 + 0xc) - 0x43 < 2) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
    }
    else if (uVar8 != 0) {
      uVar8 = 1;
    }
    pbVar9 = (byte *)0x2cd53820;
    while (*pbVar9 != uVar1) {
      pbVar9 = pbVar9 + 0x1c;
      if (pbVar9 == (byte *)0x2cd538e4) {
        return 0;
      }
    }
    iVar11 = *(int *)(pbVar9 + 0x14);
    iVar6 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar11 != 0) {
      uVar13 = *(undefined4 *)(pbVar9 + 0x18);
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
    if (uVar8 == 0) {
      uVar13 = *(undefined4 *)(pbVar9 + 4);
      iVar11 = *(int *)(pbVar9 + 8);
    }
    else {
      uVar13 = *(undefined4 *)(pbVar9 + 0xc);
      iVar11 = *(int *)(pbVar9 + 0x10);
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
    pcVar7 = *(char **)(param_1 + 0xc);
    if (*pcVar7 == 'B') {
      uVar13 = *(undefined4 *)(param_1 + 0x28);
      do {
        *(char **)(param_1 + 0xc) = pcVar7 + 1;
        uVar3 = FUN_0c68a07c(param_1);
        iVar2 = FUN_0c689980(param_1,0x4d,iVar2,uVar3);
        pcVar7 = *(char **)(param_1 + 0xc);
      } while (*pcVar7 == 'B');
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
  *(char **)(param_1 + 0xc) = pcVar7 + 2;
  uVar1 = (uint)(byte)pcVar7[1];
  uVar8 = uVar1 - 0x30;
  if (((uVar8 & 0xff) < 10) || (uVar1 == 0x5f)) {
    if (uVar1 == 0x5f) {
      uVar10 = 0;
      goto LAB_0c68a194;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if (0x19 < uVar1 - 0x41) goto LAB_0c68a13a;
  }
  do {
    if ((uVar8 & 0xff) < 10) {
      uVar10 = (uVar1 + uVar5 * 0x24) - 0x30;
    }
    else {
      uVar10 = (uVar1 + uVar5 * 0x24) - 0x37;
      if (0x19 < uVar1 - 0x41) {
        return 0;
      }
    }
    if (uVar10 < uVar5) {
      return 0;
    }
    pbVar9 = *(byte **)(param_1 + 0xc);
    if (*pbVar9 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar9 + 1;
    uVar1 = (uint)*pbVar9;
    uVar8 = uVar1 - 0x30;
    uVar5 = uVar10;
  } while (uVar1 != 0x5f);
  uVar10 = uVar10 + 1;
LAB_0c68a194:
  if (*(uint *)(param_1 + 0x20) <= uVar10) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 0x1c) + uVar10 * 4);
}


