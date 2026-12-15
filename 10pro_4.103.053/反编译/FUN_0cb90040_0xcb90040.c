// FUN_0cb90040 @ 0xcb90040  (thumb)

int FUN_0cb90040(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 1;
  }
  piVar1 = (int *)FUN_0cbb5f3c(0xc);
  iVar3 = param_2 * 4;
  iVar2 = FUN_0cbb5f3c(iVar3);
  *piVar1 = iVar2;
  piVar1[1] = iVar2 + iVar3;
  *(short *)(piVar1 + 2) = (short)param_2;
  func_0x0cbbb388(iVar2,param_1,iVar3);
  iVar2 = FUN_0cb86450(1,0xcb8d989,piVar1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


