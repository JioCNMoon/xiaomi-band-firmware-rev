// FUN_0c68ace4 @ 0xc68ace4  (thumb)

int FUN_0c68ace4(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  pbVar7 = *(byte **)(param_1 + 0xc);
  if (*pbVar7 == 0) {
    bVar10 = 0;
    uVar11 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
    uVar11 = (uint)pbVar7[1];
    bVar10 = *pbVar7;
    if (uVar11 != 0) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar11 = (uint)pbVar7[1];
      if (bVar10 == 0x76) {
        if ((uVar11 - 0x30 & 0xff) < 10) {
          iVar5 = FUN_0c68a07c();
          iVar3 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar3) {
            return 0;
          }
          iVar6 = *(int *)(param_1 + 0x10);
          iVar8 = iVar6 + iVar3 * 0x14;
          *(undefined4 *)(iVar8 + 4) = 0;
          *(undefined4 *)(iVar8 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          if (iVar5 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar8 + 4) = 0;
          *(undefined4 *)(iVar8 + 8) = 0;
          *(undefined1 *)(iVar6 + iVar3 * 0x14) = 0x33;
          *(uint *)(iVar8 + 0xc) = uVar11 - 0x30;
          *(int *)(iVar8 + 0x10) = iVar5;
          return iVar8;
        }
      }
      else if ((bVar10 == 99) && (uVar11 == 0x76)) {
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x30) == 0);
        uVar4 = FUN_0c68a32c();
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar5 = FUN_0c689980(param_1,0x34,uVar4);
        }
        else {
          iVar5 = FUN_0c689980(param_1,0x35,uVar4,0);
        }
        *(undefined4 *)(param_1 + 0x34) = uVar9;
        return iVar5;
      }
    }
  }
  iVar5 = 0;
  iVar3 = 0x48;
  do {
    iVar8 = iVar3 - iVar5;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 1;
    }
    iVar8 = iVar5 + (iVar8 >> 1);
    pbVar7 = *(byte **)(iVar8 * 0x10 + 0x2cd538e4);
    bVar1 = *pbVar7;
    bVar13 = bVar10 <= bVar1;
    bVar12 = bVar1 == bVar10;
    if (bVar12) {
      uVar2 = (uint)pbVar7[1];
      bVar13 = uVar11 <= uVar2;
      bVar12 = uVar2 == uVar11;
      if (bVar12) {
        iVar5 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar5) {
          return 0;
        }
        iVar6 = *(int *)(param_1 + 0x10);
        iVar3 = iVar6 + iVar5 * 0x14;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(int *)(param_1 + 0x14) = iVar5 + 1;
        *(undefined1 *)(iVar6 + iVar5 * 0x14) = 0x32;
        *(int *)(iVar3 + 0xc) = iVar8 * 0x10 + 0x2cd538e4;
        return iVar3;
      }
    }
    if (!bVar13 || bVar12) {
      iVar5 = iVar8 + 1;
      iVar8 = iVar3;
    }
    iVar3 = iVar8;
  } while (iVar5 != iVar8);
  return 0;
}


