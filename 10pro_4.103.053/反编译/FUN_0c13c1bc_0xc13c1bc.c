// FUN_0c13c1bc @ 0xc13c1bc  (thumb)

void FUN_0c13c1bc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    uVar6 = **(undefined4 **)(param_1 + 0xc);
    iVar1 = FUN_0c1675d0(0);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        iVar2 = FUN_0c167678(iVar1);
        iVar4 = iVar1;
        if (iVar2 == 1) break;
        iVar2 = FUN_0c167698(iVar1);
        iVar4 = iVar5;
        if (param_1 == iVar2) {
          iVar4 = iVar1;
        }
        iVar1 = FUN_0c1675d0(iVar1);
        iVar5 = iVar4;
      } while (iVar1 != 0);
    }
    func_0x0c196174(uVar6,0x13,iVar4);
    FUN_0c13fc14(**(undefined4 **)(param_1 + 0xc));
  }
  piVar3 = (int *)FUN_0c175b60(param_1);
  while (piVar3 != (int *)0x0) {
    while (*(int *)(*piVar3 + 8) == 0) {
      piVar3 = (int *)FUN_0c175b80(param_1);
      if (piVar3 == (int *)0x0) goto LAB_0c13c230;
    }
    *(undefined4 *)(*(int *)(*piVar3 + 8) + 4) = 0;
    piVar3 = (int *)FUN_0c175b80(param_1);
  }
LAB_0c13c230:
  for (iVar4 = FUN_0c1675d0(0); iVar4 != 0; iVar4 = FUN_0c1675d0(iVar4)) {
    while (iVar1 = FUN_0c167698(iVar4), param_1 == iVar1) {
      FUN_0c167ab0(iVar4,0);
      iVar4 = FUN_0c1675d0(iVar4);
      if (iVar4 == 0) goto LAB_0c13c250;
    }
  }
LAB_0c13c250:
  if (param_1 == iRam20101350) {
    iRam20101350 = 0;
  }
  FUN_0c175a84(param_1,0);
  FUN_0c175a30(0x20101344,param_1);
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


