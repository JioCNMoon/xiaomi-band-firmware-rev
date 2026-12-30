// FUN_0c492c3e @ 0xc492c3e  (thumb)

int FUN_0c492c3e(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  
  if (*param_4 == 0) {
    uVar10 = 0;
    bVar11 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = param_4 + 1;
    uVar10 = (uint)param_4[1];
    bVar11 = *param_4;
    if (uVar10 != 0) {
      *(byte **)(param_1 + 0xc) = param_4 + 2;
      uVar10 = (uint)param_4[1];
      if (bVar11 == 0x76) {
        if ((uVar10 - 0x30 & 0xff) < 10) {
          iVar5 = FUN_0c492080();
          iVar3 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar3) {
            return 0;
          }
          iVar6 = *(int *)(param_1 + 0x10);
          iVar7 = iVar6 + iVar3 * 0x14;
          *(undefined4 *)(iVar7 + 4) = 0;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          if (iVar5 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar7 + 4) = 0;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(undefined1 *)(iVar6 + iVar3 * 0x14) = 0x33;
          *(uint *)(iVar7 + 0xc) = uVar10 - 0x30;
          *(int *)(iVar7 + 0x10) = iVar5;
          return iVar7;
        }
      }
      else if ((uVar10 == 0x76) && (bVar11 == 99)) {
        uVar9 = *(undefined4 *)(param_1 + 0x34);
        *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x30) == 0);
        uVar4 = FUN_0c4922cc();
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar5 = FUN_0c4919d8(param_1,0x34,uVar4);
        }
        else {
          iVar5 = FUN_0c4919d8(param_1,0x35,uVar4,0);
        }
        *(undefined4 *)(param_1 + 0x34) = uVar9;
        return iVar5;
      }
    }
  }
  iVar5 = 0;
  iVar3 = 0x48;
  do {
    iVar7 = iVar3 - iVar5;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar7 = iVar5 + (iVar7 >> 1);
    pbVar8 = *(byte **)(iVar7 * 0x10 + 0x2c7a0854);
    bVar1 = *pbVar8;
    bVar13 = bVar11 <= bVar1;
    bVar12 = bVar1 == bVar11;
    if (bVar12) {
      uVar2 = (uint)pbVar8[1];
      bVar13 = uVar10 <= uVar2;
      bVar12 = uVar2 == uVar10;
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
        *(int *)(iVar3 + 0xc) = iVar7 * 0x10 + 0x2c7a0854;
        return iVar3;
      }
    }
    if (!bVar13 || bVar12) {
      iVar5 = iVar7 + 1;
      iVar7 = iVar3;
    }
    iVar3 = iVar7;
  } while (iVar5 != iVar7);
  return 0;
}


