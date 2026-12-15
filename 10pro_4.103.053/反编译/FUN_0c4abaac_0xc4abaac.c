// FUN_0c4abaac @ 0xc4abaac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48554) */

int FUN_0c4abaac(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *apcStack_14 [2];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  apcStack_14[0] = param_1;
  iVar1 = FUN_0ca48634(param_1,0,10);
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


