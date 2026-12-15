// FUN_0cb31ec8 @ 0xcb31ec8  (thumb)

undefined4 FUN_0cb31ec8(int param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = *param_2;
  pcVar3 = (char *)(*(int *)(param_1 + 0x18) + iVar5);
  pcVar1 = (char *)(iVar5 + param_2[1]);
  while (pcVar3 < pcVar1) {
    switch(*pcVar3) {
    case '\t':
    case ' ':
      pcVar3 = pcVar3 + 1;
      break;
    case '\n':
    case '\r':
      if (*pcVar3 == '\r') {
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      *(int *)(param_1 + 0x28) = (int)pcVar3 - iVar5;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *pcVar3 = '\0';
      *(char **)(param_1 + 0x18) = pcVar3 + (1 - iVar5);
      *(undefined1 *)(param_1 + 0x10) = 4;
      return 1;
    default:
      pcVar2 = pcVar3 + 1;
      pcVar4 = pcVar3;
      goto LAB_0cb31f26;
    }
  }
  pcVar4 = (char *)0x0;
  pcVar2 = pcVar3;
LAB_0cb31f26:
  if (pcVar4 == (char *)0x0) {
    *(int *)(param_1 + 0x18) = param_2[1];
  }
  else {
    *(int *)(param_1 + 0x18) = (int)pcVar4 - iVar5;
    *(int *)(param_1 + 0x28) = (int)pcVar4 - iVar5;
    pcVar3 = (char *)0x0;
    for (; pcVar2 < pcVar1; pcVar2 = pcVar2 + 1) {
      switch(*pcVar2) {
      case '\t':
      case ' ':
        if (pcVar3 == (char *)0x0) {
          pcVar3 = pcVar2;
        }
        break;
      case '\n':
      case '\r':
        if (pcVar3 == (char *)0x0) {
          pcVar3 = pcVar2;
        }
        if (*pcVar2 == '\r') {
          *(undefined1 *)(param_1 + 0x13) = 1;
        }
        *(int *)(param_1 + 0x2c) = (int)pcVar3 - (int)pcVar4;
        *pcVar3 = '\0';
        *(char **)(param_1 + 0x18) = pcVar2 + (1 - iVar5);
        *(undefined1 *)(param_1 + 0x10) = 4;
        return 1;
      default:
        if (pcVar3 != (char *)0x0) {
          pcVar3 = (char *)0x0;
        }
      }
    }
  }
  return 0;
}


