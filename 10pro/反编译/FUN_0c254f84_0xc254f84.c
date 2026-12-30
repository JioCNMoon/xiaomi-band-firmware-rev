// FUN_0c254f84 @ 0xc254f84  (thumb)

undefined4 FUN_0c254f84(int param_1)

{
  int iVar1;
  
  iVar1 = (*pcRam200c9ae0)(1,0x24);
  if (iVar1 != 0) {
    FUN_0c240c3c(iVar1 + 0x14,0x10000);
    *(int *)(param_1 + 0x11c) = iVar1;
    return 0;
  }
  return 0x1b;
}


