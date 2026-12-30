// FUN_0c07c894 @ 0xc07c894  (thumb)

void FUN_0c07c894(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    pcVar1 = (char *)0x2c5ea3f6;
  }
  else {
    pcVar1 = param_2;
    if (*param_2 != '/') {
      pcVar1 = (char *)FUN_0c07c004();
      iVar2 = func_0x0c434c78(param_2,0x2c62b00f);
      if (iVar2 != 0) {
        FUN_0c07bd0c(param_1,pcVar1,param_2);
        return;
      }
    }
  }
  FUN_0c06756c(pcVar1);
  return;
}


