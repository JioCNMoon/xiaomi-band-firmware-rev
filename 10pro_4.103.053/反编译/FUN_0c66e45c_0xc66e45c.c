// FUN_0c66e45c @ 0xc66e45c  (thumb)

void FUN_0c66e45c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  undefined1 auStack_15c [6];
  undefined2 uStack_156;
  undefined1 uStack_154;
  undefined1 *puStack_150;
  undefined *puStack_148;
  undefined1 *puStack_144;
  undefined *puStack_13c;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  int iStack_10c;
  int iStack_108;
  
  if (param_1 == 0) {
    return;
  }
  if (((param_2 != 0) && (iVar1 = func_0x0c596998(param_2), iVar1 == 4)) &&
     (iVar1 = func_0x0c5971f8(param_2), iVar1 != 0)) {
    iVar2 = func_0x0c596de8();
    iVar3 = func_0x0c596fa0(iVar1);
    iVar3 = *(int *)(iVar1 + 0x20) + (iVar3 >> 1);
    iVar1 = *(int *)(iVar1 + 0x1c) + (iVar2 >> 1);
    FUN_0c870834(auStack_130);
    uStack_128 = 0x33;
    uStack_168 = 2;
    iStack_10c = iVar1;
    iStack_108 = iVar3;
    func_0x0c596e18(auStack_15c,0,0x2c);
    puStack_148 = &UNK_0c871e81;
    uStack_154 = 2;
    puStack_13c = &UNK_0c871f11;
    uStack_156 = 3;
    puStack_150 = (undefined1 *)&uStack_168;
    puStack_144 = auStack_130;
    (*pcRam200eae98)(auStack_15c);
    iStack_164 = iVar1;
    iStack_160 = iVar3;
    (**(code **)(iRam200eade4 + 0x50))(0x100000,iVar1,iVar3);
    return;
  }
  return;
}


