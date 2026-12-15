// FUN_0ca2c998 @ 0xca2c998  (thumb)

uint FUN_0ca2c998(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar4 = *(uint **)(param_1 + 0x14);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar4;
  while( true ) {
    bVar5 = uVar2 == 0x7fffffff;
    if (bVar5) {
      bVar5 = (bool)hasExclusiveAccess(puVar4);
      if (bVar5) {
        *puVar4 = uVar3;
      }
      param_1 = (uint)!bVar5;
      bVar5 = param_1 == 0;
    }
    if ((bVar5) || (param_1 = FUN_0ca67ca8(puVar4), -1 < (int)param_1)) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar4;
  }
  if ((byte)puVar4[0x10] < 2) {
    if (puVar4[0x11] != 0) {
      FUN_0ca61708(puVar4 + 0x11);
      puVar4[0x11] = 0;
    }
    iVar1 = FUN_0ca6c034(puVar4 + 8);
    ExclusiveAccess(puVar4);
    bVar5 = *puVar4 != (*puVar4 & 0x7fffffff);
    if (!bVar5) {
      *puVar4 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar5 || iVar1 != 0) {
      FUN_0ca67ffc(puVar4);
    }
    FUN_0ca67c64(puVar4);
    FUN_0ca57f88(puVar4);
  }
  else {
    *(byte *)(puVar4 + 0x10) = (byte)puVar4[0x10] - 1;
    ExclusiveAccess(puVar4);
    bVar5 = *puVar4 == (*puVar4 & 0x7fffffff);
    if (bVar5) {
      *puVar4 = 0x7fffffff;
      param_1 = 0;
    }
    if (!bVar5 || param_1 != 0) {
      FUN_0ca67ffc(puVar4);
    }
  }
  return 0;
}


