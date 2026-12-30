// FUN_0c07493c @ 0xc07493c  (thumb)

undefined4 FUN_0c07493c(int param_1,code *param_2,code *param_3)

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
    goto LAB_0c07496e;
  }
  piVar5 = (int *)(*param_2)();
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  bVar1 = false;
  piVar4 = piVar5;
  while (iVar2 = FUN_0c076204(*piVar5), iVar2 << 0x18 < 0) {
LAB_0c07496e:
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
    while (iVar7 = FUN_0c0761d4(iVar2,1), iVar7 == 0) {
      iVar2 = FUN_0c07c538(iVar2);
      if (iVar2 == 0) goto LAB_0c0749be;
    }
    iVar2 = FUN_0c0761d4(iVar2,1);
    if (iVar2 != 0) goto LAB_0c07496e;
  }
LAB_0c0749be:
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 == piVar5) {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    iVar7 = *piVar4;
    iVar2 = FUN_0c09db80(0);
    if (iVar2 == 0) {
LAB_0c0749fe:
      iVar2 = func_0x0c0c7dd0(iVar7,0x11,iVar2);
    }
    else {
      iVar6 = 0;
      do {
        iVar3 = FUN_0c09dc10(iVar2);
        if (iVar3 == 1) goto LAB_0c0749fe;
        iVar3 = FUN_0c09dc30(iVar2);
        if (param_1 == iVar3) {
          iVar6 = iVar2;
        }
        iVar2 = FUN_0c09db80(iVar2);
      } while (iVar2 != 0);
      iVar2 = func_0x0c0c7dd0(iVar7,0x11,iVar6);
    }
    if (iVar2 != 1) {
      return 0;
    }
    FUN_0c078744(**(undefined4 **)(param_1 + 0xc));
  }
  *(int **)(param_1 + 0xc) = piVar5;
  iVar7 = *piVar5;
  iVar2 = FUN_0c09db80(0);
  if (iVar2 == 0) {
LAB_0c074a50:
    iVar2 = func_0x0c0c7dd0(iVar7,0x10,iVar2);
  }
  else {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c09dc10(iVar2);
      if (iVar3 == 1) goto LAB_0c074a50;
      iVar3 = FUN_0c09dc30(iVar2);
      if (param_1 == iVar3) {
        iVar6 = iVar2;
      }
      iVar2 = FUN_0c09db80(iVar2);
    } while (iVar2 != 0);
    iVar2 = func_0x0c0c7dd0(iVar7,0x10,iVar6);
  }
  if (iVar2 != 1) {
    return 0;
  }
  FUN_0c078744(**(undefined4 **)(param_1 + 0xc));
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1);
  }
  return 1;
}


