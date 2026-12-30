// FUN_0c535b58 @ 0xc535b58  (thumb)

void FUN_0c535b58(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f344,0x2cbcc6f8);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x92);
  iVar2 = FUN_0c9d5f28(1);
  iVar3 = FUN_0c9d5f28(0);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_0c53e5c8();
  if (iVar3 != 0) {
    iVar2 = iVar2 + -1;
  }
  iVar3 = FUN_0c53e598(param_1 + 8);
  if ((iVar3 == 0) && (iVar3 = iVar2 + -1, iVar3 != 0)) {
    iVar3 = 1;
  }
  if (cRam20119aac == '\0') {
    if (cVar1 != '\0') {
      func_0x0c4c91b0(uRam20119aa8,1);
      if (iVar3 == 0) {
        func_0x0c4c8960(uRam20119aa4,1);
        func_0x0c4c7c08(uRam20119aa8,0x5f,0x196);
        return;
      }
      func_0x0c4c91b0(uRam20119aa4,1);
      func_0x0c4c7c08(uRam20119aa8,0xab,0x196);
      func_0x0c4c7c08(uRam20119aa4,0x13,0x196);
      return;
    }
    func_0x0c4c8960();
    if (iVar3 == 0) {
      func_0x0c4c8960(uRam20119aa4,1);
      return;
    }
    puVar4 = (undefined4 *)0x20119aa4;
  }
  else {
    func_0x0c4c8960(uRam20119aa4,1);
    if (cVar1 == '\0') {
      func_0x0c4c8960(uRam20119aa8,1);
      return;
    }
    puVar4 = (undefined4 *)0x20119aa8;
  }
  func_0x0c4c91b0(*puVar4,1);
  func_0x0c4c7c08(*puVar4,0x5f,0x196);
  return;
}


