// FUN_0c12445c @ 0xc12445c  (thumb)

void FUN_0c12445c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 4;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    if (param_3 == 0) goto LAB_0c12446c;
    do {
      iVar1 = *(int *)(iVar1 + 0x1c);
LAB_0c12446c:
    } while ((iVar1 != 0) && (*(int *)(iVar1 + 4) != *(int *)(param_1 + 0x140)));
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  return;
}


