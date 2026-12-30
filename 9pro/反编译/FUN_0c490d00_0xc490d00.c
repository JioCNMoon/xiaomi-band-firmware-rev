// FUN_0c490d00 @ 0xc490d00  (thumb)

int FUN_0c490d00(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  
  puVar1 = (undefined4 *)FUN_0c490e44();
  pcVar7 = (char *)*puVar1;
  pcVar6 = param_1 + -0x20;
  if (((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
      ((param_1[3] == 'C' && (param_1[4] == 'C')))) &&
     ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))) {
    iVar3 = *(int *)(param_1 + -0xc);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    *(int *)(param_1 + -0xc) = iVar3 + 1;
    puVar1[1] = puVar1[1] + -1;
    if (pcVar7 != pcVar6) {
      *(char **)(param_1 + -0x10) = pcVar7;
      *puVar1 = pcVar6;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    FUN_0c4871cc(param_1);
    return iVar3;
  }
  if (pcVar7 == (char *)0x0) {
    *puVar1 = pcVar6;
    return 0;
  }
  FUN_0c4914b0();
  piVar2 = (int *)FUN_0c490e3c();
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    if ((((*(char *)(iVar3 + 0x20) != 'G') || (*(char *)(iVar3 + 0x21) != 'N')) ||
        (*(char *)(iVar3 + 0x22) != 'U')) ||
       (((*(char *)(iVar3 + 0x23) != 'C' || (*(char *)(iVar3 + 0x24) != 'C')) ||
        ((*(char *)(iVar3 + 0x25) != '+' ||
         ((*(char *)(iVar3 + 0x26) != '+' || (1 < *(byte *)(iVar3 + 0x27))))))))) {
      *piVar2 = 0;
LAB_0c4871d0:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x28);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return iVar3 + 0x20;
      }
                    /* WARNING: Could not recover jumptable at 0x0c4871d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*UNRECOVERED_JUMPTABLE)(1,iVar3 + 0x20,piVar2,UNRECOVERED_JUMPTABLE,param_4);
      return iVar3;
    }
    iVar4 = *(int *)(iVar3 + 0x14);
    if (iVar4 < 0) {
      iVar5 = iVar4 + 1;
      if (iVar5 == 0) {
        *piVar2 = *(int *)(iVar3 + 0x10);
      }
    }
    else {
      iVar5 = iVar4 + -1;
      if (iVar5 == 0) {
        *piVar2 = *(int *)(iVar3 + 0x10);
        goto LAB_0c4871d0;
      }
      if (iVar4 == 0) {
        FUN_0c4914b0();
        iVar3 = FUN_0c490e44();
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        return iVar3;
      }
    }
    *(int *)(iVar3 + 0x14) = iVar5;
  }
  return iVar3;
}


