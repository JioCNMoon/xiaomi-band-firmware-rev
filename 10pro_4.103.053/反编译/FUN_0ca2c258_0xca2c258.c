// FUN_0ca2c258 @ 0xca2c258  (thumb)

uint FUN_0ca2c258(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  puVar3 = *(uint **)(param_1 + 0x14);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar3;
  while( true ) {
    bVar4 = uVar1 == 0x7fffffff;
    if (bVar4) {
      bVar4 = (bool)hasExclusiveAccess(puVar3);
      if (bVar4) {
        *puVar3 = uVar2;
      }
      param_1 = (uint)!bVar4;
      bVar4 = param_1 == 0;
    }
    if ((bVar4) || (param_1 = FUN_0ca67ca8(puVar3), -1 < (int)param_1)) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar3;
  }
  if ((byte)puVar3[8] < 2) {
    ExclusiveAccess(puVar3);
    bVar4 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar4) {
      *puVar3 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar4 || param_1 != 0) {
      FUN_0ca67ffc(puVar3);
    }
    FUN_0ca67c64(puVar3);
    FUN_0ca57f88(puVar3);
  }
  else {
    *(byte *)(puVar3 + 8) = (byte)puVar3[8] - 1;
    ExclusiveAccess(puVar3);
    bVar4 = *puVar3 == (*puVar3 & 0x7fffffff);
    if (bVar4) {
      *puVar3 = 0x7fffffff;
      param_1 = 0;
    }
    if (!bVar4 || param_1 != 0) {
      FUN_0ca67ffc(puVar3);
    }
  }
  return 0;
}


