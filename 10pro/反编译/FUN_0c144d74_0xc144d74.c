// FUN_0c144d74 @ 0xc144d74  (thumb)

int FUN_0c144d74(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    return 0x16;
  }
  iVar1 = FUN_0c145ccc(param_1,param_3);
  if ((-1 < iVar1) && (iVar1 = FUN_0c145dd4(param_1), -1 < iVar1)) {
    *param_2 = iVar1;
    return 0;
  }
  return -iVar1;
}


