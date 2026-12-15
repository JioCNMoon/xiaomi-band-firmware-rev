// FUN_0c6cd0b8 @ 0xc6cd0b8  (thumb)

void FUN_0c6cd0b8(undefined4 *param_1)

{
  int *piVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  piVar1 = (int *)*param_1;
  if (((piVar1 != (int *)0x0) && ((char)piVar1[8] != '\0')) && (*piVar1 != 0)) {
    if (piVar1[5] == 0x16) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x160038;
      uStack_28 = 0xc871e21;
      uStack_1c = 0xc871e51;
      (*pcRam200eae94)(auStack_3c);
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x10001;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  return;
}


