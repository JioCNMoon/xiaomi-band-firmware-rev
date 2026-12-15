// hal_uart_irq_set_dma_handler @ 0xc6e9b95  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e9be6: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * hal_uart_irq_set_dma_handler(char *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int unaff_r4;
  char *unaff_r5;
  char **unaff_r7;
  char *pcVar6;
  char *pcVar7;
  undefined4 unaff_lr;
  char *pcVar8;
  char *apcStack_20 [2];
  
  apcStack_20[0] = param_1;
  if (param_2 == (char *)0x0) {
    if (param_3 == (char *)0x0) {
      return param_1;
    }
    func_0x0c595e00(param_3,0,param_4);
    func_0x0ca46938(param_3,param_4,_DAT_0c6e9c40,_DAT_0c6e9c48);
    if (0x1e < param_4) {
      pcVar6 = param_3 + 0x1d;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '.') {
          *pcVar6 = '_';
        }
      } while (pcVar6 != param_3 + param_4 + -1);
    }
    param_2 = param_3;
  }
  else {
    func_0x0c595e00(param_2,0,param_4);
    func_0x0ca46938(param_2,param_4,_DAT_0c6e9c40,_DAT_0c6e9c3c);
    if (0x1d < param_4) {
      pcVar6 = param_2 + 0x1c;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '.') {
          *pcVar6 = '_';
        }
      } while (pcVar6 != param_2 + param_4 + -1);
    }
    unaff_lr = 0xc6e9beb;
    unaff_r4 = param_4;
    unaff_r5 = param_3;
    unaff_r7 = apcStack_20 + 2;
    register0x00000054 = (BADSPACEBASE *)apcStack_20;
  }
  pcVar6 = _DAT_0c6e9c44;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(char ***)((int)register0x00000054 + -8) = unaff_r7;
  *(char **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (param_4 == 0) {
    pcVar3 = (char *)0x0;
LAB_0ca4ecec:
    iVar1 = func_0x0cbbb1f8(_DAT_0c6e9c44);
    return pcVar3 + iVar1;
  }
  pcVar8 = param_2 + param_4;
  pcVar5 = param_2;
  do {
    pcVar3 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      pcVar3 = pcVar5 + -(int)param_2;
      pcVar8 = pcVar5;
      goto joined_r0x0ca4eca6;
    }
    pcVar5 = pcVar3;
  } while (pcVar8 != pcVar3);
  pcVar3 = pcVar8 + -(int)param_2;
joined_r0x0ca4eca6:
  param_4 = param_4 - (int)pcVar3;
  if (param_4 == 0) goto LAB_0ca4ecec;
  cVar2 = *_DAT_0c6e9c44;
  pcVar5 = _DAT_0c6e9c44;
  if (cVar2 == '\0') goto LAB_0ca4ecc2;
  do {
    param_4 = param_4 + -1;
    if (param_4 == 0) goto LAB_0ca4eccc;
    pcVar7 = pcVar8 + 1;
    *pcVar8 = cVar2;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar4 = pcVar5;
    pcVar8 = pcVar7;
  } while (cVar2 != '\0');
  goto LAB_0ca4ecbe;
  while (pcVar5 = pcVar5 + 2, pcVar4 = pcVar5, *pcVar5 != '\0') {
LAB_0ca4eccc:
    pcVar4 = pcVar5 + 1;
    if (pcVar5[1] == '\0') break;
  }
LAB_0ca4ecbe:
  pcVar3 = pcVar4 + ((int)pcVar3 - (int)pcVar6);
LAB_0ca4ecc2:
  *pcVar8 = '\0';
  return pcVar3;
}


