// FUN_0ca4ee20 @ 0xca4ee20  (thumb)

void FUN_0ca4ee20(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar5 = param_1 + param_3;
  do {
    if (param_1 == pcVar5) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = param_1 + 1;
    *param_1 = cVar1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  if (pcVar5 != pcVar3) {
    uVar6 = (int)pcVar5 - (int)pcVar3;
    if (2 < uVar6 - 1) {
      pcVar4 = pcVar3 + (uVar6 & 0xfffffffc);
      pcVar2 = pcVar3;
      do {
        pcVar3 = pcVar2 + 4;
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2 = pcVar3;
      } while (pcVar3 != pcVar4);
      if (uVar6 == (uVar6 & 0xfffffffc)) {
        return;
      }
    }
    *pcVar3 = '\0';
    if (pcVar5 != pcVar3 + 1) {
      pcVar3[1] = '\0';
      if (pcVar5 != pcVar3 + 2) {
        pcVar3[2] = '\0';
      }
    }
    return;
  }
  return;
}


