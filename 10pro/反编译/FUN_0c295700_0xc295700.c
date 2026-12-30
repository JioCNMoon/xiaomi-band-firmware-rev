// FUN_0c295700 @ 0xc295700  (thumb)

int FUN_0c295700(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar5 = 0;
  uVar9 = *(uint *)(iVar4 + 6);
  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  while( true ) {
    do {
      uVar8 = uVar9;
      uVar9 = uVar8 + uVar5 >> 1;
      iVar1 = uVar9 * 0xb + 10;
      iVar7 = iVar4 + iVar1;
      if (uVar8 <= uVar5) {
        return -1;
      }
      uVar2 = (uint)*(byte *)(iVar7 + 1) << 8 | (uint)*(byte *)(iVar4 + iVar1) << 0x10 |
              (uint)*(byte *)(iVar7 + 2);
    } while (param_3 < uVar2);
    if (param_3 <= uVar2) break;
    uVar5 = uVar9 + 1;
    uVar9 = uVar8;
  }
  uVar9 = *(uint *)(iVar7 + 3);
  uVar5 = *(uint *)(iVar7 + 7);
  if (uVar9 != 0) {
    uVar8 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    uVar9 = *(uint *)(iVar4 + uVar8);
    iVar1 = iVar4 + uVar8;
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    uVar8 = 0;
    while( true ) {
      uVar2 = uVar9;
      uVar9 = uVar2 + uVar8 >> 1;
      uVar6 = uVar9 + 1;
      iVar7 = iVar1 + uVar6 * 4;
      if (uVar2 <= uVar8) break;
      uVar3 = (uint)*(byte *)(iVar7 + 1) << 8 | (uint)*(byte *)(iVar1 + uVar6 * 4) << 0x10 |
              (uint)*(byte *)(iVar7 + 2);
      if ((uVar3 <= param_2) &&
         (uVar9 = uVar2, uVar8 = uVar6, param_2 <= uVar3 + *(byte *)(iVar7 + 3))) {
        return 1;
      }
    }
  }
  if (uVar5 != 0) {
    uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar9 = *(uint *)(iVar4 + uVar8);
    uVar5 = 0;
    iVar4 = uVar8 + iVar4;
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    while( true ) {
      uVar8 = uVar9;
      uVar9 = uVar8 + uVar5 >> 1;
      iVar1 = uVar9 * 5 + 4;
      iVar7 = iVar4 + iVar1;
      if (uVar8 <= uVar5) break;
      uVar2 = (uint)*(byte *)(iVar7 + 1) << 8 | (uint)*(byte *)(iVar4 + iVar1) << 0x10 |
              (uint)*(byte *)(iVar7 + 2);
      if (uVar2 <= param_2) {
        if (param_2 <= uVar2) {
          return -(uint)(*(short *)(iVar7 + 3) == 0);
        }
        uVar5 = uVar9 + 1;
        uVar9 = uVar8;
      }
    }
  }
  return -1;
}


