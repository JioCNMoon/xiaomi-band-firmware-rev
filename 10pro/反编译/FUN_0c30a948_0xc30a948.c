// FUN_0c30a948 @ 0xc30a948  (thumb)

uint FUN_0c30a948(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((int)param_2 < 2) {
    return 0;
  }
  uVar2 = 1;
  if (param_4 == 0) {
    do {
      param_1 = param_1 + 1;
      iVar1 = func_0x0c4c9518(param_3,*param_1);
      if (iVar1 == 0) goto LAB_0c30a972;
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  else {
    do {
      param_1 = param_1 + 1;
      iVar1 = FUN_0c13065c(param_3,*param_1);
      if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(param_3,*param_1), iVar1 == 0)) {
LAB_0c30a972:
        return uVar2 & 0xff;
      }
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  return 0;
}


