// FUN_0ca48520 @ 0xca48520  (thumb)

int FUN_0ca48520(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *apcStack_14 [2];
  
  if (param_1 != (char *)0x0) {
    apcStack_14[0] = param_1;
    iVar1 = FUN_0ca48634();
    FUN_0ca4e804(apcStack_14);
    if (*apcStack_14[0] == '-') {
      apcStack_14[0] = apcStack_14[0] + 1;
      if (0 < iVar1) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        iVar1 = -0x80000000;
        *puVar2 = 0x22;
      }
    }
    else {
      if (*apcStack_14[0] == '+') {
        apcStack_14[0] = apcStack_14[0] + 1;
      }
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        iVar1 = 0x7fffffff;
        *puVar2 = 0x22;
      }
    }
    return iVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}


