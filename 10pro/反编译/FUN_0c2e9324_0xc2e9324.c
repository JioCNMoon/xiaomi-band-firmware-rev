// FUN_0c2e9324 @ 0xc2e9324  (thumb)

char * FUN_0c2e9324(char *param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  
  if (param_1 != (char *)0x0) {
    pcVar5 = *(char **)(*(char **)(param_1 + 4) + 4);
    pcVar6 = param_1;
    pcVar9 = *(char **)(param_1 + 4);
    while (pcVar2 = pcVar5, pcVar9 != param_1) {
      pcVar6 = (char *)(*param_2)(*(undefined4 *)(pcVar9 + 8),param_3);
      pcVar5 = *(char **)(pcVar2 + 4);
      pcVar9 = pcVar2;
    }
    return pcVar6;
  }
  uVar14 = FUN_0c124180(0x2cb52814,199,0);
  iVar7 = (int)uVar14;
  if (iVar7 != 0) {
    iVar8 = *(int *)(*(int *)(iVar7 + 4) + 4);
    iVar4 = *(int *)(iVar7 + 4);
    while( true ) {
      iVar3 = iVar8;
      if (iVar7 == iVar4) {
        return (char *)0x0;
      }
      iVar8 = (*(code *)((ulonglong)uVar14 >> 0x20))(*(undefined4 *)(iVar4 + 8),param_1);
      if (iVar8 != 0) break;
      iVar8 = *(int *)(iVar3 + 4);
      iVar4 = iVar3;
    }
    return *(char **)(iVar4 + 8);
  }
  uVar14 = FUN_0c124180(0x2cb52814,0xd4,0);
  puVar10 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  pcVar6 = (char *)uVar14;
  cVar1 = *pcVar6;
  if (cVar1 == '\x04') {
    puVar10[3] = 0x1000;
    puVar10[4] = 0;
    puVar10[1] = 0x5f9b34fb;
    puVar10[2] = 0x80000080;
    *puVar10 = 0x10;
    puVar10[4] = *(undefined4 *)(pcVar6 + 4);
    return (char *)0x10;
  }
  if (cVar1 == '\x10') {
    pcVar9 = *(char **)pcVar6;
    uVar11 = *(undefined4 *)(pcVar6 + 4);
    uVar12 = *(undefined4 *)(pcVar6 + 8);
    uVar13 = *(undefined4 *)(pcVar6 + 0xc);
    *puVar10 = pcVar9;
    puVar10[1] = uVar11;
    puVar10[2] = uVar12;
    puVar10[3] = uVar13;
    puVar10[4] = *(undefined4 *)(pcVar6 + 0x10);
    return pcVar9;
  }
  pcVar9 = pcVar6;
  if (cVar1 == '\x02') {
    pcVar9 = (char *)0x10;
    puVar10[3] = 0x1000;
    puVar10[4] = 0;
    puVar10[1] = 0x5f9b34fb;
    puVar10[2] = 0x80000080;
    *puVar10 = 0x10;
    *(undefined2 *)(puVar10 + 4) = *(undefined2 *)(pcVar6 + 4);
  }
  return pcVar9;
}


