// FUN_0c90f438 @ 0xc90f438  (thumb)

void FUN_0c90f438(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_164 [6];
  undefined2 uStack_15e;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined *puStack_144;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_114;
  int iStack_110;
  
  iVar2 = func_0x0c597408();
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x34) != 0)) && (*(short *)(param_1 + 8) == 4)) {
    FUN_0c912194(*(undefined4 *)(iVar2 + 4));
    iVar4 = *(int *)(iVar2 + 0x34);
    uVar1 = *(undefined2 *)(iVar2 + 6);
    iVar2 = func_0x0c596de8(iVar4);
    iVar3 = func_0x0c596fa0(iVar4);
    iVar5 = *(int *)(iVar4 + 0x1c) + (iVar2 >> 1);
    iVar2 = *(int *)(iVar4 + 0x20) + (iVar3 >> 1);
    uRam200eb6c0 = 1;
    FUN_0c870834(auStack_138);
    uStack_130 = 0x33;
    iStack_114 = iVar5;
    iStack_110 = iVar2;
    func_0x0c596e18(auStack_164,0,0x2c);
    puStack_150 = &UNK_0c871e81;
    puStack_144 = &UNK_0c871f11;
    uStack_15e = uVar1;
    puStack_14c = auStack_138;
    (*pcRam200eae98)(auStack_164);
    uRam200eb6c0 = 0;
    (**(code **)(iRam200eade4 + 0x50))(0x10000,iVar5,iVar2);
    return;
  }
  return;
}


