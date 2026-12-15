// FUN_0cb24794 @ 0xcb24794  (thumb)

void FUN_0cb24794(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte abStack_220 [255];
  byte abStack_121 [10];
  byte bStack_117;
  byte bStack_115;
  byte bStack_113;
  byte bStack_112;
  
  pbVar2 = abStack_121 + 1;
  func_0x0cbbb510(abStack_220,0,0x100);
  func_0x0cbbb510(pbVar2,0,0x100);
  uVar6 = 1;
  iVar4 = 0;
  pbVar1 = abStack_220;
  do {
    uVar3 = uVar6 & 0x80;
    if (uVar3 != 0) {
      uVar3 = 0x1b;
    }
    pbVar2[uVar6] = (byte)iVar4;
    *pbVar1 = (char)uVar6;
    iVar4 = iVar4 + 1;
    uVar6 = (uVar6 ^ uVar6 << 1 ^ uVar3) & 0xff;
    pbVar1 = pbVar1 + 1;
  } while (iVar4 != 0x100);
  uVar6 = 1;
  puVar5 = (uint *)(param_3 + -4);
  do {
    uVar3 = uVar6 & 0x80;
    if (uVar3 != 0) {
      uVar3 = 0x1b;
    }
    puVar5 = puVar5 + 1;
    *puVar5 = uVar6;
    uVar6 = (uVar3 ^ uVar6 << 1) & 0xff;
  } while ((uint *)(param_3 + 0x24) != puVar5);
  *param_1 = 99;
  *(undefined1 *)(param_2 + 99) = 0;
  iVar4 = 1;
  pbVar1 = pbVar2;
  do {
    pbVar1 = pbVar1 + 1;
    uVar10 = (uint)abStack_121[-(uint)*pbVar1];
    uVar3 = (int)uVar10 >> 7;
    uVar6 = uVar10 << 1;
    uVar9 = uVar3 | uVar6 & 0xff;
    uVar7 = (uVar10 << 0x19) >> 0x1f;
    uVar11 = uVar7 | (uVar3 | uVar6 & 0x7f) << 1;
    uVar8 = (uVar9 << 0x19) >> 0x1f;
    uVar6 = ((uVar11 << 0x19) >> 0x1f | (uVar8 | (uVar7 | (uVar3 | uVar6 & 0x1f) << 1) << 1) << 1) ^
            uVar10 ^ uVar9 ^ uVar11 ^ (uVar8 | (uVar7 | (uVar3 | uVar6 & 0x3f) << 1) << 1) ^ 99;
    param_1[iVar4] = (char)uVar6;
    *(char *)(param_2 + uVar6) = (char)iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x100);
  uVar6 = 0;
  do {
    uVar3 = uVar6 & 0x80;
    if (uVar3 != 0) {
      uVar3 = 0x1b;
    }
    uVar3 = (uVar3 ^ uVar6 << 1) & 0xff;
    *(uint *)(param_4 + uVar6 * 4) = (uVar3 | uVar6 * 0x10100) ^ (uVar3 ^ uVar6) << 0x18;
    if (uVar6 == 0) {
      uVar3 = 0;
      uVar7 = 0;
    }
    else {
      uVar7 = (uint)abStack_220[((uint)bStack_112 + (uint)*pbVar2) % 0xff];
      uVar3 = (uint)abStack_220[((uint)*pbVar2 + (uint)bStack_117) % 0xff] << 8;
    }
    if (uVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)abStack_220[((uint)*pbVar2 + (uint)bStack_113) % 0xff] << 0x10;
    }
    if (uVar6 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (uint)abStack_220[((uint)*pbVar2 + (uint)bStack_115) % 0xff] << 0x18;
    }
    *(uint *)(param_5 + uVar6 * 4) = uVar3 ^ uVar7 ^ uVar8 ^ uVar9;
    uVar6 = uVar6 + 1;
    pbVar2 = pbVar2 + 1;
  } while (uVar6 != 0x100);
  return;
}


