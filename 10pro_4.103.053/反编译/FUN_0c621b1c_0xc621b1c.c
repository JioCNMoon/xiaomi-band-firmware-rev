// FUN_0c621b1c @ 0xc621b1c  (thumb)

void FUN_0c621b1c(int param_1)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 1) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x1e000b;
      (*pcRam200eae94)(auStack_3c);
    }
    (*(code *)0x1c066089)(param_1);
    return;
  }
  return;
}


