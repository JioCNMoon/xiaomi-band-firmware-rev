// FUN_0c347e34 @ 0xc347e34  (thumb)

void FUN_0c347e34(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0ca57fd4(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}


