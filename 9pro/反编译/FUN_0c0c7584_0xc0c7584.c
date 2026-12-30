// FUN_0c0c7584 @ 0xc0c7584  (thumb)

uint FUN_0c0c7584(uint *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = *param_1;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  while( true ) {
    do {
      uVar5 = uVar4;
      if (uVar5 <= uVar6) {
        return 0;
      }
      uVar4 = uVar5 + uVar6 >> 1;
      iVar2 = uVar4 * 5;
      uVar3 = (uint)*(byte *)((int)param_1 + iVar2 + 5) << 8 |
              (uint)*(byte *)((int)param_1 + iVar2 + 4) << 0x10 |
              (uint)*(byte *)((int)param_1 + iVar2 + 6);
    } while (param_2 < uVar3);
    if (param_2 <= uVar3) break;
    uVar6 = uVar4 + 1;
    uVar4 = uVar5;
  }
  uVar1 = *(ushort *)((int)param_1 + iVar2 + 7);
  return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
}


