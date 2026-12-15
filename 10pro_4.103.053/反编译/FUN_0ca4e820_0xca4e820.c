// FUN_0ca4e820 @ 0xca4e820  (thumb)

void FUN_0ca4e820(int param_1,int param_2)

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
    iVar2 = FUN_0ca3e1cc(cVar1);
    puVar4 = puVar4 + 1;
    iVar3 = FUN_0ca3e1cc(*puVar4);
    if (iVar2 != iVar3) {
      return;
    }
  } while (cVar1 != '\0');
  return;
}


