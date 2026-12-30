// FUN_0c0a6600 @ 0xc0a6600  (thumb)

int FUN_0c0a6600(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                undefined4 param_6,uint param_7)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_42c;
  byte abStack_428 [10];
  byte bStack_41e;
  byte abStack_41d [1017];
  
  iVar12 = *(int *)(param_1 + 4);
  if ((*(int *)(param_1 + 0xa4) != 0) || (0x3f0 < iVar12 - 0x10U)) {
    return -0x4080;
  }
  uStack_42c = param_4;
  iVar5 = FUN_0c0a5948();
  if (iVar5 == 0) {
    iVar5 = FUN_0c0a5c84(param_1,param_2,param_3,param_5,abStack_428);
  }
  else {
    iVar5 = FUN_0c0a58fc(param_1);
    if (iVar5 != 0) {
      iVar5 = -0x4080;
      goto LAB_0c0a671e;
    }
    iVar5 = FUN_0c0a5bd0(param_1,param_5,abStack_428);
  }
  if (iVar5 == 0) {
    uVar7 = iVar12 - 0xbU;
    if (param_7 <= iVar12 - 0xbU) {
      uVar7 = param_7;
    }
    uVar8 = (uint)abStack_428[0];
    if (1 < abStack_428[1] - 1) {
      uVar8 = uVar8 | 1;
    }
    iVar6 = 2;
    iVar5 = 0;
    uVar10 = 0;
    do {
      pbVar11 = abStack_428 + iVar6;
      iVar6 = iVar6 + 1;
      uVar10 = uVar10 | (((uint)*pbVar11 | -(uint)*pbVar11) << 0x18) >> 0x1f ^ 1;
      iVar5 = iVar5 + (((-uVar10 | uVar10) << 0x18) >> 0x1f ^ 1);
    } while (iVar12 != iVar6);
    if (-1 < (int)(-uVar10 | uVar10)) {
      uVar8 = uVar8 | 1;
    }
    uVar8 = uVar8 | iVar5 - 8U >> 0x1f;
    uVar9 = (iVar12 + -3) - iVar5;
    uVar10 = (int)(-uVar8 | uVar8) >> 0x1f;
    uVar9 = (uVar7 ^ uVar9) & uVar10 ^ uVar9;
    uVar1 = (int)(uVar7 - uVar9) >> 0x1f;
    uVar13 = uVar1 & 0x4400;
    iVar6 = 0xb;
    iVar5 = -((uVar13 ^ 0x4100) & uVar10 ^ uVar13);
    pbVar11 = &bStack_41e;
    do {
      pbVar11 = pbVar11 + 1;
      iVar6 = iVar6 + 1;
      *pbVar11 = *pbVar11 & ~(byte)((int)-(uVar8 | uVar7 - uVar9 >> 0x1f) >> 0x1f);
    } while (iVar12 != iVar6);
    uVar9 = (uVar7 ^ uVar9) & uVar1 ^ uVar9;
    iVar12 = (iVar12 - uVar7) + -0x428;
    if (uVar7 != 0) {
      iVar6 = -uVar9;
      do {
        uVar8 = 0;
        while (bVar2 = (byte)(iVar6 >> 0x1f), uVar8 < uVar7 - 1) {
          iVar3 = uVar8 + iVar12;
          iVar4 = uVar8 + iVar12;
          uVar8 = uVar8 + 1;
          abStack_428[iVar4 + 0x428] =
               (abStack_428[iVar3 + 0x428] ^ abStack_428[uVar8 + iVar12 + 0x428]) & bVar2 ^
               abStack_428[uVar8 + iVar12 + 0x428];
        }
        iVar6 = iVar6 + 1;
        abStack_428[(uVar7 - 1) + iVar12 + 0x428] =
             abStack_428[(uVar7 - 1) + iVar12 + 0x428] & bVar2;
      } while (uVar7 - uVar9 != iVar6);
    }
    if (param_7 != 0) {
      func_0x0c4349f0(param_6);
    }
    *uStack_42c = uVar9;
  }
LAB_0c0a671e:
  FUN_0c0a64b0(abStack_428,0x400);
  return iVar5;
}


