// FUN_0c9fb1c4 @ 0xc9fb1c4  (thumb)

uint FUN_0c9fb1c4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar3 = (uint *)(piVar4 + 0x20f);
  bVar5 = *puVar3 == param_4;
  while( true ) {
    if (bVar5) {
      bVar5 = (bool)hasExclusiveAccess(puVar3);
      if (bVar5) {
        *puVar3 = uVar2;
      }
      param_1 = (uint)!bVar5;
      bVar5 = param_1 == 0;
    }
    if ((bVar5) || (param_1 = FUN_0ca67ca8(puVar3), -1 < (int)param_1)) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar5 = *puVar3 == 0x7fffffff;
  }
  cVar1 = (char)piVar4[0x213];
  if (cVar1 == -1) {
    ExclusiveAccess(puVar3);
    bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar5) {
      *puVar3 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar5 || param_1 != 0) {
      FUN_0ca67ffc(puVar3);
    }
    uVar2 = 0xffffffe8;
  }
  else {
    if (cVar1 == '\0') {
      param_1 = (**(code **)(*piVar4 + 4))();
      if ((int)param_1 < 0) {
        ExclusiveAccess(puVar3);
        bVar5 = *puVar3 == (*puVar3 & 0x7fffffff);
        uVar2 = param_1;
        if (bVar5) {
          *puVar3 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar5 && uVar2 == 0) {
          return param_1;
        }
        FUN_0ca67ffc(puVar3);
        return param_1;
      }
      piVar4[0x20a] = 0;
    }
    *(char *)(piVar4 + 0x213) = cVar1 + '\x01';
    ExclusiveAccess(puVar3);
    bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
    if (!bVar5) {
      *puVar3 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar5 || param_1 != 0) {
      FUN_0ca67ffc(puVar3);
    }
    uVar2 = 0;
  }
  return uVar2;
}


