// FUN_0c7232dc @ 0xc7232dc  (thumb)

void FUN_0c7232dc(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x20) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x1c;
  (*pcRam200eae90)(auStack_3c);
  return;
}


