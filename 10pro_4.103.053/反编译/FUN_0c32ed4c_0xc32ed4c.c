// FUN_0c32ed4c @ 0xc32ed4c  (thumb)

undefined4 FUN_0c32ed4c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 8));
  if (iVar1 != -1) {
    if (-1 < *(int *)(param_1 + 0xc)) {
      iVar1 = FUN_0ca2661c();
      if (iVar1 != 0) goto LAB_0c32ed74;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    return 0;
  }
LAB_0c32ed74:
  puVar2 = (undefined4 *)FUN_0ca40254();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


