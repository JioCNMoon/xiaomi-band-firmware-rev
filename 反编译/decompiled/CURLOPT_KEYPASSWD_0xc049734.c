/* CURLOPT_KEYPASSWD @ 0xc049734 */

int CURLOPT_KEYPASSWD(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  bool bVar3;
  
  iVar1 = func_0x0c049b2c();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      if (*(int *)(unaff_r9 + 8) == 0) {
        return unaff_r8;
      }
      piVar2 = (int *)func_0x0c049b3c(*(int *)(unaff_r9 + 8) + 0xc,iVar1);
      if (((piVar2 != (int *)0x0) && (*piVar2 == unaff_r5)) && (piVar2[1] == param_3)) {
        if (*(int *)(unaff_r9 + 8) != 0) {
          func_0x0c049b5c(*(int *)(unaff_r9 + 8) + 0xc,iVar1);
        }
        unaff_r8 = unaff_r8 + 1;
      }
      bVar3 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar3);
  }
  return unaff_r8;
}

