// hal_uart_irq_set_dma_handler @ 0xc6e9b94  (thumb)

char * hal_uart_irq_set_dma_handler(char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar5 = param_1;
  if (param_2 != 0) {
    func_0x0c595e00(param_2,0,param_4);
    FUN_0ca46938(param_2,param_4,0x2cbf3b7c,0x2cc74b9c,param_1);
    if (0x1d < param_4) {
      pcVar5 = (char *)(param_2 + 0x1c);
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '.') {
          *pcVar5 = '_';
        }
      } while (pcVar5 != (char *)(param_4 + -1 + param_2));
    }
    pcVar5 = (char *)FUN_0ca4ec80(param_2,0x2cc88768,param_4);
  }
  if (param_3 == (char *)0x0) {
    return pcVar5;
  }
  func_0x0c595e00(param_3,0,param_4);
  FUN_0ca46938(param_3,param_4,0x2cbf3b7c,0x2cc74bbc,param_1);
  if (0x1e < param_4) {
    pcVar5 = param_3 + 0x1d;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == '.') {
        *pcVar5 = '_';
      }
    } while (pcVar5 != param_3 + param_4 + -1);
  }
  if (param_4 == 0) {
    pcVar5 = (char *)0x0;
LAB_0ca4ecec:
    iVar1 = func_0x0cbbb1f8(0x2cc88768);
    return pcVar5 + iVar1;
  }
  pcVar7 = param_3 + param_4;
  pcVar3 = param_3;
  do {
    pcVar5 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      pcVar5 = pcVar3 + -(int)param_3;
      pcVar7 = pcVar3;
      goto joined_r0x0ca4eca6;
    }
    pcVar3 = pcVar5;
  } while (pcVar7 != pcVar5);
  pcVar5 = pcVar7 + -(int)param_3;
joined_r0x0ca4eca6:
  param_4 = param_4 - (int)pcVar5;
  if (param_4 == 0) goto LAB_0ca4ecec;
  pcVar3 = (char *)0x2cc88768;
  cVar2 = cRam2cc88768;
  if (cRam2cc88768 == '\0') goto LAB_0ca4ecc2;
  do {
    param_4 = param_4 + -1;
    if (param_4 == 0) goto LAB_0ca4eccc;
    pcVar6 = pcVar7 + 1;
    *pcVar7 = cVar2;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
    pcVar4 = pcVar3;
    pcVar7 = pcVar6;
  } while (cVar2 != '\0');
  goto LAB_0ca4ecbe;
  while (pcVar3 = pcVar3 + 2, pcVar4 = pcVar3, *pcVar3 != '\0') {
LAB_0ca4eccc:
    pcVar4 = pcVar3 + 1;
    if (pcVar3[1] == '\0') break;
  }
LAB_0ca4ecbe:
  pcVar5 = pcVar5 + (int)(pcVar4 + -0x2cc88768);
LAB_0ca4ecc2:
  *pcVar7 = '\0';
  return pcVar5;
}


