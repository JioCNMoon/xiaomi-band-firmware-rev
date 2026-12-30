// FUN_0c49212a @ 0xc49212a  (thumb)

int FUN_0c49212a(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  if (*param_4 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = param_4 + 1;
  uVar7 = (uint)(byte)param_4[1];
  if (uVar7 == 0) {
LAB_0c49213e:
    if ((*(uint *)(param_1 + 8) & 8) == 0) {
      bVar1 = false;
      if ((param_2 << 0x1f < 0) && (**(byte **)(param_1 + 0xc) - 0x43 < 2)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    pbVar9 = (byte *)0x2c7a0ce4;
    uVar4 = 0x74;
    while (uVar4 != uVar7) {
      if (pbVar9 == (byte *)0x2c7a0d8c) {
        return 0;
      }
      pbVar9 = pbVar9 + 0x1c;
      uVar4 = (uint)*pbVar9;
    }
    iVar12 = *(int *)(pbVar9 + 0x14);
    if (iVar12 == 0) {
      iVar8 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(param_1 + 0x18);
    }
    else {
      uVar14 = *(undefined4 *)(pbVar9 + 0x18);
      iVar8 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar8 < iVar2) {
        iVar13 = *(int *)(param_1 + 0x10);
        iVar6 = iVar13 + iVar8 * 0x14;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        *(int *)(param_1 + 0x14) = iVar8 + 1;
        *(undefined1 *)(iVar13 + iVar8 * 0x14) = 0x18;
        *(int *)(iVar6 + 0xc) = iVar12;
        *(undefined4 *)(iVar6 + 0x10) = uVar14;
        iVar8 = iVar8 + 1;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(param_1 + 0x28) = iVar6;
    }
    if (bVar1) {
      uVar14 = *(undefined4 *)(pbVar9 + 0xc);
      iVar12 = *(int *)(pbVar9 + 0x10);
    }
    else {
      uVar14 = *(undefined4 *)(pbVar9 + 4);
      iVar12 = *(int *)(pbVar9 + 8);
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar12;
    if (iVar8 < iVar2) {
      iVar6 = *(int *)(param_1 + 0x10);
      iVar2 = iVar6 + iVar8 * 0x14;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar8 + 1;
      *(undefined1 *)(iVar6 + iVar8 * 0x14) = 0x18;
      *(undefined4 *)(iVar2 + 0xc) = uVar14;
      *(int *)(iVar2 + 0x10) = iVar12;
    }
    else {
      iVar2 = 0;
    }
    pcVar11 = *(char **)(param_1 + 0xc);
    if (*pcVar11 == 'B') {
      uVar14 = *(undefined4 *)(param_1 + 0x28);
      do {
        *(char **)(param_1 + 0xc) = pcVar11 + 1;
        uVar3 = FUN_0c492080(param_1);
        iVar2 = FUN_0c4919d8(param_1,0x4d,iVar2,uVar3);
        pcVar11 = *(char **)(param_1 + 0xc);
      } while (*pcVar11 == 'B');
      *(undefined4 *)(param_1 + 0x28) = uVar14;
      if (iVar2 == 0) {
        return 0;
      }
      iVar12 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar12) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar12 + 1;
      return iVar2;
    }
    return iVar2;
  }
  *(char **)(param_1 + 0xc) = param_4 + 2;
  uVar7 = (uint)(byte)param_4[1];
  uVar4 = uVar7 - 0x30;
  if (((uVar4 & 0xff) < 10) || (uVar7 == 0x5f)) {
    if (uVar7 == 0x5f) {
      uVar10 = 0;
      goto LAB_0c492192;
    }
  }
  else if (0x19 < uVar7 - 0x41) goto LAB_0c49213e;
  uVar5 = 0;
  do {
    iVar12 = -0x37;
    if ((uVar4 & 0xff) < 10) {
      iVar12 = -0x30;
    }
    else if (0x19 < uVar7 - 0x41) {
      return 0;
    }
    uVar10 = uVar7 + uVar5 * 0x24 + iVar12;
    if (uVar10 < uVar5) {
      return 0;
    }
    pbVar9 = *(byte **)(param_1 + 0xc);
    uVar7 = (uint)*pbVar9;
    if (uVar7 != 0) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 1;
      uVar7 = (uint)*pbVar9;
      if (uVar7 == 0x5f) break;
    }
    uVar4 = uVar7 - 0x30;
    uVar5 = uVar10;
  } while( true );
  uVar10 = uVar10 + 1;
LAB_0c492192:
  if (*(uint *)(param_1 + 0x20) <= uVar10) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 0x1c) + uVar10 * 4);
}


