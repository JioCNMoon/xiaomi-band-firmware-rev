// FUN_0c0bf112 @ 0xc0bf112  (thumb)

void FUN_0c0bf112(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iStack_14;
  
  iVar1 = FUN_0c0cabc8(param_1,param_2,&iStack_14);
  if (iVar1 == 0) {
    pcVar3 = (char *)(iStack_14 + -1);
    for (pcVar2 = param_3; (char *)0x1 < param_3 + (param_4 - (int)pcVar2); pcVar2 = pcVar2 + 1) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      *pcVar2 = *pcVar3;
    }
    *pcVar2 = '\0';
  }
  return;
}


