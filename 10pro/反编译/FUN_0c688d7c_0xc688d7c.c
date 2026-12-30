// FUN_0c688d7c @ 0xc688d7c  (thumb)

int FUN_0c688d7c(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  
  if ((((*(char *)(unaff_r4 + 3) == 'C') && (*(char *)(unaff_r4 + 4) == 'C')) &&
      (*(char *)(unaff_r4 + 5) == '+')) &&
     ((*(char *)(unaff_r4 + 6) == '+' && (*(byte *)(unaff_r4 + 7) < 2)))) {
    iVar4 = *(int *)(unaff_r4 + -0xc);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    *(int *)(unaff_r4 + -0xc) = iVar4 + 1;
    param_1[1] = param_1[1] + -1;
    if (unaff_r5 != param_3) {
      *(int *)(unaff_r4 + -0x10) = unaff_r5;
      *param_1 = param_3;
    }
    iVar4 = *(int *)(unaff_r4 + 0x24);
    FUN_0c67efb8();
    return iVar4;
  }
  if (unaff_r5 == 0) {
    *param_1 = param_3;
    return 0;
  }
  FUN_0c689458();
  piVar1 = (int *)FUN_0c688e80();
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    if (((*(char *)(iVar4 + 0x20) != 'G') || (*(char *)(iVar4 + 0x21) != 'N')) ||
       ((*(char *)(iVar4 + 0x22) != 'U' ||
        ((((*(char *)(iVar4 + 0x23) != 'C' || (*(char *)(iVar4 + 0x24) != 'C')) ||
          (*(char *)(iVar4 + 0x25) != '+')) ||
         ((*(char *)(iVar4 + 0x26) != '+' || (1 < *(byte *)(iVar4 + 0x27))))))))) {
      *piVar1 = 0;
LAB_0c67efbc:
      if (*(code **)(iVar4 + 0x28) == (code *)0x0) {
        return iVar4 + 0x20;
      }
                    /* WARNING: Could not recover jumptable at 0x0c67efc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)(iVar4 + 0x28))(1,iVar4 + 0x20);
      return iVar4;
    }
    iVar2 = *(int *)(iVar4 + 0x14);
    if (iVar2 < 0) {
      iVar3 = iVar2 + 1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar4 + 0x10);
      }
    }
    else {
      iVar3 = iVar2 + -1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar4 + 0x10);
        goto LAB_0c67efbc;
      }
      if (iVar2 == 0) {
        iVar4 = FUN_0c689458();
        return iVar4;
      }
    }
    *(int *)(iVar4 + 0x14) = iVar3;
  }
  return iVar4;
}


