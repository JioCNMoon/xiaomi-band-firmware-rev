// alipay_HOTP @ 0xc4ff7c0  (thumb)

int alipay_HOTP(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (*param_1 == 0) {
    iVar1 = func_0x0c4ff590(param_2);
  }
  else {
    iVar1 = (*pcRam200af788)(param_1[2],0,param_2 << 2,pcRam200af788,param_4);
  }
  iVar2 = param_1[1];
  param_1[2] = iVar1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = iVar2;
  if (param_2 < iVar2) {
    iVar1 = 0;
  }
  *param_1 = param_2;
  if (param_2 < iVar2) {
    param_1[1] = iVar1;
  }
  return param_1[2];
}


