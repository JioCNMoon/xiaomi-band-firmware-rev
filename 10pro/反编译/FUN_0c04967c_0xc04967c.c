// FUN_0c04967c @ 0xc04967c  (thumb)

undefined4 FUN_0c04967c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = FUN_0c049ad8(*(int *)(param_1 + 8) + 0xc), iVar1 != 0)) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 8) == 0) {
        return 0;
      }
      piVar2 = (int *)CURLOPT_PROXY_CAPATH(*(int *)(param_1 + 8) + 0xc,iVar3);
      if ((piVar2 != (int *)0x0) && (*piVar2 == param_2)) {
        if (*(int *)(param_1 + 8) != 0) {
          GFi(*(int *)(param_1 + 8) + 0xc,iVar3);
        }
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  return 0;
}


