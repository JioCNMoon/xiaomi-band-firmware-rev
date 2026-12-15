// FUN_0c1671a8 @ 0xc1671a8  (thumb)

void FUN_0c1671a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = (uint)*(byte *)(iVar5 + 0xe);
  if ((int)(uVar4 << 0x1e) < 0) {
    param_3 = 0;
    iRam20101364 = 0;
    uVar4 = (uint)*(byte *)(iVar5 + 0xe);
    if ((int)(uVar4 << 0x1e) < 0) {
      iRam20101364 = 0;
      return;
    }
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    return;
  }
  iRam20101364 = *(int *)(iVar5 + 0x70);
  if ((iRam20101364 != 0) &&
     (iRam20101360 = iVar5, iVar1 = FUN_0c13d780(iRam20101364,0x80,param_3,uVar4,param_4),
     *(int *)(iVar5 + 0x78) == 0)) {
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0xe) << 0x1f)) {
      uVar4 = FUN_0c17d9b8(*(undefined4 *)(iVar5 + 0x10));
      if (*(ushort *)(iRam20101360 + 0x30) <= uVar4) {
        if ((iVar1 == 0) && (iVar3 = FUN_0c1670ec(5), iVar3 == 0)) {
          iRam20101360 = 0;
          iRam20101364 = 0;
          return;
        }
        *(byte *)(iVar5 + 0xe) = *(byte *)(iVar5 + 0xe) | 1;
        uVar2 = FUN_0c17d984();
        *(undefined4 *)(iVar5 + 0x14) = uVar2;
        if ((*(char *)(iVar5 + 0xd) == '\x02') && (*(int *)(iVar5 + 0x18) != 0)) {
          FUN_0c1792cc(*(int *)(iVar5 + 0x18),100);
        }
      }
      if (*(int *)(iVar5 + 0x78) != 0) {
        iRam20101360 = 0;
        iRam20101364 = 0;
        return;
      }
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xe) << 0x1f)) {
        iRam20101360 = 0;
        iRam20101364 = 0;
        return;
      }
    }
    uVar4 = FUN_0c17d9b8(*(undefined4 *)(iVar5 + 0x14));
    if ((*(ushort *)(iRam20101360 + 0x32) < uVar4) &&
       ((iVar1 != 0 || (iVar1 = FUN_0c1670ec(6), iVar1 != 0)))) {
      uVar2 = FUN_0c17d984();
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
    }
  }
  iRam20101360 = 0;
  iRam20101364 = 0;
  return;
}


