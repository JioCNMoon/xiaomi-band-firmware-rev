// FUN_0c68a2cc @ 0xc68a2cc  (thumb)

undefined4 FUN_0c68a2cc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar4;
  while( true ) {
    if (cVar1 != 'W') {
      return 1;
    }
    uVar5 = 0x53;
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    if (pcVar4[1] == 'P') {
      uVar5 = 0x54;
      *(char **)(param_1 + 0xc) = pcVar4 + 2;
    }
    iVar6 = *param_2;
    uVar2 = FUN_0c68a07c(param_1);
    iVar6 = FUN_0c689980(param_1,uVar5,iVar6,uVar2,param_4);
    *param_2 = iVar6;
    if (iVar6 == 0) break;
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar3) {
      return 0;
    }
    pcVar4 = *(char **)(param_1 + 0xc);
    *(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = iVar6;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    cVar1 = *pcVar4;
  }
  return 0;
}


