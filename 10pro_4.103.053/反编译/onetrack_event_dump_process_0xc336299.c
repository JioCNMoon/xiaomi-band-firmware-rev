// onetrack_event_dump_process @ 0xc336299  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 onetrack_event_dump_process(undefined4 param_1,char *param_2,int param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  if (*param_2 == '/') {
    func_0x0c32fa7c(param_4,param_3,param_2,0);
  }
  else {
    param_4[param_3 + -1] = '\0';
    iVar1 = func_0x0ca540ec(param_4);
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    pcVar2 = param_4;
    if (*param_4 != '\0') {
      do {
        if (pcVar2[1] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 1) - (int)param_4);
          param_4 = pcVar2 + 1;
          goto LAB_0c3362dc;
        }
        if (pcVar2[2] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 2) - (int)param_4);
          param_4 = pcVar2 + 2;
          goto LAB_0c3362dc;
        }
        if (pcVar2[3] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 3) - (int)param_4);
          param_4 = pcVar2 + 3;
          goto LAB_0c3362dc;
        }
        pcVar2 = pcVar2 + 4;
      } while (*pcVar2 != '\0');
      param_3 = param_3 - ((int)pcVar2 - (int)param_4);
      param_4 = pcVar2;
    }
LAB_0c3362dc:
    func_0x0c3361c4(param_4,param_3,_DAT_0c336318,param_2);
  }
  return 0;
}


