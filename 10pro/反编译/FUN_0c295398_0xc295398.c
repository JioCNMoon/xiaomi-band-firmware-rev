// FUN_0c295398 @ 0xc295398  (thumb)

uint FUN_0c295398(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = *(int *)(param_1 + 0x10);
  uVar6 = 0;
  uVar4 = *(uint *)(iVar8 + 6);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  while( true ) {
    do {
      uVar7 = uVar4;
      uVar4 = uVar7 + uVar6 >> 1;
      iVar10 = uVar4 * 0xb + 10;
      iVar1 = iVar8 + iVar10;
      if (uVar7 <= uVar6) {
        return 0;
      }
      uVar9 = (uint)*(byte *)(iVar1 + 1) << 8 | (uint)*(byte *)(iVar8 + iVar10) << 0x10 |
              (uint)*(byte *)(iVar1 + 2);
    } while (param_4 < uVar9);
    if (param_4 <= uVar9) break;
    uVar6 = uVar4 + 1;
    uVar4 = uVar7;
  }
  uVar6 = *(uint *)(iVar1 + 3);
  uVar4 = *(uint *)(iVar1 + 7);
  if (uVar6 != 0) {
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar7 = *(uint *)(iVar8 + uVar6);
    iVar1 = iVar8 + uVar6;
    uVar6 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    uVar7 = 0;
    while( true ) {
      uVar9 = uVar6;
      uVar6 = uVar9 + uVar7 >> 1;
      uVar5 = uVar6 + 1;
      iVar10 = iVar1 + uVar5 * 4;
      if (uVar9 <= uVar7) break;
      uVar2 = (uint)*(byte *)(iVar10 + 1) << 8 | (uint)*(byte *)(iVar1 + uVar5 * 4) << 0x10 |
              (uint)*(byte *)(iVar10 + 2);
      if ((uVar2 <= param_3) &&
         (uVar6 = uVar9, uVar7 = uVar5, param_3 <= uVar2 + *(byte *)(iVar10 + 3))) {
        pcVar3 = *(code **)(*(int *)(param_2 + 0xc) + 0xc);
        uVar4 = (*pcVar3)(param_2,param_3,param_3,pcVar3,param_4);
        return uVar4;
      }
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar6 = *(uint *)(iVar8 + uVar4);
  uVar7 = 0;
  iVar8 = iVar8 + uVar4;
  uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  while( true ) {
    do {
      uVar6 = uVar4;
      uVar4 = uVar6 + uVar7 >> 1;
      iVar1 = uVar4 * 5 + 4;
      iVar10 = iVar8 + iVar1;
      if (uVar6 <= uVar7) {
        return 0;
      }
      uVar9 = (uint)*(byte *)(iVar10 + 1) << 8 | (uint)*(byte *)(iVar8 + iVar1) << 0x10 |
              (uint)*(byte *)(iVar10 + 2);
    } while (param_3 < uVar9);
    if (param_3 <= uVar9) break;
    uVar7 = uVar4 + 1;
    uVar4 = uVar6;
  }
  return (*(ushort *)(iVar10 + 3) & 0xff) << 8 | (uint)(*(ushort *)(iVar10 + 3) >> 8);
}


