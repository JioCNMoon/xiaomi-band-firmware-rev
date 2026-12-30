// FUN_0c13065c @ 0xc13065c  (thumb)

void FUN_0c13065c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + -1);
  puVar4 = (undefined1 *)(param_2 + -1);
  do {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
    iVar2 = FUN_0c124344(cVar1);
    puVar4 = puVar4 + 1;
    iVar3 = FUN_0c124344(*puVar4);
    if (iVar2 != iVar3) {
      return;
    }
  } while (cVar1 != '\0');
  return;
}


