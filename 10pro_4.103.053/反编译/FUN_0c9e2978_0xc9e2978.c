// FUN_0c9e2978 @ 0xc9e2978  (thumb)

uint FUN_0c9e2978(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint auStack_2c [2];
  
  pbVar8 = *(byte **)(param_1 + 0xb4);
  iVar10 = *(int *)(param_1 + 0xa4);
  *(int *)((uint)*pbVar8 * 4 + 0x2012a76c) = iVar10;
  iVar4 = *(int *)(param_1 + 0xa8);
  uVar9 = *(undefined4 *)(param_1 + 0x9c);
  *(int *)((uint)*pbVar8 * 4 + 0x2012a760) = iVar4;
  uVar5 = (uint)*pbVar8;
  *(undefined4 *)(uVar5 * 4 + 0x2012a754) = uVar9;
  bVar1 = pbVar8[0xf];
  *(undefined4 *)(uVar5 * 4 + 0x2012a748) = *(undefined4 *)(param_1 + 0xa0);
  auStack_2c[0] = *(uint *)(pbVar8 + 0x1c);
  iVar11 = param_1 + 0x9c;
  if (bVar1 == 0) {
    uVar5 = *(uint *)(pbVar8 + 0x18);
    if ((uint)(iVar10 + iVar4) < uVar5) {
      FUN_0c9fa080();
      *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a76c) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a760) = *(undefined4 *)(param_1 + 0xa8);
      bVar1 = *pbVar8;
      *(undefined4 *)((uint)bVar1 * 4 + 0x2012a754) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)((uint)bVar1 * 4 + 0x2012a748) = *(undefined4 *)(param_1 + 0xa0);
    }
    iVar4 = FUN_0c9e2384(param_1,iVar11,*(undefined4 *)(pbVar8 + 0x24),uVar5);
  }
  else {
    uVar6 = *(uint *)(pbVar8 + 0x20);
    iVar4 = FUN_0c9cb7b8(uVar5);
    iVar10 = *(int *)(pbVar8 + 0x24);
    uVar5 = iVar4 - iVar10;
    if (uVar5 < auStack_2c[0]) {
      if (uVar5 <= uVar6) {
        if (uVar5 > uVar6 || uVar6 == uVar5) {
          *(uint *)(pbVar8 + 0x20) = uVar6 - auStack_2c[0] * (uVar6 / auStack_2c[0]);
          goto LAB_0c9e29e6;
        }
        if (*(int *)(pbVar8 + 0x14) == 0) {
          pbVar8[0x12] = 1;
        }
        pbVar8[0x14] = 2;
        pbVar8[0x15] = 0;
        pbVar8[0x16] = 0;
        pbVar8[0x17] = 0;
        iVar4 = auStack_2c[0] - uVar6;
        if ((uint)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xa4)) < iVar4 + uVar5) {
          pbVar7 = *(byte **)(param_1 + 0xb4);
          FUN_0c9fa080(param_1);
          *(undefined4 *)((uint)*pbVar7 * 4 + 0x2012a76c) = *(undefined4 *)(param_1 + 0xa4);
          *(undefined4 *)((uint)*pbVar7 * 4 + 0x2012a760) = *(undefined4 *)(param_1 + 0xa8);
          bVar1 = *pbVar7;
          *(undefined4 *)((uint)bVar1 * 4 + 0x2012a754) = *(undefined4 *)(param_1 + 0x9c);
          *(undefined4 *)((uint)bVar1 * 4 + 0x2012a748) = *(undefined4 *)(param_1 + 0xa0);
          iVar10 = *(int *)(pbVar8 + 0x24);
        }
        iVar10 = FUN_0c9e2384(param_1,iVar11,iVar10 + uVar6,iVar4);
        iVar4 = FUN_0c9e2384(param_1,iVar11,*(undefined4 *)(pbVar8 + 0x24),uVar5);
        iVar4 = iVar4 + iVar10;
      }
      else {
        iVar4 = *(int *)(pbVar8 + 0x14);
        bVar12 = iVar4 == 2;
        if (bVar12) {
          iVar4 = 1;
        }
        if (bVar12) {
          pbVar8[0x12] = (byte)iVar4;
        }
        pbVar8[0x14] = 1;
        pbVar8[0x15] = 0;
        pbVar8[0x16] = 0;
        pbVar8[0x17] = 0;
        if ((uint)(*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xa8)) < uVar5 - uVar6) {
          pbVar7 = *(byte **)(param_1 + 0xb4);
          FUN_0c9fa080(param_1);
          *(undefined4 *)((uint)*pbVar7 * 4 + 0x2012a76c) = *(undefined4 *)(param_1 + 0xa4);
          *(undefined4 *)((uint)*pbVar7 * 4 + 0x2012a760) = *(undefined4 *)(param_1 + 0xa8);
          bVar1 = *pbVar7;
          *(undefined4 *)((uint)bVar1 * 4 + 0x2012a754) = *(undefined4 *)(param_1 + 0x9c);
          *(undefined4 *)((uint)bVar1 * 4 + 0x2012a748) = *(undefined4 *)(param_1 + 0xa0);
          iVar10 = *(int *)(pbVar8 + 0x24);
        }
        iVar4 = FUN_0c9e2384(param_1,iVar11,iVar10 + uVar6,uVar5 - uVar6);
      }
      *(uint *)(pbVar8 + 0x20) = (uVar6 + iVar4) - auStack_2c[0] * ((uVar6 + iVar4) / auStack_2c[0])
      ;
      if (iVar4 != 0) {
        pbVar8[0x12] = 0;
      }
    }
    else {
LAB_0c9e29e6:
      iVar4 = 0;
    }
  }
  *(int *)(param_1 + 0xac) = iVar4;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a76c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a760);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a754);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)((uint)*pbVar8 * 4 + 0x2012a748);
  if (iVar4 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0xac);
  if (*(uint *)(param_1 + 0xa4) < uVar5) {
    uVar6 = FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0x9c));
    if (uVar6 == 0) {
      uVar6 = FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0xa0),
                           *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa4));
    }
  }
  else {
    uVar6 = FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0x9c),uVar5);
  }
  sVar2 = *(short *)(param_1 + 0x80);
  uVar5 = (int)*(short *)(param_1 + 0x7c) + uVar5;
  uVar3 = uVar5 / (uint)(int)sVar2;
  *(short *)(param_1 + 0x7c) = (short)uVar5 - sVar2 * (short)uVar3;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (*(short *)(param_1 + 0x7c) < *(short *)(param_1 + 0x7e)) {
    if ((uint)((int)*(short *)(param_1 + 0x7c) + ((int)sVar2 - (int)*(short *)(param_1 + 0x7e))) <
        (uint)*(byte *)(param_1 + 0xb8)) goto joined_r0x0c9fa1ca;
  }
  else if ((uint)((int)*(short *)(param_1 + 0x7c) - (int)*(short *)(param_1 + 0x7e)) <
           (uint)*(byte *)(param_1 + 0xb8)) goto joined_r0x0c9fa1ca;
  uVar3 = FUN_0c9f94d0(param_1);
joined_r0x0c9fa1ca:
  if (uVar6 != 0) {
    if (uVar6 < 0x40) {
      auStack_2c[1] = 0;
      auStack_2c[0] = uVar6;
      iVar4 = FUN_0ca6682c(*(undefined4 *)(param_1 + 8));
      if (iVar4 == 0) {
        uVar5 = 0xfffffffd;
      }
      else {
        uVar5 = FUN_0ca69888(iVar4,auStack_2c);
        FUN_0ca668c4(iVar4);
      }
    }
    else {
      uVar5 = 0xffffffea;
    }
    return uVar5;
  }
  return uVar3;
}


