// filename_effective @ 0xc069c58  (thumb)

int filename_effective(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_1[5] == param_2[5]) {
    iVar1 = param_1[4] - param_2[4];
    if ((((iVar1 == 0) && (iVar1 = param_1[3] - param_2[3], iVar1 == 0)) &&
        (iVar1 = param_1[2] - param_2[2], iVar1 == 0)) &&
       (iVar1 = param_1[1] - param_2[1], iVar1 == 0)) {
      iVar1 = *param_1 - *param_2;
    }
  }
  else if (param_1[5] < param_2[5]) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


