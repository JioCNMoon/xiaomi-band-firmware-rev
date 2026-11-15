/* zh_MO @ 0xc5c68ac */

int zh_MO(uint param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 * (param_1 >> 1) + 1000;
  if (param_3 <= iVar1) {
    iVar1 = param_3;
  }
  return iVar1;
}

