// FUN_0c0b6234 @ 0xc0b6234  (thumb)

int FUN_0c0b6234(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = *(char **)(param_1 + 0x20);
  pcVar2 = *(char **)(param_1 + 0x24);
  bVar4 = pcVar3 < pcVar2;
  if (bVar4) {
    pcVar2 = pcVar3 + 1;
  }
  if (bVar4) {
    *(char **)(param_1 + 0x20) = pcVar2;
    iVar1 = (int)*pcVar3;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


