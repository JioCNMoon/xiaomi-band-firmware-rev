// FUN_0c9fb1c0 @ 0xc9fb1c0  (thumb)

uint FUN_0c9fb1c0(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  puVar4 = (uint *)(piVar5 + 0x20f);
  uVar2 = *puVar4;
  while( true ) {
    bVar6 = uVar2 == 0x7fffffff;
    if (bVar6) {
      bVar6 = (bool)hasExclusiveAccess(puVar4);
      if (bVar6) {
        *puVar4 = uVar3;
      }
      param_1 = (uint)!bVar6;
      bVar6 = param_1 == 0;
    }
    if ((bVar6) || (param_1 = FUN_0ca67ca8(puVar4), -1 < (int)param_1)) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar4;
  }
  cVar1 = (char)piVar5[0x213];
  if (cVar1 == -1) {
    ExclusiveAccess(puVar4);
    bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
    if (!bVar6) {
      *puVar4 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar6 || param_1 != 0) {
      FUN_0ca67ffc(puVar4);
    }
    uVar3 = 0xffffffe8;
  }
  else {
    if (cVar1 == '\0') {
      param_1 = (**(code **)(*piVar5 + 4))();
      if ((int)param_1 < 0) {
        ExclusiveAccess(puVar4);
        bVar6 = *puVar4 == (*puVar4 & 0x7fffffff);
        uVar3 = param_1;
        if (bVar6) {
          *puVar4 = 0x7fffffff;
          uVar3 = 0;
        }
        if (bVar6 && uVar3 == 0) {
          return param_1;
        }
        FUN_0ca67ffc(puVar4);
        return param_1;
      }
      piVar5[0x20a] = 0;
    }
    *(char *)(piVar5 + 0x213) = cVar1 + '\x01';
    ExclusiveAccess(puVar4);
    bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
    if (!bVar6) {
      *puVar4 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar6 || param_1 != 0) {
      FUN_0ca67ffc(puVar4);
    }
    uVar3 = 0;
  }
  return uVar3;
}


