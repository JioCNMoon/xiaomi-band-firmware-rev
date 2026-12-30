// FUN_0c332e84 @ 0xc332e84  (thumb)

void FUN_0c332e84(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c330f78(*param_3), iVar1 != 0)) {
    cVar2 = *(char *)(param_3 + 1);
    if (cVar2 == 'B') {
      cVar4 = '\x01';
      cVar2 = '\f';
    }
    else if (cVar2 == -0x7f) {
      cVar4 = '\x02';
      cVar2 = '\x0e';
    }
    else {
      if (cVar2 != 'A') {
        return;
      }
      cVar4 = '\x01';
      cVar2 = '\t';
    }
    piVar5 = *(int **)(iVar1 + 0x18);
    if (((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0xf) == cVar2)) &&
       ((char)piVar5[4] == '\n')) {
      pcVar3 = (char *)param_3[2];
      *piVar5 = (int)pcVar3;
      if (*pcVar3 == cVar4) {
        *(short *)((int)param_3 + 6) = *(short *)((int)param_3 + 6) + -1;
        func_0x0c434b28(*piVar5,*piVar5 + 1);
      }
      *(undefined2 *)(piVar5 + 1) = *(undefined2 *)((int)param_3 + 6);
      FUN_0c32a64c(piVar5,0xf1,0);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      param_3[2] = 0;
    }
  }
  FUN_0c070790(param_3[2]);
  FUN_0c070790(param_3);
  return;
}


