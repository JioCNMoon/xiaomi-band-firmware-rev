// FUN_0c66b69c @ 0xc66b69c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66b69c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar13;
  code *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  if (piRam2010702c == (int *)0x0) {
    return;
  }
  if ((char)piRam2010702c[0xe] == '\0') {
    return;
  }
  uStack_18 = param_4;
  piVar10 = (int *)func_0x0c595db0(param_2);
  piVar3 = piRam2010702c;
  if (piVar10 == (int *)0x0) {
    return;
  }
  if (piRam2010702c == (int *)0x0) {
    return;
  }
  iVar13 = *piRam2010702c;
  if (iVar13 == 0) {
    return;
  }
  if (piRam2010702c[0xd] == 0) {
    return;
  }
  iVar17 = piVar10[1];
  iVar16 = piVar10[2];
  iVar11 = piVar10[3];
  piRam2010702c[1] = *piVar10;
  piVar3[2] = iVar17;
  piVar3[3] = iVar16;
  piVar3[4] = iVar11;
  piVar3[5] = piVar10[4];
  uVar12 = (uint)*(byte *)((int)piVar10 + 9);
  switch(uVar12) {
  case 0:
    uVar12 = piVar10[1] - 1;
    if (99 < uVar12) {
      iVar11 = *(int *)(iVar13 + 0x10);
      iVar13 = FUN_0ca41974(0x2cc5ab94);
      if (iVar11 == 0) {
        return;
      }
      if (iVar13 == 0) {
        return;
      }
      func_0x0c595c20();
      iVar16 = func_0x0c596100(iVar11,0,0x5a);
      iStack_28 = iVar16;
      iVar17 = func_0x0c596100(iVar11,0,0x5b);
      iStack_28 = iVar17;
      iVar9 = func_0x0c596100(iVar11,0,0x5c);
      iStack_28 = iVar9;
      uVar8 = func_0x0c596100(iVar11,0,1);
      iStack_24 = 0;
      iStack_28 = 0;
      func_0x0c596f78(&iStack_28,iVar13,iVar16,iVar17,iVar9,uVar8,0);
      iVar13 = *(int *)(iVar16 + 0xc) + iVar9;
      if (0 < iVar13) {
        iVar13 = (iVar9 + iStack_24) / iVar13;
        if (2 < iVar13) {
          uVar8 = 0xffffffea;
          goto LAB_0c66b22a;
        }
        if (iVar13 == 2) {
          uVar8 = 0xffffffd7;
          goto LAB_0c66b22a;
        }
      }
      uVar8 = 0xffffffc5;
LAB_0c66b22a:
      func_0x0c597290(iVar11,5,0,uVar8);
      return;
    }
  case 9:
  case 10:
  case 0xc:
  case 0xd:
    if (piVar3[0xc] != 0) {
      func_0x0c596ec8();
      iVar13 = 0;
      piRam2010702c[0xc] = 0;
      uVar12 = extraout_r1;
    }
    bVar2 = false;
FUN_0c66ae14:
    FUN_0c65e884(0,uVar12,iVar13,uStack_18);
    FUN_0c8a9ea4(0x2cc57734);
    (**(code **)(piRam2010702c[0xd] + 0x18))();
    (**(code **)(piRam2010702c[0xd] + 0x30))();
    if ((piRam2010702c[1] != 0) && (*(char *)((int)piRam2010702c + 0xd) == '\0')) {
      func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
      piVar3 = piRam2010702c;
      *(undefined4 *)(*piRam2010702c + 4) = 0;
      *(undefined4 *)(*piVar3 + 0x10) = 0;
      *(undefined4 *)(*piVar3 + 0x14) = 0;
      iVar13 = piVar3[0xd];
      if (iVar13 == 0) {
        return;
      }
      if (*piVar3 == 0) {
        return;
      }
      (**(code **)(iVar13 + 0x28))(iVar13,1);
      puVar15 = (undefined4 *)*piRam2010702c;
      piRam2010702c[8] = 1;
      uVar8 = func_0x0c5965a8(*puVar15);
      piVar3 = piRam2010702c;
      puVar15[6] = uVar8;
      uVar8 = func_0x0c597170(*(undefined4 *)*piVar3);
      func_0x0c596180(uVar8,1);
      func_0x0c595b38(uVar8,2,0);
      uVar4 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar8,uVar4,0);
      bVar1 = *(byte *)(piRam2010702c + 2);
      if (bVar1 < 0x1a) {
        func_0x0c5963e8(*(undefined4 *)(*piRam2010702c + 0x18),0x2cc5a4b8);
        uVar4 = 0x2cc5a4e4;
      }
      else {
        uVar4 = *(undefined4 *)(*piRam2010702c + 0x18);
        if (bVar1 < 0x33) {
          func_0x0c5963e8(uVar4,0x2cc5a4fc);
          uVar4 = 0x2cc5a524;
        }
        else if (bVar1 < 0x51) {
          func_0x0c5963e8(uVar4,0x2cc5a53c);
          uVar4 = 0x2cc5a568;
        }
        else {
          func_0x0c5963e8(uVar4,0x2cc5a580);
          uVar4 = 0x2cc5a5ac;
        }
      }
      uVar4 = FUN_0ca41974(uVar4);
      func_0x0c5973b8(uVar8,uVar4,bVar1);
      func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x18),2,0);
      iVar13 = func_0x0c597298(uVar8);
      if (iVar13 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc40c,0x2cbda5e4);
      }
      else {
        iVar13 = func_0x0c596478();
        func_0x0c5973a8(uVar8,iVar13 + -1);
      }
      func_0x0c5974f0(uVar8);
      uVar4 = func_0x0c5971a8(uVar8);
      uVar5 = func_0x0c596100(uVar8,0,0x5a);
      iStack_24 = uVar5;
      uVar6 = func_0x0c596100(uVar8,0,0x5b);
      iStack_24 = uVar6;
      uVar7 = func_0x0c5975d8(uVar4);
      iVar13 = func_0x0c596920(uVar4,uVar7,uVar5,uVar6,8);
      func_0x0c5964c0(uVar8,0x144);
      if (iVar13 < 0x145) {
        uVar4 = 0;
      }
      else {
        uVar4 = 3;
      }
      func_0x0c596ca0(uVar8,uVar4);
      func_0x0c597290(uVar8,2,0,0x124);
      uVar8 = FUN_0c8753e0(*(undefined4 *)*piRam2010702c);
      func_0x0c596248(uVar8,0x148,0x58);
      iStack_24 = CONCAT13(iStack_24._3_1_,0xffffff);
      FUN_0c87552c(uVar8,iStack_24);
      func_0x0c596f60(uVar8,0x1e,0);
      uVar4 = FUN_0ca41974(uRam2cdcba04);
      FUN_0c8755f8(uVar8,0x2cbe8de4,uVar4);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar8,uVar4,0);
      iStack_28 = CONCAT13(iStack_28._3_1_,0xffffff);
      FUN_0c875540(uVar8,iStack_28);
      func_0x0c595e50(uVar8,_FUN_0c66b120,7,0);
      func_0x0c597290(uVar8,5,0,0xfffffffc);
      iVar13 = piRam2010702c[0xd];
      if (iVar13 == 0) {
        return;
      }
      iVar11 = piRam2010702c[2];
      pcVar14 = *(code **)(iVar13 + 0x3c);
      uVar8 = FUN_0c66a8a8();
      (*pcVar14)(iVar13,1,iVar11,uVar8);
      (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
      uVar8 = 7;
      goto LAB_0c66b0c8;
    }
    func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
    piVar3 = piRam2010702c;
    *(undefined4 *)(*piRam2010702c + 4) = 0;
    *(undefined4 *)(*piVar3 + 0x10) = 0;
    *(undefined4 *)(*piVar3 + 0x14) = 0;
    if (piVar3[0xd] == 0) {
      return;
    }
    uVar12 = (uint)*(byte *)((int)piVar3 + 0xd);
    FUN_0ca4ef40(6,0,0x2cc5aac4,0x2cc57734,0x2cdcc400,uVar12);
    switch(*(undefined1 *)((int)piRam2010702c + 0xd)) {
    case 6:
    case 10:
      FUN_0ca41974(0x2cc5aaf4);
      break;
    default:
LAB_0c66b0e2:
      FUN_0ca41974(0x2cc5a458);
      break;
    case 8:
    case 0xc:
      FUN_0ca41974(0x2cc5ab1c);
      break;
    case 9:
      FUN_0ca41974(0x2cc5ab08);
      break;
    case 0xb:
      if (bVar2) goto LAB_0c66b0e2;
      FUN_0ca41974(0x2cc5aae0);
      break;
    case 0xd:
      FUN_0ca41974(0x2cc5888c);
    }
    piRam2010702c[8] = 2;
    iVar13 = FUN_0c66a938();
    if (iVar13 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734,0x2cdcc400,uVar12);
    }
    else {
      iVar13 = piRam2010702c[0xd];
      if (iVar13 != 0) {
        pcVar14 = *(code **)(iVar13 + 0x3c);
        uVar8 = FUN_0c66a8a8();
        (*pcVar14)(iVar13,0,0,uVar8);
        (**(code **)(piRam2010702c[0xd] + 0x20))(piRam2010702c[0xd],6);
        uVar8 = 8;
LAB_0c66b0c8:
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],uVar8);
        return;
      }
    }
    return;
  case 5:
    iVar11 = *(int *)(iVar13 + 0x10);
    iVar13 = FUN_0ca41974(0x2cc5abac);
    if ((iVar11 != 0) && (iVar13 != 0)) {
      FUN_0c66b1a4(iVar11,iVar13);
    }
    if (piRam2010702c[9] != (uint)*(byte *)((int)piVar10 + 9)) {
      uVar8 = 2;
      iVar13 = piRam2010702c[0xd];
code_r0x0c66b768:
      (**(code **)(iVar13 + 0x40))(iVar13,uVar8);
      piRam2010702c[9] = (uint)*(byte *)((int)piVar10 + 9);
      return;
    }
    break;
  case 6:
    iVar11 = *(int *)(iVar13 + 0x10);
    iVar13 = FUN_0ca41974(0x2cc5abc4);
    if ((iVar11 != 0) && (iVar13 != 0)) {
      FUN_0c66b1a4(iVar11,iVar13);
    }
    if (piRam2010702c[9] != (uint)*(byte *)((int)piVar10 + 9)) {
      uVar8 = 3;
      iVar13 = piRam2010702c[0xd];
      goto code_r0x0c66b768;
    }
    break;
  case 7:
    iVar11 = *(int *)(iVar13 + 0x10);
    iVar13 = FUN_0ca41974(0x2cc5abdc);
    if ((iVar11 != 0) && (iVar13 != 0)) {
      FUN_0c66b1a4(iVar11,iVar13);
    }
    if (piRam2010702c[9] != (uint)*(byte *)((int)piVar10 + 9)) {
      uVar8 = 1;
      iVar13 = piRam2010702c[0xd];
      goto code_r0x0c66b768;
    }
    break;
  case 8:
    iVar11 = *(int *)(iVar13 + 0x10);
    iVar13 = FUN_0ca41974(0x2cc5abac);
    if ((iVar11 != 0) && (iVar13 != 0)) {
      FUN_0c66b1a4(iVar11,iVar13);
    }
    if (piRam2010702c[9] != (uint)*(byte *)((int)piVar10 + 9)) {
      uVar8 = 4;
      iVar13 = piRam2010702c[0xd];
      goto code_r0x0c66b768;
    }
    break;
  case 0xb:
    if (piVar3[0xc] != 0) {
      func_0x0c596ec8();
      iVar13 = 0;
      piRam2010702c[0xc] = 0;
      uVar12 = extraout_r1_00;
    }
    bVar2 = true;
    goto FUN_0c66ae14;
  }
  return;
}


