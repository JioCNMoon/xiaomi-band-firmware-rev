// FUN_0c2177c0 @ 0xc2177c0  (thumb)

int FUN_0c2177c0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1[1];
  if (param_2 == 0) {
    do {
      if ((((char *)param_1[7] <= (char *)param_1[6]) || (cVar1 = *(char *)param_1[6], cVar1 == '|')
          ) || (cVar1 == ')')) goto LAB_0c2177ea;
      iVar4 = FUN_0c216440(param_1,0);
    } while (iVar4 == 0);
  }
  else {
    pcVar3 = (char *)param_1[6];
    if (pcVar3 < (char *)param_1[7]) {
      do {
        if ((*pcVar3 == '|') || (*pcVar3 == ')')) break;
        iVar5 = param_1[1];
        iVar2 = FUN_0c216440(param_1,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar6 = param_1[1];
        iVar2 = FUN_0c21a118(param_1,iVar6 * 2 - iVar5);
        iVar5 = iVar6 - iVar5;
        if (iVar2 != 0) {
          return -1;
        }
        func_0x0c4c7d80(*param_1 + iVar4 + iVar5,*param_1 + iVar4,iVar6 - iVar4);
        func_0x0c4c8db0(*param_1 + iVar4,*param_1 + iVar6,iVar5);
        pcVar3 = (char *)param_1[6];
      } while (pcVar3 < (char *)param_1[7]);
    }
LAB_0c2177ea:
    iVar4 = 0;
  }
  return iVar4;
}


