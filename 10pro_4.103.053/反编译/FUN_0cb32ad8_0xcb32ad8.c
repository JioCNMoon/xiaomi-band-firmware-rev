// FUN_0cb32ad8 @ 0xcb32ad8  (thumb)

void FUN_0cb32ad8(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_2;
  pcVar3 = pcVar4 + param_2[1];
  pcVar1 = (char *)(param_1 + 1);
  pcVar2 = pcVar1;
  for (; pcVar4 < pcVar3; pcVar4 = pcVar4 + 1) {
    if (*pcVar4 == '.') {
      pcVar2[-1] = (char)pcVar1 - (char)pcVar2;
      pcVar2 = pcVar1 + 1;
    }
    else {
      *pcVar1 = *pcVar4;
    }
    pcVar1 = pcVar1 + 1;
  }
  pcVar2[-1] = (char)pcVar1 - (char)pcVar2;
  *pcVar1 = '\0';
  return;
}


