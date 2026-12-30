// FUN_0c289378 @ 0xc289378  (thumb)

void FUN_0c289378(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcStack_24;
  
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  pcVar6 = (char *)param_1[2];
  pcStack_24 = (char *)*param_1;
  if (pcVar6 <= pcStack_24) {
    return;
  }
  do {
    cVar1 = *pcStack_24;
    if ((byte)(cVar1 - 9) < 0x18) {
      if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) {
LAB_0c2893e8:
        *param_1 = pcStack_24;
        if (pcVar6 <= pcStack_24) {
          return;
        }
        cVar1 = *pcStack_24;
        if (cVar1 == '[') {
          *param_2 = pcStack_24;
          *(undefined1 *)(param_2 + 2) = 3;
          pcVar4 = (char *)param_1[2];
          pcStack_24 = pcStack_24 + 1;
          *param_1 = pcStack_24;
          goto joined_r0x0c28945a;
        }
        if (cVar1 == '{') {
          *param_2 = pcStack_24;
          *(undefined1 *)(param_2 + 2) = 3;
          iVar2 = FUN_0c28865c(&pcStack_24,pcVar6);
          pcVar6 = pcStack_24;
        }
        else {
          if (cVar1 != '(') {
            *param_2 = pcStack_24;
            if (*pcStack_24 == '/') {
              uVar3 = 4;
            }
            else {
              uVar3 = 1;
            }
            *(undefined1 *)(param_2 + 2) = uVar3;
            FUN_0c28919c(param_1);
            pcVar6 = (char *)*param_1;
            pcStack_24 = pcVar6;
            if (param_1[3] != 0) goto LAB_0c289422;
            param_2[1] = pcVar6;
            goto LAB_0c289424;
          }
          *param_2 = pcStack_24;
          *(undefined1 *)(param_2 + 2) = 2;
          iVar2 = FUN_0c284c9c(&pcStack_24,pcVar6);
          pcVar6 = pcStack_24;
        }
        pcStack_24 = pcVar6;
        if (iVar2 != 0) goto LAB_0c289532;
        param_2[1] = pcVar6;
        goto LAB_0c289424;
      }
    }
    else if (cVar1 != '\0') {
      if (cVar1 != '%') goto LAB_0c2893e8;
      if (pcStack_24 < pcVar6) {
        do {
          pcVar4 = pcStack_24 + 1;
          if ((*pcStack_24 == '\r') || (*pcStack_24 == '\n')) break;
          pcStack_24 = pcVar4;
        } while (pcVar6 != pcVar4);
      }
    }
    pcStack_24 = pcStack_24 + 1;
  } while (pcStack_24 < pcVar6);
  goto LAB_0c2893de;
joined_r0x0c28945a:
  if (pcVar4 <= pcStack_24) goto LAB_0c2894a4;
  cVar1 = *pcStack_24;
  if ((byte)(cVar1 - 9) < 0x18) {
    if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) goto LAB_0c2894a4;
  }
  else if (cVar1 != '\0') {
    if (cVar1 != '%') goto LAB_0c2894a4;
    if (pcStack_24 < pcVar4) {
      do {
        pcVar5 = pcStack_24 + 1;
        if ((*pcStack_24 == '\r') || (*pcStack_24 == '\n')) break;
        pcStack_24 = pcVar5;
      } while (pcVar4 != pcVar5);
    }
  }
  pcStack_24 = pcStack_24 + 1;
  goto joined_r0x0c28945a;
LAB_0c289532:
  pcVar6 = (char *)param_2[1];
  goto LAB_0c289424;
LAB_0c2894a4:
  *param_1 = pcStack_24;
  if (pcStack_24 < pcVar6) {
    iVar2 = 1;
    do {
      if (param_1[3] != 0) goto LAB_0c289532;
      if (*pcStack_24 == '[') {
        iVar2 = iVar2 + 1;
      }
      else if ((*pcStack_24 == ']') && (iVar2 = iVar2 + -1, iVar2 < 1)) {
        pcStack_24 = pcStack_24 + 1;
        param_2[1] = pcStack_24;
        goto LAB_0c2893de;
      }
      *param_1 = pcStack_24;
      FUN_0c28919c(param_1);
      for (pcStack_24 = (char *)*param_1; pcStack_24 < pcVar4; pcStack_24 = pcStack_24 + 1) {
        cVar1 = *pcStack_24;
        if ((byte)(cVar1 - 9) < 0x18) {
          if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
        }
        else if (cVar1 != '\0') {
          if (cVar1 != '%') break;
          if (pcStack_24 < pcVar4) {
            do {
              pcVar5 = pcStack_24 + 1;
              if ((*pcStack_24 == '\r') || (*pcStack_24 == '\n')) break;
              pcStack_24 = pcVar5;
            } while (pcVar4 != pcVar5);
          }
        }
      }
      *param_1 = pcStack_24;
    } while (pcStack_24 < pcVar6);
  }
LAB_0c289422:
  pcVar6 = (char *)param_2[1];
LAB_0c289424:
  if (pcVar6 == (char *)0x0) {
    *param_2 = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_1 = pcStack_24;
  }
  else {
LAB_0c2893de:
    *param_1 = pcStack_24;
  }
  return;
}


