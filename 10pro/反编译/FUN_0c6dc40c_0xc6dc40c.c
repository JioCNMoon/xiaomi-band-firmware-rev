// FUN_0c6dc40c @ 0xc6dc40c  (thumb)

int * FUN_0c6dc40c(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c6dd07c(param_2 * 4);
  func_0x0c4c8980(iVar1,0,param_2 * 4);
  iVar2 = (param_3 * param_2 * 3 & 0xfffffffcU) + *param_4;
  iVar3 = (param_2 * param_2 * 3 & 0xfffffffcU) + iVar2;
  param_1[2] = *param_4;
  param_1[3] = iVar2;
  *param_1 = param_2;
  param_1[1] = iVar1;
  *param_4 = iVar3 + (param_2 * 10 + 6) * 4;
  param_1[4] = iVar3;
  param_1[5] = (int)&UNK_0c79bec1;
  return param_1;
}


