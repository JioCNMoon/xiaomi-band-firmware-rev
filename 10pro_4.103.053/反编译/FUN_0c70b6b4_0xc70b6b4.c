// FUN_0c70b6b4 @ 0xc70b6b4  (thumb)

void FUN_0c70b6b4(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 - 1U < 7) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x450002;
      iStack_30 = iVar1;
      (*pcRam200eae94)(auStack_3c);
    }
    return;
  }
  return;
}


