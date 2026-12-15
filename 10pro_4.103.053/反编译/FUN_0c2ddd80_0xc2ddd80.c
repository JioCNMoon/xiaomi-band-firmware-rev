// FUN_0c2ddd80 @ 0xc2ddd80  (thumb)

int FUN_0c2ddd80(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  
  pcVar2 = *(char **)(param_1 + 0x20);
  pcVar1 = *(char **)(param_1 + 0x24);
  bVar3 = pcVar1 <= pcVar2;
  if (bVar3) {
    param_1 = 0;
  }
  else {
    pcVar1 = pcVar2 + 1;
  }
  if (!bVar3) {
    *(char **)(param_1 + 0x20) = pcVar1;
    param_1 = (int)*pcVar2;
  }
  return param_1;
}


