// FUN_0ca2c25c @ 0xca2c25c  (thumb)

uint FUN_0ca2c25c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar2 = *(uint **)(param_1 + 0x14);
  uVar1 = *(uint *)(iRam200b8060 + 0x34);
  bVar3 = *puVar2 == param_4;
  while( true ) {
    if (bVar3) {
      bVar3 = (bool)hasExclusiveAccess(puVar2);
      if (bVar3) {
        *puVar2 = uVar1;
      }
      param_1 = (uint)!bVar3;
      bVar3 = param_1 == 0;
    }
    if ((bVar3) || (param_1 = FUN_0ca67ca8(puVar2), -1 < (int)param_1)) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    bVar3 = *puVar2 == 0x7fffffff;
  }
  if ((byte)puVar2[8] < 2) {
    ExclusiveAccess(puVar2);
    bVar3 = *puVar2 != (*puVar2 & 0x7fffffff);
    if (!bVar3) {
      *puVar2 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar3 || param_1 != 0) {
      FUN_0ca67ffc(puVar2);
    }
    FUN_0ca67c64(puVar2);
    FUN_0ca57f88(puVar2);
  }
  else {
    *(byte *)(puVar2 + 8) = (byte)puVar2[8] - 1;
    ExclusiveAccess(puVar2);
    bVar3 = *puVar2 == (*puVar2 & 0x7fffffff);
    if (bVar3) {
      *puVar2 = 0x7fffffff;
      param_1 = 0;
    }
    if (!bVar3 || param_1 != 0) {
      FUN_0ca67ffc(puVar2);
    }
  }
  return 0;
}


