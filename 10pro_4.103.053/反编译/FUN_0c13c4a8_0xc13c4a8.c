// FUN_0c13c4a8 @ 0xc13c4a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c175a94) */

void FUN_0c13c4a8(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    uVar6 = *(undefined4 *)param_1[3];
    iVar1 = FUN_0c1675d0(0);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        iVar2 = FUN_0c167678(iVar1);
        iVar4 = iVar1;
        if (iVar2 == 1) break;
        piVar3 = (int *)FUN_0c167698(iVar1);
        iVar4 = iVar5;
        if (param_1 == piVar3) {
          iVar4 = iVar1;
        }
        iVar1 = FUN_0c1675d0(iVar1);
        iVar5 = iVar4;
      } while (iVar1 != 0);
    }
    func_0x0c196174(uVar6,0x13,iVar4);
    FUN_0c13fc14(*(undefined4 *)param_1[3]);
    param_1[3] = 0;
  }
  piVar3 = (int *)FUN_0c175b60(param_1);
  while (piVar3 != (int *)0x0) {
    while (*(int *)(*piVar3 + 8) == 0) {
      piVar3 = (int *)FUN_0c175b80(param_1);
      if (piVar3 == (int *)0x0) goto FUN_0c175a84;
    }
    *(undefined4 *)(*(int *)(*piVar3 + 8) + 4) = 0;
    piVar3 = (int *)FUN_0c175b80(param_1);
  }
FUN_0c175a84:
  if (param_1 != (int *)0x0) {
    iVar4 = param_1[1];
    while (iVar4 != 0) {
      iVar1 = *(int *)(*param_1 + iVar4 + 4);
      FUN_0c175a30(param_1,iVar4);
      FUN_0c17a334(iVar4);
      iVar4 = iVar1;
    }
    return;
  }
  return;
}


