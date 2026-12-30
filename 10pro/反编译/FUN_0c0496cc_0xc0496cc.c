// FUN_0c0496cc @ 0xc0496cc  (thumb)

int FUN_0c0496cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = FUN_0c049ad8(*(int *)(param_1 + 8) + 0xc);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        if (*(int *)(param_1 + 8) == 0) {
          return iVar3;
        }
        piVar2 = (int *)CURLOPT_PROXY_CAPATH(*(int *)(param_1 + 8) + 0xc,iVar1);
        if (((piVar2 != (int *)0x0) && (*piVar2 == param_2)) && (piVar2[1] == param_3)) {
          if (*(int *)(param_1 + 8) != 0) {
            GFi(*(int *)(param_1 + 8) + 0xc,iVar1);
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


