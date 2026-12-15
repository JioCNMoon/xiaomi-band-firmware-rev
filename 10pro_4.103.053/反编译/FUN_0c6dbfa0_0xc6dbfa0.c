// FUN_0c6dbfa0 @ 0xc6dbfa0  (thumb)

int FUN_0c6dbfa0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (iVar1 = FUN_0ca4e878(), iVar1 == 0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0c6e325c(0xc6db461,0,iVar1);
    if (iVar2 != 0) {
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


