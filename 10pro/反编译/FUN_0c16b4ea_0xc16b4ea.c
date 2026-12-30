// FUN_0c16b4ea @ 0xc16b4ea  (thumb)

int FUN_0c16b4ea(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  pcVar1 = param_2;
  iVar4 = 0;
  do {
    pcVar1 = pcVar1 + 1;
    iVar3 = iVar4 + 1;
    if (param_1 < *pcVar1) {
      iVar2 = (int)param_2[iVar4] + (int)param_2[iVar3];
      if (iVar2 == param_1 * 2 || iVar2 + param_1 * -2 < 0 != SBORROW4(iVar2,param_1 * 2)) {
        return iVar3;
      }
      return iVar4;
    }
    iVar4 = iVar3;
  } while (iVar3 != 7);
  return 7;
}


