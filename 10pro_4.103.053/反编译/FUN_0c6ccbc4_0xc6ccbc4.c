// FUN_0c6ccbc4 @ 0xc6ccbc4  (thumb)

void FUN_0c6ccbc4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  if (((iVar1 == 7) && (piVar2 = (int *)func_0x0c597408(param_1), piVar2 != (int *)0x0)) &&
     (*piVar2 != 0)) {
    if (piVar2[5] == 0x16) {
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


