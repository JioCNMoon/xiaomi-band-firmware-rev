// lv_clicked_cb_enter_main_page @ 0xc858210  (FUN_0c3a2658)

undefined4
lv_clicked_cb_enter_main_page(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  if (*pcVar5 == '\0') {
    return 0;
  }
  pcVar2 = (char *)func_0x0c130bb0(pcVar5,0x3d,param_3,*pcVar5,param_4);
  if (pcVar2 == (char *)0x0) {
    iVar3 = func_0x0c4c85b0(pcVar5);
    pcVar2 = pcVar5 + iVar3;
  }
  *(char **)(param_2 + 8) = pcVar2 + (-1 - (int)pcVar5);
  pcVar4 = (char *)*param_1;
  cVar1 = *pcVar4;
  if (cVar1 == '-') {
    *(char **)(param_2 + 4) = pcVar4 + 1;
    if (pcVar4[1] == '\0') {
      return 0;
    }
    pcVar2 = pcVar2 + (*param_1 - (int)pcVar5);
  }
  else {
    if (cVar1 == '\0') {
      return 1;
    }
    *param_2 = cVar1;
    pcVar2 = (char *)(*param_1 + 1);
  }
  *param_1 = (int)pcVar2;
  if (*pcVar2 == '=') {
    *param_1 = (int)(pcVar2 + 1);
  }
  return 1;
}


