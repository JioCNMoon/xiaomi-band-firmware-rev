/* CURLOPT_RESUME_FROM_LARGE @ 0xc049728 */

int CURLOPT_RESUME_FROM_LARGE(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r9;
  bool bVar4;
  
  iVar3 = 0;
  if (param_1 != 0) {
    iVar1 = func_0x0c049b2c(param_1 + 0xc);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        if (*(int *)(unaff_r9 + 8) == 0) {
          return iVar3;
        }
        piVar2 = (int *)func_0x0c049b3c(*(int *)(unaff_r9 + 8) + 0xc,iVar1);
        if (((piVar2 != (int *)0x0) && (*piVar2 == param_2)) && (piVar2[1] == param_3)) {
          if (*(int *)(unaff_r9 + 8) != 0) {
            func_0x0c049b5c(*(int *)(unaff_r9 + 8) + 0xc,iVar1);
          }
          iVar3 = iVar3 + 1;
        }
        bVar4 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar4);
    }
  }
  return iVar3;
}

