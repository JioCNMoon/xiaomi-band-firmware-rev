// FUN_0c854d50 @ 0xc854d50  (thumb)

void FUN_0c854d50(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((((iRam201165fc != 0) && (*(int *)(iRam201165fc + 0x40) != 0)) &&
      (*(int *)(iRam201165fc + 0x4c) != 0)) &&
     (iVar3 = func_0x0c596998(), iVar2 = iRam201165fc, iVar3 == 7)) {
    piVar1 = (int *)(iRam201165fc + 0x40);
    *(undefined1 *)(iRam201165fc + 0x48) = 0;
    (**(code **)(*piVar1 + 0x10))(*piVar1,*(undefined4 *)(iVar2 + 0x4c));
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


