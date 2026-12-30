// FUN_0c130728 @ 0xc130728  (thumb)

int FUN_0c130728(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  pcVar4 = (char *)(param_1 + -1);
  puVar5 = (undefined1 *)(param_2 + -1);
  while( true ) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    iVar2 = FUN_0c124344(cVar1);
    puVar5 = puVar5 + 1;
    iVar3 = FUN_0c124344(*puVar5);
    if (iVar2 - iVar3 != 0) {
      return iVar2 - iVar3;
    }
    if (cVar1 == '\0') break;
    if (pcVar4 == (char *)(param_1 + param_3 + -1)) {
      return 0;
    }
  }
  return 0;
}


