// FUN_0c32fa7c @ 0xc32fa7c  (thumb)

void FUN_0c32fa7c(char *param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  if (param_4 == 0) {
    cVar4 = *param_3;
    pcVar7 = param_3;
    if (cVar4 != '\0') {
      do {
        if (pcVar7[1] == '\0') {
          pcVar7 = pcVar7 + 1;
          break;
        }
        if (pcVar7[2] == '\0') {
          pcVar7 = pcVar7 + 2;
          break;
        }
        if (pcVar7[3] == '\0') {
          pcVar7 = pcVar7 + 3;
          break;
        }
        pcVar7 = pcVar7 + 4;
      } while (*pcVar7 != '\0');
      pcVar6 = param_1 + param_2 + -1;
      param_4 = (int)pcVar7 - (int)param_3;
      if ((param_1 < pcVar6) && (param_4 != 0)) goto LAB_0c32fa92;
    }
  }
  else {
    pcVar6 = param_1 + param_2 + -1;
    if (param_1 < pcVar6) {
      cVar4 = *param_3;
LAB_0c32fa92:
      pcVar7 = param_1 + 1;
      *param_1 = cVar4;
      if ((pcVar7 < pcVar6) && (param_4 != 1)) {
        pcVar7 = param_1 + 2;
        param_1[1] = param_3[1];
        if ((pcVar7 < pcVar6) && (param_4 != 2)) {
          pcVar3 = param_1 + ((int)pcVar6 - (int)param_1 & 0xfffffffc);
          pcVar5 = param_3 + (((int)pcVar6 - (int)param_1) - 2U & 0xfffffffc);
          pcVar1 = param_1;
          pcVar7 = param_1 + 6;
          while( true ) {
            pcVar2 = pcVar7;
            pcVar7 = pcVar1 + 3;
            pcVar2[-4] = param_3[2];
            param_1 = pcVar1 + 4;
            if ((pcVar1 == pcVar3) || (bVar8 = param_4 == 3, param_4 = param_4 + -4, bVar8)) break;
            pcVar7 = pcVar1 + 5;
            pcVar2[-3] = param_3[3];
            if ((pcVar6 <= param_1) || (param_4 == 0)) goto LAB_0c32fb52;
            pcVar2[-2] = param_3[4];
            if ((param_3 == pcVar5) || (param_4 == 1)) break;
            pcVar7 = param_3 + 5;
            param_3 = param_3 + 4;
            pcVar2[-1] = *pcVar7;
            if (pcVar6 <= pcVar2) {
              *pcVar2 = '\0';
              return;
            }
            pcVar1 = param_1;
            pcVar7 = pcVar2 + 4;
            if (param_4 == 2) {
              *pcVar2 = '\0';
              return;
            }
          }
        }
      }
      *pcVar7 = '\0';
      return;
    }
  }
LAB_0c32fb52:
  *param_1 = '\0';
  return;
}


