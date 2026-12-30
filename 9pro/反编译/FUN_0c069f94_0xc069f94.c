// FUN_0c069f94 @ 0xc069f94  (thumb)

undefined1 * FUN_0c069f94(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cStack_21;
  
  FUN_0c069e40(param_3 + 4);
  if (((((int)param_2 < 0) || (param_3 == 0)) || (param_1 == (undefined1 *)0x0)) ||
     ((*(int *)(param_3 + 0x18) < 0 || (param_2 == 0)))) {
LAB_0c069fb0:
    param_1 = (undefined1 *)0x0;
  }
  else if (param_2 == 1) {
    *param_1 = 0;
  }
  else {
    pcVar4 = param_1 + -1;
    iVar2 = 0;
    do {
      iVar1 = CURL_SSLVERSION_SSLv3(&cStack_21,1,param_3);
      if (iVar1 < 1) {
        if (iVar2 == 0) goto LAB_0c069fb0;
        param_1[iVar2] = 0;
        goto LAB_0c069fb2;
      }
      if (cStack_21 == '\n') {
        if ((iVar2 != 0) && (param_1[iVar2 + -1] == '\r')) {
          iVar2 = iVar2 + -1;
        }
        param_1[iVar2] = 10;
        param_1[iVar2 + 1] = 0;
        goto LAB_0c069fb2;
      }
      iVar1 = iVar2 + 1;
      uVar3 = iVar2 + 2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cStack_21;
      iVar2 = iVar1;
    } while (uVar3 < param_2);
    param_1[iVar1] = 0;
  }
LAB_0c069fb2:
  FUN_0c069ed4(param_3 + 4);
  return param_1;
}


