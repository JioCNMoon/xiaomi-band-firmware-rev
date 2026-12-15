// FUN_0c64767c @ 0xc64767c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int * FUN_0c64767c(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_190 [4];
  undefined2 uStack_18c;
  short sStack_18a;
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
  
  piVar6 = (int *)FUN_0c6467a4();
  if (piVar6 == (int *)0x0) {
LAB_0c6476a8:
    return piVar6;
  }
  piVar6 = (int *)(param_1 + -1);
  switch(param_1) {
  case 1:
    iVar7 = 0x15;
    break;
  default:
    goto LAB_0c6476a8;
  case 3:
    iVar7 = 0xf;
    break;
  case 6:
    iVar7 = 0;
    break;
  case 7:
    iVar7 = 0;
    sVar1 = 0x1a;
    goto FUN_0c646830;
  case 10:
    piVar6 = (int *)FUN_0c8fcb78();
    if (piVar6 != (int *)0x0) {
      return piVar6;
    }
    iVar7 = 0x2c;
    break;
  case 0xb:
    iVar7 = 0;
    sVar1 = 0x27;
    goto FUN_0c646830;
  case 0xd:
    iVar7 = 0;
    sVar1 = 0x28;
    goto FUN_0c646830;
  case 0xe:
    iVar7 = 0x10;
  }
  sVar1 = 0x16;
FUN_0c646830:
  if (sVar1 == 0xf) {
    iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar3 == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = FUN_0c1ff808(iVar3,0x2cc52cf0);
      if ((iVar4 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
        iVar4 = 3;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x18);
      }
      FUN_0c1feff0(iVar3);
    }
    if (iVar7 == iVar4) {
      iVar7 = FUN_0c8fcc64(0xf,0);
      if (iVar7 != 0) {
        iVar7 = func_0x0c596e18(0x2011906e,0,0x80);
        *(undefined2 *)(iVar7 + -2) = 0xf;
        FUN_0c8f7474(0x20,0x2011906c,0);
        return (int *)0x1;
      }
      uVar5 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc52cf8,uVar5);
      FUN_0c1feff0(uVar5);
      piVar6 = (int *)FUN_0c20010c();
      if (piVar6 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_0c1ffbe0(piVar6,0x2ccd01b8,0x2cc1bd54);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,piVar6);
      if (piVar6 == (int *)0x0) {
        return piVar6;
      }
      do {
        iVar7 = piVar6[3];
        piVar8 = (int *)*piVar6;
        if (-1 < iVar7 << 0x17) {
          if (piVar6[2] != 0) {
            FUN_0c1feff0();
            iVar7 = piVar6[3];
            if (iVar7 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar6[4] != 0) {
            (*pcRam200d2c80)();
            iVar7 = piVar6[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar7 << 0x16) && (piVar6[10] != 0)) {
          (*pcRam200d2c80)();
        }
        piVar2 = (int *)(*pcRam200d2c80)(piVar6);
        piVar6 = piVar8;
        if (piVar8 == (int *)0x0) {
          return piVar2;
        }
      } while( true );
    }
  }
  iVar3 = func_0x0c596de8(param_2);
  iVar4 = func_0x0c596fa0(param_2);
  iVar9 = *(int *)(param_2 + 0x1c) + (iVar3 >> 1);
  iVar3 = *(int *)(param_2 + 0x20) + (iVar4 >> 1);
  FUN_0c870834(auStack_138);
  uStack_130 = 0x33;
  iStack_114 = iVar9;
  iStack_110 = iVar3;
  func_0x0c596e18(auStack_190,0,0x2c);
  puStack_17c = &UNK_0c871e81;
  uStack_188 = 3;
  puStack_170 = &UNK_0c871f11;
  uStack_18c = (undefined2)iVar7;
  sStack_18a = sVar1;
  puStack_178 = auStack_138;
  (*pcRam200eae94)(auStack_190);
  piVar6 = (int *)(**(code **)(iRam200eade4 + 0x50))(0x100000,iVar9,iVar3);
  if (((sVar1 != 0x4f) && (sVar1 != 0x1a)) && ((sVar1 != 0x16 || (iVar7 != 0x2d)))) {
    func_0x0c596e18(auStack_164,0,0x2c);
    uStack_15e = 0x4f;
    (*pcRam200eae90)(auStack_164);
    piVar6 = (int *)FUN_0c20010c();
    if (piVar6 != (int *)0x0) {
      FUN_0c1ffbe0(piVar6,0x2ccd01b8,0x2cc1bd54);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,piVar6);
      piVar6 = (int *)FUN_0c1feff0(piVar6);
    }
  }
  return piVar6;
}


