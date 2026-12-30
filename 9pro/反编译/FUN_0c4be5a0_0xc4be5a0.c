// FUN_0c4be5a0 @ 0xc4be5a0  (thumb)

int FUN_0c4be5a0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  param_4 = param_1 / param_4;
  iVar1 = param_2 * (param_4 / param_2);
  iVar2 = param_1 / 10000 - param_2 * ((param_1 / 10000) / param_2);
  if (param_4 == iVar1) {
    iVar2 = 0;
  }
  else if (iVar2 != 0) {
    piVar4 = (int *)0x2c7aec9c;
    iVar3 = 0;
    do {
      if ((*piVar4 == param_4 - iVar1) && (piVar4[1] == iVar2)) {
        return iVar3 * 0x10 + 0x2c7aec9c;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 != 0x1d);
    iVar2 = 0;
  }
  return iVar2;
}


