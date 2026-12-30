// FUN_0c065a4c @ 0xc065a4c  (thumb)

char * FUN_0c065a4c(int *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  param_3 = param_3 + -1;
  pcVar1 = (char *)CURL_SSLVERSION_TLSv1_0(param_1,param_2,0,param_3);
  if (*pcVar1 == '?') {
    iVar2 = *param_1;
    pcVar1 = (char *)FUN_0c065a4c(param_1,pcVar1 + 1,param_3);
    if (*pcVar1 == ':') {
      iVar3 = *param_1;
      pcVar1 = (char *)FUN_0c065a4c(param_1,pcVar1 + 1,param_3);
      if (iVar2 == 0) {
        iVar3 = *param_1;
      }
      *param_1 = iVar3;
    }
    else {
      pcVar1 = (char *)0x2c62996e;
    }
  }
  return pcVar1;
}


