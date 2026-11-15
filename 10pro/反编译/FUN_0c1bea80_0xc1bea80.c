// FUN_0c1bea80 @ 0xc1bea80  (FUN_0c3a2658)

uint FUN_0c1bea80(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (param_4 == 0) {
    if (-1 < (int)param_3) {
      return param_3 | 0x80000000;
    }
  }
  else if (param_4 == -8) {
    iVar6 = *(int *)(param_1 + 0x10);
    uVar1 = *(uint *)(param_3 + 0xc);
    if ((*(byte *)(param_3 + 0xb) & 0xc0) != 0xc0) {
      uVar1 = *(uint *)(*(int *)(iVar6 + 0x34) +
                       (*(int *)(iVar6 + 0x24) - 1U & *(uint *)(param_3 + 8) & 0x3fffffff) * 4);
      uVar4 = *(uint *)(*(int *)(iVar6 + 0x38) + uVar1 * 4);
      while (param_3 != uVar4) {
        if (uVar1 == 0) goto LAB_0c1beb0a;
        uVar1 = *(uint *)(uVar4 + 0xc);
        uVar4 = *(uint *)(*(int *)(iVar6 + 0x38) + uVar1 * 4);
      }
    }
    if ((int)uVar1 < 0xd4) {
      return uVar1;
    }
    piVar3 = *(int **)(*(int *)(iVar6 + 0x38) + uVar1 * 4);
    *piVar3 = *piVar3 + 1;
    return uVar1;
  }
  uVar7 = func_0x0c1bdc28(param_1);
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uVar7 = CONCAT44((int)uVar7,(int)uVar7);
  if (iVar6 == 6) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar6 != -8) {
      uVar1 = func_0x0c1b5f30(iVar2);
      return uVar1;
    }
    while( true ) {
      iVar6 = (int)((ulonglong)uVar7 >> 0x20);
      uVar1 = *(uint *)((int)uVar7 + 0xc);
      if ((*(byte *)((int)uVar7 + 0xb) & 0xc0) == 0xc0) break;
      uVar1 = *(uint *)(*(int *)(iVar2 + 0x34) +
                       (*(int *)(iVar2 + 0x24) - 1U & *(uint *)(iVar6 + 8) & 0x3fffffff) * 4);
      iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + uVar1 * 4);
      while( true ) {
        if (iVar6 == iVar5) {
          return uVar1;
        }
        if (uVar1 == 0) break;
        uVar1 = *(uint *)(iVar5 + 0xc);
        iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + uVar1 * 4);
      }
LAB_0c1beb0a:
      iVar2 = 0;
      uVar7 = func_0x0c124180(0x2cb3a3ec,0xb02);
    }
  }
  return uVar1;
}


