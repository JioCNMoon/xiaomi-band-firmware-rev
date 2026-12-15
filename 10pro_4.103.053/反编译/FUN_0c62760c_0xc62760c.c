// FUN_0c62760c @ 0xc62760c  (thumb)

void FUN_0c62760c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iVar1 = func_0x0c597408(param_1), iVar1 != 0)) {
    uRam20106108 = uRam20106124;
    iRam20106104 = iVar1;
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x1b0001;
    uStack_30 = 0x20106104;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


