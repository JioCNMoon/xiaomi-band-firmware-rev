// FUN_0c2d64dc @ 0xc2d64dc  (thumb)

undefined1 FUN_0c2d64dc(int *param_1,char *param_2)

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
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0;
  iVar3 = FUN_0ca48520(param_2,apcStack_1c,10);
  piVar4 = (int *)FUN_0ca40254();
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


