// FUN_0c751c5c @ 0xc751c5c  (thumb)

void FUN_0c751c5c(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 auStack_190 [4];
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  undefined1 auStack_164 [4];
  undefined2 uStack_160;
  undefined2 uStack_15e;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined *puStack_144;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_114;
  int iStack_110;
  
  if ((iRam2010d340 == 0) || (*(int *)(iRam2010d340 + 8) == 0)) {
    return;
  }
  iVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c596de8();
  iVar4 = func_0x0c596fa0(iVar2);
  iVar6 = *(int *)(iVar2 + 0x1c) + (iVar3 >> 1);
  iVar3 = *(int *)(iVar2 + 0x20) + (iVar4 >> 1);
  iVar2 = iRam2010d340;
  if (iRam2010d340 != 0) {
    if (*(int *)(iRam2010d340 + 8) == 0) {
      uVar1 = 0;
      goto LAB_0c751b76;
    }
    iVar2 = *(int *)(iRam2010d340 + 0x14);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iRam2010d340 + 8) + 0xc))();
      uVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d340 + 0x14));
      goto LAB_0c751b76;
    }
  }
  uVar1 = (undefined2)iVar2;
LAB_0c751b76:
  func_0x0c596e18(auStack_190,0,0x2c);
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
  if (iVar2 == 0) {
    uStack_18c = 0;
  }
  else {
    iVar4 = FUN_0c1ff808(iVar2,0x2cc881fc);
    if ((iVar4 == 0) || (iVar5 = FUN_0c200298(), iVar5 == 0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined2 *)(iVar4 + 0x18);
    }
    FUN_0c1feff0(iVar2);
    uStack_18c = uVar7;
  }
  uStack_18a = 0xf;
  (*pcRam200eae90)(auStack_190);
  FUN_0c870834(auStack_138);
  uStack_130 = 0x33;
  iStack_114 = iVar6;
  iStack_110 = iVar3;
  func_0x0c596e18(auStack_164,0,0x2c);
  uStack_15e = 0xf;
  puStack_150 = &UNK_0c871e81;
  puStack_144 = &UNK_0c871f11;
  uStack_160 = uVar1;
  puStack_14c = auStack_138;
  (*pcRam200eae98)(auStack_164);
  (**(code **)(iRam200eade4 + 0x50))(0x10000,iVar6,iVar3);
  return;
}


