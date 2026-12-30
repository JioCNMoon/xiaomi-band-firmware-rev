// FUN_0c490d7c @ 0xc490d7c  (thumb)

int FUN_0c490d7c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c490e3c();
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (((((*(char *)(iVar2 + 0x20) != 'G') || (*(char *)(iVar2 + 0x21) != 'N')) ||
         (*(char *)(iVar2 + 0x22) != 'U')) ||
        ((*(char *)(iVar2 + 0x23) != 'C' || (*(char *)(iVar2 + 0x24) != 'C')))) ||
       ((*(char *)(iVar2 + 0x25) != '+' ||
        ((*(char *)(iVar2 + 0x26) != '+' || (1 < *(byte *)(iVar2 + 0x27))))))) {
      *piVar1 = 0;
LAB_0c4871d0:
      if (*(code **)(iVar2 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4871d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (**(code **)(iVar2 + 0x28))(1,iVar2 + 0x20);
        return iVar2;
      }
      return iVar2 + 0x20;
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
        goto LAB_0c4871d0;
      }
      if (iVar3 == 0) {
        FUN_0c4914b0();
        iVar2 = FUN_0c490e44();
        iVar2 = *(int *)(iVar2 + 4);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return iVar2;
      }
    }
    *(int *)(iVar2 + 0x14) = iVar4;
  }
  return iVar2;
}


