// FUN_0c3243ac @ 0xc3243ac  (thumb)

char * FUN_0c3243ac(char *param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  
  pcVar2 = param_3;
  piVar4 = param_4;
  piVar7 = param_4;
  if (param_4 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *param_4;
  }
  do {
    pcVar5 = param_1;
    if (param_2 <= pcVar5) {
      if (param_4 != (int *)0x0) {
LAB_0c32440c:
        *param_4 = iVar6;
        if (pcVar5 < param_2) {
LAB_0c3243d6:
          pcVar5 = pcVar5 + 0x10;
        }
      }
      return pcVar5;
    }
    iVar1 = FUN_0c42872c(pcVar5,0x10,pcVar2,piVar4,piVar7);
    if (iVar1 != 0) {
      func_0x0c4349f0(pcVar5,param_3,0x10);
      if (param_4 == (int *)0x0) goto LAB_0c3243d6;
      iVar6 = iVar6 + 1;
      goto LAB_0c32440c;
    }
    pcVar2 = pcVar5 + 0x10;
    piVar4 = (int *)(param_3 + 0x10);
    pcVar3 = pcVar2;
    while( true ) {
      pcVar3 = pcVar3 + -1;
      piVar4 = (int *)((int)piVar4 + -1);
      param_1 = pcVar2;
      if (*pcVar3 != *(char *)piVar4) break;
      if (pcVar5 == pcVar3) {
        if (param_4 == (int *)0x0) goto LAB_0c3243d6;
        goto LAB_0c32440c;
      }
    }
  } while( true );
}


