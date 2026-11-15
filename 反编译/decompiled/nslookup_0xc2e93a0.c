/* nslookup @ 0xc2e93a0 */

char * nslookup(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar12 = func_0x0c1241d4(0x2cb52814,199,param_1);
  iVar4 = (int)uVar12;
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    iVar3 = *(int *)(iVar4 + 4);
    while( true ) {
      iVar2 = iVar5;
      if (iVar4 == iVar3) {
        return (char *)0x0;
      }
      iVar5 = (*(code *)((ulonglong)uVar12 >> 0x20))(*(undefined4 *)(iVar3 + 8),param_1);
      if (iVar5 != 0) break;
      iVar5 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
    return *(char **)(iVar3 + 8);
  }
  uVar12 = func_0x0c1241d4(uRam0c2e93f0,0xd4,0);
  uVar10 = uRam0c2e9470;
  uVar9 = uRam0c2e946c;
  puVar8 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  pcVar6 = (char *)uVar12;
  cVar1 = *pcVar6;
  if (cVar1 == '\x04') {
    puVar8[3] = 0x1000;
    puVar8[4] = 0;
    puVar8[1] = uVar10;
    puVar8[2] = uVar9;
    *puVar8 = 0x10;
    puVar8[4] = *(undefined4 *)(pcVar6 + 4);
    return (char *)0x10;
  }
  if (cVar1 != '\x10') {
    pcVar7 = pcVar6;
    if (cVar1 == '\x02') {
      pcVar7 = (char *)0x10;
      puVar8[3] = 0x1000;
      puVar8[4] = 0;
      puVar8[1] = uVar10;
      puVar8[2] = uVar9;
      *puVar8 = 0x10;
      *(undefined2 *)(puVar8 + 4) = *(undefined2 *)(pcVar6 + 4);
    }
    return pcVar7;
  }
  pcVar7 = *(char **)pcVar6;
  uVar9 = *(undefined4 *)(pcVar6 + 4);
  uVar10 = *(undefined4 *)(pcVar6 + 8);
  uVar11 = *(undefined4 *)(pcVar6 + 0xc);
  *puVar8 = pcVar7;
  puVar8[1] = uVar9;
  puVar8[2] = uVar10;
  puVar8[3] = uVar11;
  puVar8[4] = *(undefined4 *)(pcVar6 + 0x10);
  return pcVar7;
}

