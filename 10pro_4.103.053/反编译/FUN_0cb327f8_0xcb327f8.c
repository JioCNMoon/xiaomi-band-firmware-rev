// FUN_0cb327f8 @ 0xcb327f8  (thumb)

void FUN_0cb327f8(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_2;
  for (pcVar1 = (char *)*param_1; (pcVar1 < pcVar2 && ((*pcVar1 == ' ' || (*pcVar1 == '\t'))));
      pcVar1 = pcVar1 + 1) {
  }
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + -1;
    if (pcVar2 < pcVar1) break;
  } while ((*pcVar2 == ' ') || (*pcVar2 == '\t'));
  *param_1 = pcVar1;
  *param_2 = pcVar3;
  return;
}


