// FUN_0c6c19f0 @ 0xc6c19f0  (thumb)

void FUN_0c6c19f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_0c8fff18();
  if (iVar1 != 1) {
    return;
  }
  FUN_0c8da45c(0x2cbd1080,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 1;
  uStack_3e = 0x43;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_38 = uVar2;
  (*pcRam200eae94)(auStack_44);
  return;
}


