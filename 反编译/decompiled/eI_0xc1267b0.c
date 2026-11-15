/* eI @ 0xc1267b0 */

int eI(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar1 = func_0x0c11063c(param_1,param_2 & 0xffff0fff);
    return iVar1;
  }
  if (param_4 == 0x8000) {
    iVar1 = func_0x0c110aec(param_1,0x26,param_3 & 0xffff0fff);
    if (-1 < iVar1) {
      iVar1 = func_0x0c0f9e9c();
      return iVar1;
    }
  }
  else {
    if (param_4 != 0x1000) {
      puVar2 = (undefined4 *)func_0x0c124610();
      *puVar2 = 0x16;
      return -1;
    }
    iVar1 = func_0x0c126dc0(param_1,param_2 & 0xffff0fff);
  }
  return iVar1;
}

