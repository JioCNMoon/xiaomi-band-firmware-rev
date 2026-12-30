// FUN_0c2790dc @ 0xc2790dc  (thumb)

undefined1 FUN_0c2790dc(int *param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *apcStack_1c [2];
  
  if (param_2 == (char *)0x0) {
    return 10;
  }
  apcStack_1c[0] = (char *)0x0;
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0;
  iVar3 = sgateway(param_2,apcStack_1c,10);
  piVar4 = (int *)FUN_0c1245bc();
  if (*piVar4 != 0x22) {
    if ((param_2 != apcStack_1c[0]) && (*apcStack_1c[0] == '\0')) {
      uVar1 = 0;
      if (iVar3 < 0) {
        uVar1 = 0xb;
      }
      *param_1 = iVar3;
      return uVar1;
    }
    return 10;
  }
  return 0x11;
}


