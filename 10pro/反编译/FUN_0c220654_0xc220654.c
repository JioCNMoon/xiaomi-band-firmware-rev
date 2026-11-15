// FUN_0c220654 @ 0xc220654  (FUN_0c3a2658)

int FUN_0c220654(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x98) != -1) && (*(int *)(param_1 + 0x98) != param_2)) {
    return -0x10;
  }
  if (param_2 < 0) {
    func_0x0c124180(0x2cb3ea14,0x1a4,0);
    return -0x10;
  }
  param_3 = param_3 | *(uint *)(param_1 + 0x5c);
  *(uint *)(param_1 + 0x5c) = param_3;
  if (*(char *)(param_1 + 8) == '\f') {
    if ((int)(param_3 << 7) < 0) {
      iVar1 = func_0x0c223fa8(param_2,1);
      if (iVar1 != 0) goto LAB_0c220696;
      param_3 = *(uint *)(param_1 + 0x5c);
    }
    if (((int)(param_3 << 6) < 0) && (iVar1 = func_0x0c223fd4(param_2,1,0x3c), iVar1 != 0)) {
LAB_0c220696:
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
  }
  *(int *)(param_1 + 0x98) = param_2;
  return 0;
}


