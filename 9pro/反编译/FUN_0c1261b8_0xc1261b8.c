// FUN_0c1261b8 @ 0xc1261b8  (thumb)

char * FUN_0c1261b8(int *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = *param_1;
  pcVar2 = (char *)alarm_del_cb(iVar3);
  if (pcVar2 != (char *)0x0) {
    if (*(char *)(iVar3 + param_3) == ':') {
      pcVar1 = (char *)(iVar3 + param_3 + 1);
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 == ' ');
    }
    else {
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


