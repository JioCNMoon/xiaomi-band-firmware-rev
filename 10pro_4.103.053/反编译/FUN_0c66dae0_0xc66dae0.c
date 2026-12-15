// FUN_0c66dae0 @ 0xc66dae0  (thumb)

void FUN_0c66dae0(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 8) == 7)) {
    iVar1 = func_0x0c597408();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5b1c4,0x2cc57734,0x2cdcc5d4);
    }
    else if (*(char *)(iVar1 + 0x28) == '\x01') {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = CONCAT22(4,(undefined2)uStack_38);
      (*pcRam200eae98)(auStack_3c);
    }
    else {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x30001;
      uStack_30 = 1;
      uStack_28 = 0xc871e21;
      uStack_1c = 0xc871e51;
      (*pcRam200eae94)(auStack_3c);
    }
    return;
  }
  return;
}


