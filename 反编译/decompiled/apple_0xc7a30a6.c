/* apple @ 0xc7a30a6 */

void apple(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if ((in_ZR != '\0') && (-1 < *(char *)(param_2 + 0x13))) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 0xc) + 0x74;
    iVar1 = func_0x0c7af37c(iVar2);
    if (iVar1 != 0) {
      func_0x0c7af1b0(iVar2,iVar1);
      return;
    }
  }
  return;
}

