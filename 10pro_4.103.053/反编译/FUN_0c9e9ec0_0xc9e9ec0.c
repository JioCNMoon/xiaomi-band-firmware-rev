// FUN_0c9e9ec0 @ 0xc9e9ec0  (thumb)

uint FUN_0c9e9ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf6cd0,0x14d,0);
  }
  else if (*(char *)(iVar3 + 0x22) == '\0') {
    puVar4 = (uint *)(iVar3 + 0x10);
    while( true ) {
      bVar5 = *puVar4 == 0x7fffffff;
      if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar4), bVar5)) {
        *puVar4 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar5) || (uVar1 = FUN_0ca67ca8(puVar4), -1 < (int)uVar1)) break;
      if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
        return uVar1;
      }
    }
    uVar1 = FUN_0c9e9798(iVar3,param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         param_3);
    if (0 < (int)uVar1) {
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    }
    ExclusiveAccess(puVar4);
    bVar5 = *puVar4 == (*puVar4 & 0x7fffffff);
    uVar2 = uVar1;
    if (bVar5) {
      *puVar4 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar5 && uVar2 == 0) {
      return uVar1;
    }
    FUN_0ca67ffc(puVar4);
    return uVar1;
  }
  return 0xfffffff3;
}


