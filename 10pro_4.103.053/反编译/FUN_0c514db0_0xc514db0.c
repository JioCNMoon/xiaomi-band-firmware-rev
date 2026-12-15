// FUN_0c514db0 @ 0xc514db0  (thumb)

uint FUN_0c514db0(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(ushort *)((int)param_1 + 6) == 0) {
    return 0xffffffff;
  }
  uVar4 = 0;
  uVar5 = param_2 & 0xfff | param_3 << 0x10;
  iVar1 = *(ushort *)((int)param_1 + 6) - 1;
  do {
    while( true ) {
      uVar3 = (int)(uVar4 + iVar1) / 2;
      uVar2 = *(ushort *)(*param_1 + uVar3 * 8) & 0xfff |
              (uint)*(ushort *)(*param_1 + uVar3 * 8 + 2) << 0x10;
      if (uVar2 == uVar5) {
        return uVar3;
      }
      if (uVar2 < uVar5) break;
      iVar1 = uVar3 - 1;
      if (iVar1 < (int)uVar4) {
        return ~uVar4;
      }
    }
    uVar4 = uVar3 + 1;
  } while ((int)uVar4 <= iVar1);
  return ~uVar4;
}


