// FUN_0c7bdf50 @ 0xc7bdf50  (thumb)

void FUN_0c7bdf50(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = func_0x0c5971f8();
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9cb98,0x2cc9a24c,0x2cde5978);
  }
  else {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x2f0001;
    iStack_30 = iVar1;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}


