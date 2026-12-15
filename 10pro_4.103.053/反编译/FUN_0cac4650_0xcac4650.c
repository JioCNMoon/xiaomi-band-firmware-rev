// FUN_0cac4650 @ 0xcac4650  (thumb)

int FUN_0cac4650(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char cVar11;
  undefined4 *puVar10;
  
  puVar5 = param_1;
  puVar9 = (undefined4 *)0x2ce1946c;
  do {
    puVar10 = puVar9 + 1;
    puVar6 = puVar5 + 1;
    *puVar5 = *puVar9;
    puVar5 = puVar6;
    puVar9 = puVar10;
  } while (puVar10 != (undefined4 *)0x2ce19478);
  *(undefined2 *)puVar6 = uRam2ce19478;
  uVar2 = FUN_0ca4ee80(param_1,0x2ce1947a);
  uVar2 = FUN_0ca4ee80(uVar2,0x2ce1947e);
  iVar3 = FUN_0ca4ee80(uVar2,0x2ce194ce);
  iVar1 = func_0x0cbbb1f8();
  pcVar7 = (char *)(iVar3 + iVar1);
  if (cRam2ce19486 != '\0') {
    pcVar4 = (char *)0x2ce19486;
    pcVar8 = pcVar7;
    cVar11 = cRam2ce19486;
    do {
      pcVar7 = pcVar8 + 1;
      *pcVar8 = cVar11;
      pcVar4 = pcVar4 + 1;
      cVar11 = *pcVar4;
      pcVar8 = pcVar7;
    } while (cVar11 != '\0');
  }
  *pcVar7 = '\0';
  return iVar3;
}


