// FUN_0c216360 @ 0xc216360  (thumb)

int FUN_0c216360(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcStack_9c;
  undefined1 auStack_98 [128];
  
  *param_2 = 0;
  pcVar5 = *(char **)(param_1 + 0x1c);
  pcStack_9c = *(char **)(param_1 + 0x20);
  if (pcVar5 <= pcStack_9c) {
    iVar6 = 1;
LAB_0c2163b4:
    if (param_3 != 0) {
      iVar6 = -1;
    }
    return iVar6;
  }
  iVar6 = 1;
LAB_0c21639a:
  cVar1 = *pcStack_9c;
  if (cVar1 == '[') {
    pcVar3 = pcStack_9c + 1;
    pcStack_9c = pcVar3;
    if (pcVar3 < pcVar5) {
      bVar2 = false;
      do {
        if (*pcStack_9c == ']') {
          if (!bVar2) {
            pcStack_9c = pcVar3;
          }
          break;
        }
        bVar2 = true;
        if (*pcStack_9c == '\\') {
          pcStack_9c = pcStack_9c + 1;
        }
        pcStack_9c = pcStack_9c + 1;
      } while (pcStack_9c < pcVar5);
    }
  }
  else {
    if (cVar1 == '\\') {
      pcStack_9c = pcStack_9c + 2;
      if (pcVar5 <= pcStack_9c) goto LAB_0c2163b4;
      goto LAB_0c21639a;
    }
    if (cVar1 != '(') goto LAB_0c216392;
    if (pcStack_9c[1] == '?') {
      if (((pcStack_9c[2] == '<') && (pcStack_9c[3] != '=')) && (pcStack_9c[3] != '!')) {
        *param_2 = 1;
        if (param_3 != 0) {
          pcStack_9c = pcStack_9c + 3;
          iVar4 = FUN_0c216268(auStack_98,&pcStack_9c,*(undefined4 *)(param_1 + 0x28));
          if ((iVar4 == 0) && (iVar4 = func_0x0c4c9518(auStack_98,param_3), iVar4 == 0)) {
            return iVar6;
          }
        }
        iVar6 = iVar6 + 1;
        if (0xfe < iVar6) goto LAB_0c2163b4;
        pcVar5 = *(char **)(param_1 + 0x1c);
      }
    }
    else {
      iVar6 = iVar6 + 1;
      if (0xfe < iVar6) goto LAB_0c2163b4;
    }
  }
LAB_0c216392:
  pcStack_9c = pcStack_9c + 1;
  if (pcVar5 <= pcStack_9c) goto LAB_0c2163b4;
  goto LAB_0c21639a;
}


