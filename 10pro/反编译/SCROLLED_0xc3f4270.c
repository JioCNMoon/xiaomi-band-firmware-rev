// SCROLLED @ 0xc3f4270  (thumb)

void SCROLLED(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1a [6];
  
  cVar1 = param_1[1];
  param_1[1] = '\0';
  if ((*(int *)(param_1 + 0x24) != 0) || (iVar4 = *(int *)(param_1 + 0x28), iVar4 != 0)) {
    iVar4 = 1;
    param_1[1] = '\x01';
  }
  FUN_0c5ed170(3,0x2cb84c74,0x2cd189f8,cVar1,iVar4);
  if (param_1[5] != '\0') {
    if (param_1[1] == '\0') {
      piVar2 = (int *)FUN_0c3f38a0(*(undefined4 *)(param_1 + 0x1c),8,auStack_1a);
      if (piVar2 == (int *)0x0) {
        FUN_0c5ed170(1,0x2cb84c98,0x2cd18a54);
      }
      else {
        iVar4 = 1;
        FUN_0c5ed170(3,0x2cb84cc0,0x2cd18a54,*piVar2 * 1000,1);
        FUN_0c5ec9b0(*(undefined4 *)(param_1 + 0xc),1000,param_1);
      }
    }
    else {
      iVar3 = FUN_0c3f2c8c(*(undefined4 *)(param_1 + 0x20),2);
      if (iVar3 != 0) {
        SCROLL_WITH_ARROW(*(undefined4 *)(param_1 + 0x20));
      }
      FUN_0c5eca18(*(undefined4 *)(param_1 + 0xc));
      param_1[6] = '\0';
    }
  }
  if ((*param_1 != '\0') && (param_1[1] == '\0')) {
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ac4,0,iVar4);
    iVar4 = FUN_0c3f2c8c(*(undefined4 *)(param_1 + 0x20),3);
    if (iVar4 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_1 + 0x20));
    }
  }
  return;
}


