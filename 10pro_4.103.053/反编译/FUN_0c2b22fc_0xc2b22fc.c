// FUN_0c2b22fc @ 0xc2b22fc  (thumb)

undefined4 FUN_0c2b22fc(int param_1)

{
  int iVar1;
  
  iVar1 = (*pcRam200d3008)(1,0x24);
  if (iVar1 != 0) {
    FUN_0c29e2c0(iVar1 + 0x14,0x10000);
    *(int *)(param_1 + 0x11c) = iVar1;
    return 0;
  }
  return 0x1b;
}


