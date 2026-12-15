// FUN_0c723818 @ 0xc723818  (thumb)

void FUN_0c723818(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c597408(param_1);
  if (*(int *)(iVar1 + 0x20) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x1c;
  (*pcRam200eae90)(auStack_3c);
  return;
}


