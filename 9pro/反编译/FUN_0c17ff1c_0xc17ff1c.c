// FUN_0c17ff1c @ 0xc17ff1c  (thumb)

int FUN_0c17ff1c(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcStack_a4;
  undefined1 auStack_a0 [132];
  
  iVar5 = 1;
  *param_2 = 0;
  for (pcStack_a4 = *(char **)(param_1 + 0x20); pcStack_a4 < *(char **)(param_1 + 0x1c);
      pcStack_a4 = pcStack_a4 + 1) {
    cVar1 = *pcStack_a4;
    if (cVar1 == '[') {
      bVar2 = false;
      pcStack_a4 = pcStack_a4 + 1;
      for (pcVar4 = pcStack_a4; (pcVar4 < *(char **)(param_1 + 0x1c) && (*pcVar4 != ']'));
          pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '\\') {
          pcVar4 = pcVar4 + 1;
        }
        bVar2 = true;
      }
      if (!bVar2) goto LAB_0c17ffba;
LAB_0c17ffa8:
      pcStack_a4 = pcVar4;
    }
    else {
      if (cVar1 == '\\') {
        pcVar4 = pcStack_a4 + 1;
        goto LAB_0c17ffa8;
      }
      if (cVar1 == '(') {
        if (pcStack_a4[1] == '?') {
          if (((pcStack_a4[2] != '<') || (pcStack_a4[3] == '=')) || (pcStack_a4[3] == '!'))
          goto LAB_0c17ffba;
          *param_2 = 1;
          if (param_3 != 0) {
            pcStack_a4 = pcStack_a4 + 3;
            iVar3 = FUN_0c441d3c(auStack_a0,&pcStack_a4,*(undefined4 *)(param_1 + 0x28));
            if ((iVar3 == 0) && (iVar3 = func_0x0c434c78(auStack_a0,param_3), iVar3 == 0)) {
              return iVar5;
            }
          }
        }
        iVar5 = iVar5 + 1;
        if (0xfe < iVar5) break;
      }
    }
LAB_0c17ffba:
  }
  if (param_3 != 0) {
    iVar5 = -1;
  }
  return iVar5;
}


