// FUN_0c824814 @ 0xc824814  (thumb)

int FUN_0c824814(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = FUN_0c8d2b40();
  if ((((iVar1 != 0) || (iVar1 = *(int *)(param_1 + 0xb8), iVar1 != 0)) &&
      ((*(char *)(iVar1 + 0x96) == '\0' || (*(char *)(iVar1 + 0x95) != '\0')))) &&
     ((*(char *)(iVar1 + 0x88) != '\x02' && (*(char *)(iVar1 + 0x91) == '\0')))) {
    *(int *)(param_1 + 0xb8) = iVar1;
    return 1;
  }
  piVar2 = (int *)FUN_0c8d2b50();
  if (piVar2 != (int *)0x0) {
    for (piVar3 = (int *)*piVar2; piVar2 != piVar3; piVar3 = (int *)*piVar3) {
      if (((piVar3 != (int *)0x0) &&
          (((*(char *)((int)piVar3 + 0x96) == '\0' || (*(char *)((int)piVar3 + 0x95) != '\0')) &&
           (*(char *)(piVar3 + 0x22) != '\x02')))) && (*(char *)((int)piVar3 + 0x91) == '\0')) {
        iVar1 = FUN_0c8d2c68(piVar3 + 2);
        if (iVar1 < 0) {
          return 0;
        }
        iVar1 = FUN_0c8d2b40();
        *(int *)(param_1 + 0xb8) = iVar1;
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        return iVar1;
      }
    }
  }
  return 0;
}


