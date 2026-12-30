// FUN_0c06f1f0 @ 0xc06f1f0  (thumb)

char * FUN_0c06f1f0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_3 + 4) & 0xb0;
  if (uVar2 == 0x10) {
    cVar1 = *param_1;
    if ((cVar1 == '-') || (cVar1 == '+')) {
      param_1 = param_1 + 1;
    }
    else if (((1 < (int)param_2 - (int)param_1) && (cVar1 == '0')) && ((param_1[1] & 0xdfU) == 0x58)
            ) {
      param_1 = param_1 + 2;
    }
  }
  else if (uVar2 == 0x20) {
    param_1 = param_2;
  }
  return param_1;
}


