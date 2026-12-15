// FUN_0c655280 @ 0xc655280  (thumb)

void FUN_0c655280(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (iRam20106c3c == 0) {
    return;
  }
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_28 = 0xc871e21;
  uStack_30 = 0x200eaec8;
  uStack_36 = 0x1a;
  uStack_1c = 0xc871e51;
  (*pcRam200eae94)(auStack_3c);
  uStack_38 = 1;
  (*pcRam200eae90)(auStack_3c);
  return;
}


