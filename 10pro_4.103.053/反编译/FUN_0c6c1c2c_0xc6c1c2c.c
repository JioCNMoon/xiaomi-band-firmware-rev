// FUN_0c6c1c2c @ 0xc6c1c2c  (thumb)

void FUN_0c6c1c2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 < 0) {
    return;
  }
  if ((sRam200dd040 != 2) || (uVar3 = func_0x0c596b50(uRam20108e50), 299 < uVar3)) {
    sRam200dd040 = 2;
    uRam20108e50 = func_0x0c596bc8();
    iVar2 = FUN_0c8fff18();
    if (iVar2 == 1) {
      FUN_0c8da45c(0x2cbd1080,0x10);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 2;
      uStack_3e = 0x43;
      iStack_38 = iVar1;
      (*pcRam200eae94)(auStack_44);
      return;
    }
  }
  return;
}


