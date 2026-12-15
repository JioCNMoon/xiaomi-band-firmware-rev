// FUN_0c646830 @ 0xc646830  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int * FUN_0c646830(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_190 [4];
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  undefined1 uStack_188;
  undefined *puStack_17c;
  undefined1 *puStack_178;
  undefined *puStack_170;
  undefined1 auStack_164 [6];
  undefined2 uStack_15e;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_114;
  int iStack_110;
  
  if (param_1 == 0xf) {
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar2 == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = FUN_0c1ff808(iVar2,0x2cc52cf0);
      if ((iVar3 == 0) || (iVar7 = FUN_0c200298(), iVar7 == 0)) {
        iVar3 = 3;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x18);
      }
      FUN_0c1feff0(iVar2);
    }
    if (param_2 == iVar3) {
      iVar2 = FUN_0c8fcc64(0xf,0);
      if (iVar2 != 0) {
        iVar2 = func_0x0c596e18(0x2011906e,0,0x80);
        *(undefined2 *)(iVar2 + -2) = 0xf;
        FUN_0c8f7474(0x20,0x2011906c,0);
        return (int *)0x1;
      }
      uVar5 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc52cf8,uVar5);
      FUN_0c1feff0(uVar5);
      piVar4 = (int *)FUN_0c20010c();
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_0c1ffbe0(piVar4,0x2ccd01b8,0x2cc1bd54);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,piVar4);
      if (piVar4 == (int *)0x0) {
        return piVar4;
      }
      do {
        iVar2 = piVar4[3];
        piVar6 = (int *)*piVar4;
        if (-1 < iVar2 << 0x17) {
          if (piVar4[2] != 0) {
            FUN_0c1feff0();
            iVar2 = piVar4[3];
            if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar4[4] != 0) {
            (*pcRam200d2c80)();
            iVar2 = piVar4[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar2 << 0x16) && (piVar4[10] != 0)) {
          (*pcRam200d2c80)();
        }
        piVar1 = (int *)(*pcRam200d2c80)(piVar4);
        piVar4 = piVar6;
        if (piVar6 == (int *)0x0) {
          return piVar1;
        }
      } while( true );
    }
  }
  iVar2 = func_0x0c596de8(param_3);
  iVar3 = func_0x0c596fa0(param_3);
  iVar7 = *(int *)(param_3 + 0x1c) + (iVar2 >> 1);
  iVar2 = *(int *)(param_3 + 0x20) + (iVar3 >> 1);
  FUN_0c870834(auStack_138);
  uStack_130 = 0x33;
  iStack_114 = iVar7;
  iStack_110 = iVar2;
  func_0x0c596e18(auStack_190,0,0x2c);
  puStack_17c = &UNK_0c871e81;
  uStack_188 = 3;
  puStack_170 = &UNK_0c871f11;
  uStack_18c = (undefined2)param_2;
  uStack_18a = (undefined2)param_1;
  puStack_178 = auStack_138;
  (*pcRam200eae94)(auStack_190);
  piVar4 = (int *)(**(code **)(iRam200eade4 + 0x50))(0x100000,iVar7,iVar2);
  if (((param_1 != 0x4f) && (param_1 != 0x1a)) && ((param_1 != 0x16 || (param_2 != 0x2d)))) {
    func_0x0c596e18(auStack_164,0,0x2c);
    uStack_15e = 0x4f;
    (*pcRam200eae90)(auStack_164);
    piVar4 = (int *)FUN_0c20010c();
    if (piVar4 != (int *)0x0) {
      FUN_0c1ffbe0(piVar4,0x2ccd01b8,0x2cc1bd54);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,piVar4);
      piVar4 = (int *)FUN_0c1feff0(piVar4);
    }
  }
  return piVar4;
}


