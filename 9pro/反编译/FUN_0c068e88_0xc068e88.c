// FUN_0c068e88 @ 0xc068e88  (thumb)

undefined4 FUN_0c068e88(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0) {
    if (-0x80000000 - iVar1 <= param_2) goto LAB_0c068ea8;
  }
  else if (param_2 <= 0x7fffffff - iVar1) {
LAB_0c068ea8:
    *param_1 = param_2 + iVar1;
    return 0;
  }
  return 1;
}


