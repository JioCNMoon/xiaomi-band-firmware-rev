// AlgoQuickGuesture @ 0xc0a4e52  (thumb)

undefined4 AlgoQuickGuesture(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*param_2 < *param_1) {
LAB_0c0a4eb2:
    uVar1 = 1;
  }
  else {
    if (*param_1 == *param_2) {
      if (param_2[1] < param_1[1]) goto LAB_0c0a4eb2;
      if (param_1[1] == param_2[1]) {
        iVar2 = param_1[2];
        iVar3 = param_2[2];
        if ((iVar3 < iVar2) || ((iVar2 == iVar3 && (param_2[3] < param_1[3])))) goto LAB_0c0a4eb2;
        if (iVar2 == iVar3) {
          if ((param_1[3] == param_2[3]) && (param_2[4] < param_1[4])) goto LAB_0c0a4eb2;
          if (((iVar2 == iVar3) && (param_1[3] == param_2[3])) && (param_1[4] == param_2[4])) {
            if (param_2[5] < param_1[5]) {
              return 1;
            }
            return 0;
          }
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


