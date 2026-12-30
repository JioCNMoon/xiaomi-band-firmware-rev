// FUN_0c2e935c @ 0xc2e935c  (thumb)

char * FUN_0c2e935c(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar3 = *(int *)(param_1 + 4);
    while( true ) {
      iVar2 = iVar4;
      if (param_1 == iVar3) {
        return (char *)0x0;
      }
      iVar4 = (*param_2)(*(undefined4 *)(iVar3 + 8),param_3);
      if (iVar4 != 0) break;
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    }
    return *(char **)(iVar3 + 8);
  }
  uVar11 = FUN_0c124180(0x2cb52814,0xd4,0);
  puVar7 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  pcVar5 = (char *)uVar11;
  cVar1 = *pcVar5;
  if (cVar1 == '\x04') {
    puVar7[3] = 0x1000;
    puVar7[4] = 0;
    puVar7[1] = 0x5f9b34fb;
    puVar7[2] = 0x80000080;
    *puVar7 = 0x10;
    puVar7[4] = *(undefined4 *)(pcVar5 + 4);
    return (char *)0x10;
  }
  if (cVar1 != '\x10') {
    pcVar6 = pcVar5;
    if (cVar1 == '\x02') {
      pcVar6 = (char *)0x10;
      puVar7[3] = 0x1000;
      puVar7[4] = 0;
      puVar7[1] = 0x5f9b34fb;
      puVar7[2] = 0x80000080;
      *puVar7 = 0x10;
      *(undefined2 *)(puVar7 + 4) = *(undefined2 *)(pcVar5 + 4);
    }
    return pcVar6;
  }
  pcVar6 = *(char **)pcVar5;
  uVar8 = *(undefined4 *)(pcVar5 + 4);
  uVar9 = *(undefined4 *)(pcVar5 + 8);
  uVar10 = *(undefined4 *)(pcVar5 + 0xc);
  *puVar7 = pcVar6;
  puVar7[1] = uVar8;
  puVar7[2] = uVar9;
  puVar7[3] = uVar10;
  puVar7[4] = *(undefined4 *)(pcVar5 + 0x10);
  return pcVar6;
}


