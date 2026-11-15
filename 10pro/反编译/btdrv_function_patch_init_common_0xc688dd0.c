// btdrv_function_patch_init_common @ 0xc688dd0  (FUN_0c3a2658)

void btdrv_function_patch_init_common(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c688e80();
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (((((*(char *)(iVar2 + 0x20) != 'G') || (*(char *)(iVar2 + 0x21) != 'N')) ||
         (*(char *)(iVar2 + 0x22) != 'U')) ||
        ((*(char *)(iVar2 + 0x23) != 'C' || (*(char *)(iVar2 + 0x24) != 'C')))) ||
       ((*(char *)(iVar2 + 0x25) != '+' ||
        ((*(char *)(iVar2 + 0x26) != '+' || (1 < *(byte *)(iVar2 + 0x27))))))) {
      *piVar1 = 0;
LAB_0c67efbc:
      if (*(code **)(iVar2 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c67efc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x28))(1,iVar2 + 0x20);
        return;
      }
      return;
    }
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 < 0) {
      iVar4 = iVar3 + 1;
      if (iVar4 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
      }
    }
    else {
      iVar4 = iVar3 + -1;
      if (iVar4 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
        goto LAB_0c67efbc;
      }
      if (iVar3 == 0) {
        func_0x0c689458();
        return;
      }
    }
    *(int *)(iVar2 + 0x14) = iVar4;
  }
  return;
}


