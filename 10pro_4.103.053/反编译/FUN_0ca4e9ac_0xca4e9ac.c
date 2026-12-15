// FUN_0ca4e9ac @ 0xca4e9ac  (thumb)

char * FUN_0ca4e9ac(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = func_0x0cbbb1f8(param_2);
  if (*param_2 == '\0') {
    return param_1;
  }
  iVar3 = FUN_0ca3e1cc(*param_2);
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    while (iVar4 = FUN_0ca3e1cc(), iVar3 != iVar4) {
      param_1 = param_1 + 1;
      if (*param_1 == '\0') {
        return (char *)0x0;
      }
    }
    uVar5 = func_0x0cbbb1f8(param_1);
    if (uVar5 < uVar2) break;
    iVar4 = FUN_0ca4e8ec(param_1,param_2,uVar2);
    if (iVar4 == 0) {
      return param_1;
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}


