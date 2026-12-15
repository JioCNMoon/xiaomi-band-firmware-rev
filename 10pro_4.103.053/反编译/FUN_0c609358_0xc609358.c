// FUN_0c609358 @ 0xc609358  (thumb)

void FUN_0c609358(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_164 [6];
  undefined2 uStack_15e;
  undefined1 uStack_15c;
  undefined4 uStack_158;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined *puStack_144;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_114;
  int iStack_110;
  
  func_0x0c597408();
  iVar1 = func_0x0c596998();
  if (iVar1 != 4) {
    return;
  }
  iVar1 = func_0x0c5971f8(param_1);
  iVar2 = func_0x0c596de8();
  iVar3 = func_0x0c596fa0(iVar1);
  iVar4 = *(int *)(iVar1 + 0x1c);
  uVar5 = *(undefined4 *)(iVar1 + 0x18);
  iVar1 = *(int *)(iVar1 + 0x20) + (iVar3 >> 1);
  FUN_0c870834(auStack_138);
  iVar4 = iVar4 + (iVar2 >> 1);
  uStack_130 = 0x33;
  iStack_114 = iVar4;
  iStack_110 = iVar1;
  func_0x0c596e18(auStack_164,0,0x2c);
  uStack_15c = 2;
  puStack_150 = &UNK_0c871e81;
  uStack_15e = 0x13;
  puStack_144 = &UNK_0c871f11;
  uStack_158 = uVar5;
  puStack_14c = auStack_138;
  (*pcRam200eae94)(auStack_164);
  (**(code **)(iRam200eade4 + 0x50))(0x100000,iVar4,iVar1);
  return;
}


