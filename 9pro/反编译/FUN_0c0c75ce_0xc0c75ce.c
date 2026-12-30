// FUN_0c0c75ce @ 0xc0c75ce  (thumb)

int FUN_0c0c75ce(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = *param_1;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  while( true ) {
    do {
      uVar4 = uVar3;
      if (uVar4 <= uVar5) {
        return 0;
      }
      uVar3 = uVar5 + uVar4 >> 1;
      iVar1 = uVar3 * 0xb;
      uVar2 = (uint)*(byte *)((int)param_1 + iVar1 + 5) << 8 |
              (uint)*(byte *)((int)param_1 + iVar1 + 4) << 0x10 |
              (uint)*(byte *)((int)param_1 + iVar1 + 6);
    } while (param_2 < uVar2);
    if (param_2 <= uVar2) break;
    uVar5 = uVar3 + 1;
    uVar3 = uVar4;
  }
  return (int)param_1 + iVar1 + 7;
}


