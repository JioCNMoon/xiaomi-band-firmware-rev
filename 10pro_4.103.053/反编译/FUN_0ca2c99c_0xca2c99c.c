// FUN_0ca2c99c @ 0xca2c99c  (thumb)

uint FUN_0ca2c99c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  puVar3 = *(uint **)(param_1 + 0x14);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar4 = *puVar3 == param_4;
  while( true ) {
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
    bVar4 = *puVar3 == 0x7fffffff;
  }
  if ((byte)puVar3[0x10] < 2) {
    if (puVar3[0x11] != 0) {
      FUN_0ca61708(puVar3 + 0x11);
      puVar3[0x11] = 0;
    }
    iVar1 = FUN_0ca6c034(puVar3 + 8);
    ExclusiveAccess(puVar3);
    bVar4 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar4) {
      *puVar3 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar4 || iVar1 != 0) {
      FUN_0ca67ffc(puVar3);
    }
    FUN_0ca67c64(puVar3);
    FUN_0ca57f88(puVar3);
  }
  else {
    *(byte *)(puVar3 + 0x10) = (byte)puVar3[0x10] - 1;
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


