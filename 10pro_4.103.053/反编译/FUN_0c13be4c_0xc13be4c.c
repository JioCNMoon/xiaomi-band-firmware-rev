// FUN_0c13be4c @ 0xc13be4c  (thumb)

undefined4 FUN_0c13be4c(int param_1,code *param_2,code *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 != (int *)0x0) {
    bVar1 = true;
    piVar4 = piVar5;
    goto LAB_0c13be7e;
  }
  piVar5 = (int *)(*param_2)();
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  bVar1 = false;
  piVar4 = piVar5;
  while (iVar2 = FUN_0c13d770(*piVar5), iVar2 << 0x18 < 0) {
LAB_0c13be7e:
    piVar5 = (int *)(*param_3)(param_1,piVar5);
    if (piVar5 == piVar4) {
      return 0;
    }
    while (piVar5 == (int *)0x0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1c)) {
        return 0;
      }
      if (!bVar1) {
        return 0;
      }
      piVar5 = (int *)(*param_2)(param_1);
      bVar1 = false;
    }
  }
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    while (iVar7 = FUN_0c13d740(iVar2,1), iVar7 == 0) {
      iVar2 = FUN_0c143f18(iVar2);
      if (iVar2 == 0) goto LAB_0c13bece;
    }
    iVar2 = FUN_0c13d740(iVar2,1);
    if (iVar2 != 0) goto LAB_0c13be7e;
  }
LAB_0c13bece:
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == piVar5) {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    iVar2 = FUN_0c1675d0(0);
    if (iVar2 == 0) {
LAB_0c13bf0e:
      iVar2 = func_0x0c196174(iVar7,0x13,iVar2);
    }
    else {
      iVar6 = 0;
      do {
        iVar3 = FUN_0c167678(iVar2);
        if (iVar3 == 1) goto LAB_0c13bf0e;
        iVar3 = FUN_0c167698(iVar2);
        if (param_1 == iVar3) {
          iVar6 = iVar2;
        }
        iVar2 = FUN_0c1675d0(iVar2);
      } while (iVar2 != 0);
      iVar2 = func_0x0c196174(iVar7,0x13,iVar6);
    }
    if (iVar2 != 1) {
      return 0;
    }
    FUN_0c13fc14(**(undefined4 **)(param_1 + 0xc));
  }
  *(int **)(param_1 + 0xc) = piVar5;
  iVar7 = *piVar5;
  iVar2 = FUN_0c1675d0(0);
  if (iVar2 == 0) {
LAB_0c13bf60:
    iVar2 = func_0x0c196174(iVar7,0x12,iVar2);
  }
  else {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c167678(iVar2);
      if (iVar3 == 1) goto LAB_0c13bf60;
      iVar3 = FUN_0c167698(iVar2);
      if (param_1 == iVar3) {
        iVar6 = iVar2;
      }
      iVar2 = FUN_0c1675d0(iVar2);
    } while (iVar2 != 0);
    iVar2 = func_0x0c196174(iVar7,0x12,iVar6);
  }
  if (iVar2 != 1) {
    return 0;
  }
  FUN_0c13fc14(**(undefined4 **)(param_1 + 0xc));
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1);
  }
  return 1;
}


