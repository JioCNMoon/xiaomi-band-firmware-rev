// thermal_formula @ 0xc715559  (thumb)

/* WARNING: Possible PIC construction at 0x0c1ff008: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7155b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1ff00c) */
/* WARNING: Removing unreachable block (ram,0x0c7155b6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thermal_formula(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  int extraout_r3;
  int extraout_r3_00;
  int *piVar13;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar14;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *piVar15;
  int unaff_lr;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  int iStack_48;
  undefined1 auStack_44 [16];
  int *piStack_34;
  
  piVar6 = (int *)func_0x0c714bc8();
  uVar8 = _DAT_0c7156a8;
  uStack_58 = _DAT_0c7156a8;
  piStack_54 = param_2;
  piStack_50 = param_1;
  uVar7 = func_0x0ca4ef40(6,0,_DAT_0c715680,_DAT_0c71567c);
  iVar12 = (int)param_2 + -1;
  uVar3 = extraout_r2;
  switch(param_2) {
  case (int *)0x1:
    iVar9 = 3;
    break;
  case (int *)0x2:
    iVar9 = 6;
    break;
  case (int *)0x3:
    iVar9 = 0;
    break;
  case (int *)0x4:
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_58 = uVar8;
    piStack_54 = param_1;
    piStack_34 = param_1;
    func_0x0ca4ef40(6,0,uRam0c71568c,_DAT_0c71567c);
    uVar3 = (*(code *)*puRam0c715688)(auStack_44);
    return uVar3;
  case (int *)0x5:
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_58 = uVar8;
    piStack_54 = param_1;
    piStack_34 = param_1;
    func_0x0ca4ef40(6,0,uRam0c715684,_DAT_0c71567c);
    iVar9 = 5;
    unaff_lr = 0xc7155b7;
    uVar3 = extraout_r2_00;
    iVar12 = extraout_r3;
    unaff_r4 = param_2;
    unaff_r5 = param_1;
    unaff_r6 = piVar6;
    unaff_r7 = &iStack_48;
    unaff_r8 = uVar8;
    register0x00000054 = (BADSPACEBASE *)&uStack_58;
    break;
  default:
    if (param_2 == (int *)0x6) {
      uStack_58 = uVar8;
      piStack_54 = param_1;
      func_0x0ca4ef40(6,0,_DAT_0c715690,_DAT_0c71567c);
      piVar6 = (int *)func_0x0c20010c();
      uVar3 = _DAT_0c715698;
    }
    else {
      if (param_2 != (int *)0x8) {
        return uVar7;
      }
      uStack_58 = uVar8;
      func_0x0ca4ef40(6,0,_DAT_0c7156a0,_DAT_0c71567c);
      piVar6 = (int *)func_0x0c20010c();
      uVar3 = _DAT_0c7156a4;
    }
    (**(code **)(*(int *)(_DAT_0c715694 + 0x1c) + 0xa8))(_DAT_0c71569c,uVar3,piVar6);
    iVar12 = extraout_r3_00;
    piVar15 = (int *)register0x00000054;
SUB_0c1feff0:
    piVar4 = _DAT_0c1ff038;
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    piVar15[-1] = unaff_lr;
    piVar15[-2] = (int)unaff_r7;
    piVar15[-3] = (int)unaff_r6;
    piVar15[-4] = (int)unaff_r5;
    piVar15[-5] = (int)unaff_r4;
    unaff_r7 = piVar15 + -6;
    *unaff_r7 = iVar12;
    unaff_r5 = piVar6;
    do {
      iVar12 = unaff_r5[3];
      unaff_r4 = (int *)*unaff_r5;
      if (-1 < iVar12 << 0x17) {
        piVar6 = (int *)unaff_r5[2];
        if (piVar6 != (int *)0x0) goto code_r0x0c1ff008;
        if (unaff_r5[4] != 0) {
          (*(code *)piVar4[1])();
          iVar12 = unaff_r5[3];
        }
      }
      if ((-1 < iVar12 << 0x16) && (unaff_r5[10] != 0)) {
        (*(code *)piVar4[1])();
      }
      uVar3 = (*(code *)piVar4[1])(unaff_r5);
      unaff_r5 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return uVar3;
      }
    } while( true );
  }
  puVar2 = puRam0c714780;
  uVar8 = uRam0c714758;
  if (piVar6 == (int *)0x0) {
    return 0xffffffff;
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r4;
  uVar14 = (uint)*(byte *)((int)piVar6 + 0x3b);
  switch(iVar9) {
  case 0:
    if (uVar14 != 5) {
      if (uVar14 < 8) {
        iVar12 = iRam0c714754;
      }
      else {
        uVar3 = 0;
      }
      iVar9 = piVar6[1];
      if (uVar14 < 8) {
        uVar3 = *(undefined4 *)(iVar12 + uVar14 * 4);
      }
      *(undefined4 *)((int)register0x00000054 + -0x58) = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x54) = uRam0c71476c;
      *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714788;
      *(int *)((int)register0x00000054 + -0x5c) = iVar9;
      func_0x0ca4ef40(3,0,uRam0c71478c,uRam0c71475c);
      iVar12 = *piVar6;
      piVar6[0xb] = 0;
      piVar6[0xc] = 0;
      if (iVar12 == 0) {
        return 0xffffffff;
      }
      func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x4c),0,0x2c);
      pcVar11 = (code *)*puRam0c714798;
      *(undefined2 *)((int)register0x00000054 + -0x46) = *(undefined2 *)(iVar12 + 0x16);
      *(undefined4 *)((int)register0x00000054 + -0x40) = uRam0c714794;
      (*pcVar11)((undefined1 *)((int)register0x00000054 + -0x4c));
      return 0xffffffff;
    }
    *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714758;
    func_0x0ca4ef40(6,0,uRam0c714764,uRam0c71475c);
    cVar1 = *(char *)((int)piVar6 + 0x3a);
    *puRam0c714768 = 0;
    if (cVar1 != '\0') {
      *(int *)((int)register0x00000054 + -0x5c) = piVar6[1];
      *(undefined4 *)((int)register0x00000054 + -0x60) = uVar8;
      func_0x0ca4ef40(6,0,uRam0c714790,uRam0c71475c);
      func_0x0c714064(piVar6);
      return 0;
    }
    iVar12 = piVar6[1];
    *(undefined1 *)((int)piVar6 + 0x3b) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar8;
    *(int *)((int)register0x00000054 + -0x5c) = iVar12;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uRam0c714770;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uRam0c71476c;
    func_0x0ca4ef40(6,0,uRam0c714760,uRam0c71475c);
    iVar12 = piVar6[1];
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *(int *)((int)register0x00000054 + -0x48) = iVar12;
    func_0x0c8f7474(0x26,(undefined1 *)((int)register0x00000054 + -0x4c),1);
    piVar15 = piVar6 + 0x11;
    piVar4 = (int *)*piVar15;
    piVar13 = (int *)*piVar4;
    if (piVar4 == piVar15) {
      return 0;
    }
    while( true ) {
      if ((code *)piVar4[2] == (code *)0x0) {
        piVar10 = (int *)*piVar13;
      }
      else {
        (*(code *)piVar4[2])(piVar4,piVar6,piVar4[3]);
        piVar10 = (int *)*piVar13;
      }
      if (piVar13 == piVar15) break;
      piVar4 = piVar13;
      piVar13 = piVar10;
    }
    return 0;
  case 1:
    iVar12 = piVar6[1];
    uVar5 = func_0x0c5975d8(iVar12);
    if (0x62 < uVar5) {
      uVar5 = 99;
    }
    func_0x0c595e30(puVar2,iVar12,uVar5);
    *(int *)((int)register0x00000054 + -0x58) = iVar12;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714774;
    *(undefined1 **)((int)register0x00000054 + -0x5c) = puVar2;
    puVar2[uVar5] = 0;
    func_0x0ca4ef40(6,0,uRam0c714778,uRam0c71475c);
    if ((uVar14 != 0) && (uVar14 != 7)) {
      func_0x0c714388(piVar6[1],*(undefined1 *)((int)piVar6 + 0x3b),1);
      return 0xffffffff;
    }
    break;
  case 2:
    if ((6 < uVar14) || (-1 < (int)((0x52U >> uVar14) << 0x1f))) {
      func_0x0c714388(piVar6[1],uVar14,2);
      return 0xffffffff;
    }
    break;
  case 3:
    if (1 < uVar14 - 1) {
      func_0x0c714388(piVar6[1],uVar14,3);
      return 0xffffffff;
    }
    break;
  case 4:
    if ((uVar14 != 3) && (uVar14 != 5)) {
      func_0x0c714388(piVar6[1],uVar14,4);
      return 0xffffffff;
    }
    break;
  case 5:
    *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714774;
    func_0x0ca4ef40(6,0,uRam0c71477c,uRam0c71475c);
    *puRam0c714780 = 0;
    if (uVar14 < 5) {
      if (uVar14 == 0) {
code_r0x0c71467a:
        func_0x0c714388(piVar6[1],*(undefined1 *)((int)piVar6 + 0x3b),5);
        return 0xffffffff;
      }
    }
    else if (uVar14 != 6) goto code_r0x0c71467a;
    break;
  case 6:
    iVar12 = piVar6[1];
    if (uVar14 != 4) {
      if (uVar14 < 8) {
        uVar3 = *(undefined4 *)(iRam0c714754 + uVar14 * 4);
      }
      else {
        uVar3 = 0;
      }
      *(undefined4 *)((int)register0x00000054 + -0x58) = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x54) = uRam0c714784;
      *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714788;
      *(int *)((int)register0x00000054 + -0x5c) = iVar12;
      func_0x0ca4ef40(3,0,uRam0c71478c,uRam0c71475c);
      return 0xffffffff;
    }
    break;
  case 7:
    if (uVar14 != 0) {
      func_0x0c714388(piVar6[1],uVar14,7);
      return 0xffffffff;
    }
    break;
  default:
    *(undefined4 *)((int)register0x00000054 + -0x60) = uRam0c714758;
    *(int *)((int)register0x00000054 + -0x5c) = iVar9;
    func_0x0ca4ef40(3,0,uRam0c71479c,uRam0c71475c);
    return 0xffffffff;
  }
  uVar3 = uRam0c714758;
  iVar12 = piVar6[1];
  uVar8 = *(undefined4 *)(iRam0c714754 + iVar9 * 4);
  uVar7 = *(undefined4 *)(iRam0c714754 + uVar14 * 4);
  *(char *)((int)piVar6 + 0x3b) = (char)iVar9;
  *(undefined4 *)((int)register0x00000054 + -0x58) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0x54) = uVar8;
  *(undefined4 *)((int)register0x00000054 + -0x60) = uVar3;
  *(int *)((int)register0x00000054 + -0x5c) = iVar12;
  func_0x0ca4ef40(6,0,uRam0c714760,uRam0c71475c);
  iVar12 = piVar6[1];
  *(int *)((int)register0x00000054 + -0x4c) = iVar9;
  *(int *)((int)register0x00000054 + -0x48) = iVar12;
  func_0x0c8f7474(0x26,(undefined1 *)((int)register0x00000054 + -0x4c),1);
  return 0;
code_r0x0c1ff008:
  unaff_lr = 0xc1ff00d;
  unaff_r6 = piVar4;
  piVar15 = unaff_r7;
  goto SUB_0c1feff0;
}


