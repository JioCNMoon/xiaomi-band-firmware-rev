// server_recv_cb @ 0xc13d2e0  (thumb)

int server_recv_cb(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  
  bVar5 = false;
  iVar6 = 0;
  for (piVar4 = (int *)0x2c658e88; *piVar4 != 0; piVar4 = piVar4 + 3) {
    pcVar1 = (char *)func_0x0c12c280(*piVar4);
    if (pcVar1 != (char *)0x0) {
      if (iVar6 == 1) {
        bVar5 = true;
      }
      if (*pcVar1 == '\0') {
LAB_0c13d330:
        func_0x0c1235e8(pcVar1);
      }
      else {
        if (piVar4[1] != 0) {
          pcVar2 = (char *)FUN_0c137094(0x2c77db45,pcVar1);
          func_0x0c1235e8(pcVar1);
          pcVar1 = pcVar2;
          if (pcVar2 == (char *)0x0) goto LAB_0c13d354;
        }
        iVar3 = param_1;
        if ((char)piVar4[2] != '\0') {
          if ((param_2 == 0) || (bVar5)) goto LAB_0c13d330;
          param_2 = 0;
          iVar3 = param_1 + 1;
        }
        iVar3 = FUN_0c13b878(pcVar1,iVar3,0);
        func_0x0c1235e8(pcVar1);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    iVar6 = iVar6 + 1;
  }
  iVar6 = func_0x0c064830();
  if (((iVar6 == 0) || (pcVar1 = *(char **)(iVar6 + 0xc), pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
LAB_0c13d354:
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0c13b878(pcVar1,param_1,0);
  }
  return iVar6;
}


