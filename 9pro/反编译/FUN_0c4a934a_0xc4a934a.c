// FUN_0c4a934a @ 0xc4a934a  (thumb)

int FUN_0c4a934a(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = param_3;
  iVar4 = 0;
  do {
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar4 + 1;
    if (param_1 < *pcVar2) {
      iVar3 = (int)param_3[iVar4] + (int)*pcVar2;
      if (iVar3 != param_1 * 2 && iVar3 + param_1 * -2 < 0 == SBORROW4(iVar3,param_1 * 2)) {
        return iVar4;
      }
      return iVar1;
    }
    iVar4 = iVar1;
  } while (iVar1 != 7);
  return 7;
}


