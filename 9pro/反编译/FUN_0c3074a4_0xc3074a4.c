// FUN_0c3074a4 @ 0xc3074a4  (thumb)

int FUN_0c3074a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      iVar2 = 0;
      do {
        if ((int)(*(uint *)(param_1 + 0xd4) >> 2) <= iVar2) goto LAB_0c3074f8;
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 + 1;
      } while (*(int *)(param_2 + iVar3) == 0);
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
      piVar4 = (int *)(param_2 + -4);
      do {
        piVar4 = piVar4 + 1;
        if (*piVar4 != 0) {
          iVar1 = FUN_0c3074a4(param_1,*piVar4,param_3 + -1);
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            iVar2 = iVar2 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 8);
      if (iVar2 == 0) {
LAB_0c3074f8:
        if (param_4 != 0) {
          FUN_0c307468(param_1,param_2);
          param_2 = 0;
        }
      }
    }
  }
  return param_2;
}


