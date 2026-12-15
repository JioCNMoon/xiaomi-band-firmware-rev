// FUN_0c714a2c @ 0xc714a2c  (thumb)

void FUN_0c714a2c(int *param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar1 + 0x16);
      uStack_30 = 0x200eaec8;
      (*pcRam200eae90)(auStack_3c);
    }
    return;
  }
  return;
}


