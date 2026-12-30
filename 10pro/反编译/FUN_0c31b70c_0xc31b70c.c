// FUN_0c31b70c @ 0xc31b70c  (thumb)

char * FUN_0c31b70c(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_120 [260];
  
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
    piVar4 = (int *)FUN_0c1245bc();
    pcVar2 = (char *)-*piVar4;
  }
  else {
    while (pcVar2 = (char *)FUN_0c124590(iVar1), pcVar2 != (char *)0x0) {
      while (*pcVar2 == '\b') {
        iVar3 = FUN_0c31b64c(param_1,pcVar2 + 1,auStack_120,0xff);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_0c1245bc();
          pcVar2 = (char *)-*piVar4;
          goto LAB_0c31b75e;
        }
        (*param_2)(pcVar2 + 1,auStack_120,iVar3,param_3);
        pcVar2 = (char *)FUN_0c124590(iVar1);
        if (pcVar2 == (char *)0x0) goto LAB_0c31b75e;
      }
    }
LAB_0c31b75e:
    FUN_0c124564(iVar1);
  }
  return pcVar2;
}


