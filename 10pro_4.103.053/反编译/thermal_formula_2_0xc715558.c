// thermal_formula_2 @ 0xc715558  (thumb)

int * thermal_formula_2(undefined4 param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_34;
  
  piVar5 = (int *)FUN_0c714bc8();
  uVar8 = 0x2cc7c6f8;
  iVar9 = param_2;
  uVar10 = param_1;
  piVar6 = (int *)FUN_0ca4ef40(6,0,0x2cc7c6f8,0x2cc452d0,0x2cdd6988,param_2,param_1);
  iVar11 = param_2 + -1;
  uStack_34 = param_1;
  switch(param_2) {
  case 1:
    uVar7 = 3;
    break;
  case 2:
    uVar7 = 6;
    break;
  case 3:
    uVar7 = 0;
    break;
  case 4:
    func_0x0c596e18(auStack_44,0,0x2c);
    FUN_0ca4ef40(6,0,0x2cc7c718,0x2cc452d0,0x2cdd6988,param_1,uVar10);
    piVar5 = (int *)(*pcRam200eae90)(auStack_44);
    return piVar5;
  case 5:
    func_0x0c596e18(auStack_44,0,0x2c);
    FUN_0ca4ef40(6,0,0x2cc7c73c,0x2cc452d0,0x2cdd6988,param_1,uVar10);
    FUN_0c7144c8(piVar5,5);
    piVar5 = (int *)(*pcRam200eae90)(auStack_44);
    return piVar5;
  default:
    if (param_2 == 6) {
      FUN_0ca4ef40(6,0,0x2cc7c758,0x2cc452d0,0x2cdd6988,param_1,uVar10);
      piVar5 = (int *)FUN_0c20010c();
      uVar8 = 0x2cc7c780;
    }
    else {
      if (param_2 != 8) {
        return piVar6;
      }
      FUN_0ca4ef40(6,0,0x2cc7c798,0x2cc452d0,0x2cdd6988,iVar9,uVar10);
      piVar5 = (int *)FUN_0c20010c();
      uVar8 = 0x2cc7c7b0;
    }
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,uVar8,piVar5);
    if (piVar5 == (int *)0x0) {
      return piVar5;
    }
    do {
      iVar9 = piVar5[3];
      piVar6 = (int *)*piVar5;
      if (-1 < iVar9 << 0x17) {
        if (piVar5[2] != 0) {
          FUN_0c1feff0();
          iVar9 = piVar5[3];
          if (iVar9 << 0x17 < 0) goto LAB_0c1ff01c;
        }
        if (piVar5[4] != 0) {
          (*pcRam200d2c80)();
          iVar9 = piVar5[3];
        }
      }
LAB_0c1ff01c:
      if ((-1 < iVar9 << 0x16) && (piVar5[10] != 0)) {
        (*pcRam200d2c80)();
      }
      piVar2 = (int *)(*pcRam200d2c80)(piVar5);
      piVar5 = piVar6;
      if (piVar6 == (int *)0x0) {
        return piVar2;
      }
    } while( true );
  }
  if (piVar5 == (int *)0x0) {
    return (int *)0xffffffff;
  }
  uVar13 = (uint)*(byte *)((int)piVar5 + 0x3b);
  switch(uVar7) {
  case 0:
    if (uVar13 == 5) {
      FUN_0ca4ef40(6,0,0x2cc7c050,0x2cc452d0,0x2cdd6828);
      bVar1 = *(byte *)((int)piVar5 + 0x3a);
      uRam2010a44c = 0;
      if (bVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc7c080,0x2cc452d0,0x2cdd6828,piVar5[1]);
        FUN_0c714064(piVar5);
        return (int *)0x0;
      }
      *(byte *)((int)piVar5 + 0x3b) = bVar1;
      FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0,0x2cdd6828,piVar5[1],0x2cc7c0e4,0x2cbfa924);
      uStack_48 = piVar5[1];
      uStack_4c = (uint)bVar1;
      FUN_0c8f7474(0x26,&uStack_4c,1);
      piVar6 = piVar5 + 0x11;
      piVar2 = (int *)*piVar6;
      piVar12 = (int *)*piVar2;
      do {
        bVar14 = piVar2 == piVar6;
        piVar3 = piVar2;
        piVar2 = piVar12;
        if (bVar14) {
          return (int *)0x0;
        }
        while ((code *)piVar3[2] == (code *)0x0) {
          bVar14 = piVar2 == piVar6;
          piVar3 = piVar2;
          piVar2 = (int *)*piVar2;
          if (bVar14) {
            return (int *)0x0;
          }
        }
        (*(code *)piVar3[2])(piVar3,piVar5,piVar3[3]);
        piVar12 = (int *)*piVar2;
      } while( true );
    }
    if (uVar13 < 8) {
      iVar11 = 0x2cdd6840;
    }
    else {
      uVar8 = 0;
    }
    if (uVar13 < 8) {
      uVar8 = *(undefined4 *)(iVar11 + uVar13 * 4);
    }
    FUN_0ca4ef40(3,0,0x2cc7bfc0,0x2cc452d0,0x2cdd6808,piVar5[1],uVar8,0x2cbfa924);
    iVar9 = *piVar5;
    piVar5[0xb] = 0;
    piVar5[0xc] = 0;
    if (iVar9 == 0) {
      return (int *)0xffffffff;
    }
    func_0x0c596e18(&uStack_4c,0,0x2c);
    uStack_48 = CONCAT22(*(undefined2 *)(iVar9 + 0x16),(undefined2)uStack_48);
    uStack_40 = 0x200eaec8;
    (*pcRam200eae90)(&uStack_4c);
    return (int *)0xffffffff;
  case 1:
    iVar9 = piVar5[1];
    uVar4 = func_0x0c5975d8(iVar9);
    if (0x62 < uVar4) {
      uVar4 = 99;
    }
    func_0x0c595e30(0x2010a3dc,iVar9,uVar4);
    *(undefined1 *)(uVar4 + 0x2010a3dc) = 0;
    FUN_0ca4ef40(6,0,0x2cc7c00c,0x2cc452d0,0x2cdd6814,0x2010a3dc,iVar9);
    if ((uVar13 != 0) && (uVar13 != 7)) {
      FUN_0c714388(piVar5[1],*(undefined1 *)((int)piVar5 + 0x3b),1);
      return (int *)0xffffffff;
    }
    break;
  case 2:
    if ((6 < uVar13) || (-1 < (int)((0x52U >> uVar13) << 0x1f))) {
      FUN_0c714388(piVar5[1],uVar13,2);
      return (int *)0xffffffff;
    }
    break;
  case 3:
    if (1 < uVar13 - 1) {
      FUN_0c714388(piVar5[1],uVar13,3);
      return (int *)0xffffffff;
    }
    break;
  case 4:
    if ((uVar13 != 3) && (uVar13 != 5)) {
      FUN_0c714388(piVar5[1],uVar13,4);
      return (int *)0xffffffff;
    }
    break;
  case 5:
    FUN_0ca4ef40(6,0,0x2cc7c030,0x2cc452d0,0x2cdd6814);
    uRam2010a3dc = 0;
    if (uVar13 < 5) {
      if (uVar13 == 0) {
LAB_0c71467a:
        FUN_0c714388(piVar5[1],*(undefined1 *)((int)piVar5 + 0x3b),5);
        return (int *)0xffffffff;
      }
    }
    else if (uVar13 != 6) goto LAB_0c71467a;
    break;
  case 6:
    if (uVar13 != 4) {
      if (uVar13 < 8) {
        uVar8 = *(undefined4 *)(uVar13 * 4 + 0x2cdd6840);
      }
      else {
        uVar8 = 0;
      }
      FUN_0ca4ef40(3,0,0x2cc7bfc0,0x2cc452d0,0x2cdd6808,piVar5[1],uVar8,0x2cbf715c);
      return (int *)0xffffffff;
    }
    break;
  case 7:
    if (uVar13 != 0) {
      FUN_0c714388(piVar5[1],uVar13,7);
      return (int *)0xffffffff;
    }
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc7c0a8,0x2cc452d0,0x2cdd6828,uVar7);
    return (int *)0xffffffff;
  }
  uVar8 = *(undefined4 *)(uVar7 * 4 + 0x2cdd6840);
  uVar10 = *(undefined4 *)(uVar13 * 4 + 0x2cdd6840);
  *(char *)((int)piVar5 + 0x3b) = (char)uVar7;
  FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0,0x2cdd6828,piVar5[1],uVar10,uVar8);
  uStack_48 = piVar5[1];
  uStack_4c = uVar7;
  FUN_0c8f7474(0x26,&uStack_4c,1);
  return (int *)0x0;
}


