// FUN_0c37894c @ 0xc37894c  (thumb)

int * FUN_0c37894c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = iRam201032b4;
  iVar2 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return (int *)0x0;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar2 = FUN_0c3787fc();
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    iVar3 = iRam201032b4;
    if (iRam201032b4 == 0) {
      iRam201032b4 = ps_record_2(1,0x185c);
      if (iRam201032b4 == 0) goto LAB_0c3789dc;
      FUN_0c279a2c(iRam201032b4 + 0x1810);
      iVar3 = FUN_0c3787fc();
      if (iVar3 == 0) goto LAB_0c3789dc;
    }
  }
  iVar1 = FUN_0c370e70(param_1);
  for (piVar5 = *(int **)(iVar3 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8); piVar5 != (int *)0x0;
      piVar5 = (int *)*piVar5) {
    iVar3 = func_0x0c597140(piVar5[2],param_1);
    if (iVar3 == 0) {
      return piVar5;
    }
  }
LAB_0c3789dc:
  piVar5 = (int *)ps_record_2(1,0x10);
  if (piVar5 != (int *)0x0) {
    iVar3 = FUN_0ca4e878(param_1);
    piVar5[2] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca57f88(piVar5);
    }
    else {
      iVar1 = ps_record_2(1,8);
      piVar5[3] = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 4);
        iVar3 = FUN_0c370e70(param_1);
        piVar5[1] = 0;
        uVar4 = (uint)(iVar3 * 0x61c88647) >> 0x18;
        iVar3 = *(int *)(iVar2 + uVar4 * 8);
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 4) = piVar5;
          *(int **)(iVar2 + uVar4 * 8) = piVar5;
          return piVar5;
        }
        *(int **)(iVar2 + uVar4 * 8) = piVar5;
        *(int **)(iVar2 + uVar4 * 8 + 4) = piVar5;
        return piVar5;
      }
      FUN_0ca57f88(iVar3);
      FUN_0ca57f88(piVar5);
    }
  }
  return (int *)0x0;
}


