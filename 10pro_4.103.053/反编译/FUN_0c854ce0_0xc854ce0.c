// FUN_0c854ce0 @ 0xc854ce0  (thumb)

void FUN_0c854ce0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((((iRam201165fc != 0) && (*(char *)(iRam201165fc + 0x48) != '\0')) &&
      (iVar1 = func_0x0c595db0(param_2), iVar1 != 0)) &&
     (iVar1 = func_0x0c597140(iRam201165fc,iVar1 + 10), iVar1 == 0)) {
    func_0x0c596e18(auStack_68,0,0x2c);
    uStack_62 = 0x3b;
    (*pcRam200eae94)(auStack_68);
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = 0x3b0002;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  return;
}


