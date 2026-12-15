// FUN_0c6c5344 @ 0xc6c5344  (thumb)

void FUN_0c6c5344(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_44 [4];
  ushort uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  if ((uRam200dd040 != param_1) || (uVar2 = func_0x0c596b50(uRam20108e50), 299 < uVar2)) {
    uRam200dd040 = (ushort)param_1;
    uRam20108e50 = func_0x0c596bc8();
    iVar1 = FUN_0c8fff18();
    if (iVar1 == 1) {
      FUN_0c8da45c(0x2cbd1080,0x10);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_3e = 0x43;
      uStack_40 = (ushort)param_1;
      uStack_38 = param_2;
      (*pcRam200eae94)(auStack_44);
      return;
    }
  }
  return;
}


