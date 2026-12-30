// FUN_0c4f5bf2 @ 0xc4f5bf2  (thumb)

short FUN_0c4f5bf2(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  if (param_1 == (int *)0x0) {
    sVar3 = 0;
  }
  else if (*param_1 * 0x12 == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = 0;
    iVar2 = (int)param_1 + 5;
    do {
      iVar1 = (*param_2)(iVar2,param_3);
      if (iVar1 != 0) {
        sVar3 = sVar3 + 1;
      }
      iVar2 = iVar2 + 0x12;
    } while (iVar2 != (int)param_1 + 5 + *param_1 * 0x12);
  }
  return sVar3;
}


