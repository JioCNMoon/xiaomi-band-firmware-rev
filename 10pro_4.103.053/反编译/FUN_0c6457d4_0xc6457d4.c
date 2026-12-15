// FUN_0c6457d4 @ 0xc6457d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int * FUN_0c6457d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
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
  code *pcStack_18;
  
  pcStack_18 = (code *)param_4;
  iVar4 = func_0x0c596998();
  iVar5 = func_0x0c5971f8(param_1);
  bVar1 = func_0x0c597408(param_1);
  uVar11 = (uint)bVar1;
  FUN_0c6476ec(iVar5,uVar11,param_1);
  piVar6 = (int *)FUN_0c647540();
  if (piVar6 != (int *)0x0) {
    return piVar6;
  }
  if (iVar4 == 4) {
    iVar4 = FUN_0c6467a4();
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    switch(uVar11) {
    case 6:
      (**(code **)(iVar4 + 0x5c))(iVar4,6,0);
      uVar11 = 0;
      goto code_r0x0c6475b6;
    case 7:
      (**(code **)(iVar4 + 0x5c))(iVar4,7,0);
      uVar11 = 0;
      sVar2 = 0x1a;
      break;
    default:
                    /* WARNING: Could not recover jumptable at 0x0c6475a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar6 = (int *)(**(code **)(iVar4 + 0xc))(iVar4,uVar11);
      return piVar6;
    case 10:
      (**(code **)(iVar4 + 0x5c))(iVar4,10,0);
      piVar6 = (int *)FUN_0c8fcb78();
      if (piVar6 != (int *)0x0) {
        return piVar6;
      }
      uVar11 = 0x2d;
code_r0x0c6475b6:
      sVar2 = 0x16;
      break;
    case 0xb:
      (**(code **)(iVar4 + 0x5c))(iVar4,0xc,0);
      uVar11 = 0;
      sVar2 = 0x27;
      break;
    case 0xd:
      (**(code **)(iVar4 + 0x5c))(iVar4,0x10,0);
      uVar11 = 0;
      sVar2 = 0x28;
      break;
    case 0x16:
      (**(code **)(iVar4 + 0x5c))(iVar4,0x13,0);
      iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
      if (iVar4 == 0) {
        uVar11 = 3;
      }
      else {
        iVar7 = FUN_0c1ff808(iVar4,0x2cc52cf0);
        if ((iVar7 == 0) || (iVar12 = FUN_0c200298(), iVar12 == 0)) {
          uVar11 = 3;
        }
        else {
          uVar11 = (uint)*(ushort *)(iVar7 + 0x18);
        }
        FUN_0c1feff0(iVar4);
      }
      sVar2 = 0xf;
    }
    goto FUN_0c646830;
  }
  if (iVar4 != 5) {
    return (int *)0x0;
  }
  piVar6 = (int *)FUN_0c6467a4();
  if (piVar6 == (int *)0x0) {
LAB_0c6476a8:
    return piVar6;
  }
  piVar6 = (int *)(uVar11 - 1);
  switch(uVar11) {
  case 1:
    uVar11 = 0x15;
    break;
  default:
    goto LAB_0c6476a8;
  case 3:
    uVar11 = 0xf;
    break;
  case 6:
    uVar11 = 0;
    break;
  case 7:
    uVar11 = 0;
    sVar2 = 0x1a;
    goto FUN_0c646830;
  case 10:
    piVar6 = (int *)FUN_0c8fcb78();
    if (piVar6 != (int *)0x0) {
      return piVar6;
    }
    uVar11 = 0x2c;
    break;
  case 0xb:
    uVar11 = 0;
    sVar2 = 0x27;
    goto FUN_0c646830;
  case 0xd:
    uVar11 = 0;
    sVar2 = 0x28;
    goto FUN_0c646830;
  case 0xe:
    uVar11 = 0x10;
  }
  sVar2 = 0x16;
FUN_0c646830:
  if (sVar2 == 0xf) {
    iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar4 == 0) {
      uVar13 = 3;
    }
    else {
      iVar7 = FUN_0c1ff808(iVar4,0x2cc52cf0);
      if ((iVar7 == 0) || (iVar12 = FUN_0c200298(), iVar12 == 0)) {
        uVar13 = 3;
      }
      else {
        uVar13 = *(uint *)(iVar7 + 0x18);
      }
      FUN_0c1feff0(iVar4);
    }
    if (uVar11 == uVar13) {
      iVar4 = FUN_0c8fcc64(0xf,0);
      if (iVar4 != 0) {
        iVar4 = func_0x0c596e18(0x2011906e,0,0x80);
        *(undefined2 *)(iVar4 + -2) = 0xf;
        FUN_0c8f7474(0x20,0x2011906c,0);
        return (int *)0x1;
      }
      uVar8 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc52cf8,uVar8);
      FUN_0c1feff0(uVar8);
      piVar6 = (int *)FUN_0c20010c();
      if (piVar6 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_0c1ffbe0(piVar6,0x2ccd01b8,0x2cc1bd54);
      pcVar9 = *(code **)(iRam200eb21c + 0xb0);
      (*pcVar9)(0x2cc4b9b8,0x2cc52a50,piVar6);
      pcStack_18 = pcVar9;
      if (piVar6 == (int *)0x0) {
        return piVar6;
      }
      do {
        iVar4 = piVar6[3];
        piVar10 = (int *)*piVar6;
        if (-1 < iVar4 << 0x17) {
          if (piVar6[2] != 0) {
            FUN_0c1feff0();
            iVar4 = piVar6[3];
            if (iVar4 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar6[4] != 0) {
            (*pcRam200d2c80)();
            iVar4 = piVar6[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar4 << 0x16) && (piVar6[10] != 0)) {
          (*pcRam200d2c80)();
        }
        piVar3 = (int *)(*pcRam200d2c80)(piVar6);
        piVar6 = piVar10;
        if (piVar10 == (int *)0x0) {
          return piVar3;
        }
      } while( true );
    }
  }
  iVar4 = func_0x0c596de8(iVar5);
  iVar7 = func_0x0c596fa0(iVar5);
  iVar12 = *(int *)(iVar5 + 0x1c) + (iVar4 >> 1);
  iVar4 = *(int *)(iVar5 + 0x20) + (iVar7 >> 1);
  FUN_0c870834(auStack_138);
  uStack_130 = 0x33;
  iStack_114 = iVar12;
  iStack_110 = iVar4;
  func_0x0c596e18(auStack_190,0,0x2c);
  puStack_17c = &UNK_0c871e81;
  uStack_188 = 3;
  puStack_170 = &UNK_0c871f11;
  uStack_18c = (undefined2)uVar11;
  sStack_18a = sVar2;
  puStack_178 = auStack_138;
  (*pcRam200eae94)(auStack_190);
  piVar6 = (int *)(**(code **)(iRam200eade4 + 0x50))(0x100000,iVar12,iVar4);
  if (((sVar2 != 0x4f) && (sVar2 != 0x1a)) && ((sVar2 != 0x16 || (uVar11 != 0x2d)))) {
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


