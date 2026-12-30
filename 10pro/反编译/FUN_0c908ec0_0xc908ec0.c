// FUN_0c908ec0 @ 0xc908ec0  (thumb)

void FUN_0c908ec0(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    iVar2 = func_0x0ca00180(*(undefined4 *)(param_1 + 0x2c4),0,0,param_4,param_4);
  }
  else if (param_3 == 2) {
    iVar2 = func_0x0ca00180(*(undefined4 *)(param_1 + 0x2c4),*param_2,2,param_4,param_4);
    if (*param_2 <= iVar2) {
      iVar2 = *param_2;
    }
  }
  else if (param_3 == 1) {
    iVar2 = *param_2;
  }
  else {
    iVar2 = 0;
  }
  if (param_5 != '\0') {
    if (param_5 != '\x02') {
      if (param_5 == '\x01') {
        iVar1 = *param_4;
      }
      else {
        iVar1 = 0;
      }
      *param_2 = iVar2;
      *param_4 = iVar1;
      return;
    }
    iVar1 = func_0x0ca00488(*(undefined4 *)(param_1 + 0x2c4));
    iVar3 = *param_4;
    *param_2 = iVar2;
    if (iVar3 <= iVar1) {
      iVar1 = iVar3;
    }
    *param_4 = iVar1;
    return;
  }
  iVar1 = func_0x0ca00488(*(undefined4 *)(param_1 + 0x2c4));
  *param_2 = iVar2;
  *param_4 = iVar1;
  return;
}


