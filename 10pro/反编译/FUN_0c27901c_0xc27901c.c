// FUN_0c27901c @ 0xc27901c  (thumb)

undefined4 FUN_0c27901c(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *apcStack_1c [2];
  
  if (param_2 == (char *)0x0) {
    return 10;
  }
  apcStack_1c[0] = (char *)0x0;
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0;
  uVar2 = sgateway(param_2,apcStack_1c,10);
  piVar3 = (int *)FUN_0c1245bc();
  if (*piVar3 != 0x22) {
    if ((param_2 != apcStack_1c[0]) && (*apcStack_1c[0] == '\0')) {
      *param_1 = uVar2;
      return 0;
    }
    return 10;
  }
  return 0x11;
}


