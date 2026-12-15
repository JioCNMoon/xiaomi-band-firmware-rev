// FUN_0cac4838 @ 0xcac4838  (thumb)

undefined4 * FUN_0cac4838(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  
  *param_1 = uRam2ce1948f;
  FUN_0ca4ee80(param_1,0x2ce1947a);
  FUN_0ca4ee80(param_1,0x2ce19493);
  FUN_0ca4ee80(param_1,0x2ce194ce);
  iVar1 = func_0x0cbbb1f8();
  pcVar3 = (char *)((int)param_1 + iVar1);
  if (cRam2ce1949b != '\0') {
    pcVar2 = (char *)0x2ce1949b;
    pcVar4 = pcVar3;
    cVar5 = cRam2ce1949b;
    do {
      pcVar3 = pcVar4 + 1;
      *pcVar4 = cVar5;
      pcVar2 = pcVar2 + 1;
      cVar5 = *pcVar2;
      pcVar4 = pcVar3;
    } while (cVar5 != '\0');
  }
  *pcVar3 = '\0';
  return param_1;
}


