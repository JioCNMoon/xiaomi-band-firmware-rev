// FUN_0c0b5b78 @ 0xc0b5b78  (thumb)

int FUN_0c0b5b78(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_2 != 0) {
    for (piVar2 = (int *)0x2c636f1c; *piVar2 != 0; piVar2 = piVar2 + 2) {
      iVar1 = func_0x0c434c78(*piVar2,param_2);
      if (iVar1 == 0) {
        if (piVar2[1] != 0) {
          return piVar2[1];
        }
        break;
      }
    }
  }
  if ((((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) ||
      (piVar2 = (int *)FUN_0c0b5b3e(*(int *)(param_1 + 4),0x2c6361c0), piVar2 == (int *)0x0)) ||
     (*(int *)(*piVar2 + 0x14) == 0)) {
    iVar1 = 0;
  }
  else {
    pcVar3 = *(code **)(*(int *)(*piVar2 + 0x14) + 0x10);
    iVar1 = (*pcVar3)(param_1,param_2,param_3,pcVar3,param_4);
  }
  return iVar1;
}


