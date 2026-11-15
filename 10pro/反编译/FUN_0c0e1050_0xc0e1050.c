// FUN_0c0e1050 @ 0xc0e1050  (FUN_0c3a2658)

int FUN_0c0e1050(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c130c74(param_2,0x2f);
  if (iVar1 != 0) {
    param_2 = iVar1 + 1;
  }
  iVar1 = func_0x0c1241b8(param_2);
  if (-1 < iVar1) {
    iVar2 = func_0x0c1241e0();
    if (iVar2 == 0) {
      iVar1 = -2;
    }
    else {
      iVar1 = 0;
      *param_1 = *(undefined4 *)(iVar2 + 0xc);
      param_1[0x2e] = *(undefined4 *)(iVar2 + 8);
      *(char *)(param_1 + 0x2d) = (char)*(undefined4 *)(iVar2 + 4);
    }
  }
  return iVar1;
}


