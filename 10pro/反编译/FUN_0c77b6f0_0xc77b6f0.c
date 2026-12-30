// FUN_0c77b6f0 @ 0xc77b6f0  (thumb)

void FUN_0c77b6f0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c77bc18(*param_3), iVar1 == 0)) {
    pcVar2 = (char *)param_3[2];
  }
  else {
    cVar3 = *(char *)(param_3 + 1);
    if (cVar3 == 'B') {
      cVar3 = '\x01';
      cVar4 = '\f';
    }
    else if (cVar3 == -0x7f) {
      cVar3 = '\x02';
      cVar4 = '\x0e';
    }
    else {
      if (cVar3 != 'A') {
        return;
      }
      cVar3 = '\x01';
      cVar4 = '\t';
    }
    piVar5 = *(int **)(iVar1 + 0x18);
    pcVar2 = (char *)param_3[2];
    if (((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0xf) == cVar4)) &&
       ((char)piVar5[4] == '\n')) {
      *piVar5 = (int)pcVar2;
      if (*pcVar2 == cVar3) {
        *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + -1;
        func_0x0c4c7d80(*piVar5,*piVar5 + 1);
      }
      *(undefined2 *)(piVar5 + 1) = *(undefined2 *)((int)param_3 + 6);
      FUN_0c76438c(piVar5,0xf1,0);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      pcVar2 = (char *)0x0;
      param_3[2] = 0;
    }
  }
  status_init(pcVar2);
  status_init(param_3);
  return;
}


