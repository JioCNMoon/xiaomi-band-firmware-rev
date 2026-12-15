// FUN_0c7edb80 @ 0xc7edb80  (thumb)

void FUN_0c7edb80(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iStack_8c;
  undefined4 *puStack_84;
  char cStack_76;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *apuStack_68 [16];
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  
  piVar14 = (int *)puRam20112314[2];
  func_0x0c5972e8();
  uVar6 = func_0x0c597210(param_1,0);
  uVar6 = FUN_0c77e064(param_1,uVar6);
  func_0x0c596cf0(uVar6,0x20);
  func_0x0c5961c0(uVar6,0xc);
  if (*piVar14 == 0x50) {
    iVar7 = FUN_0ca41974(0x2cca54f4);
  }
  else if (*piVar14 == 0x31) {
    iVar7 = FUN_0ca41974(0x2cca5508);
  }
  else {
    iVar7 = FUN_0c7ee194();
    if ((iVar7 == 0) && (iVar7 = puRam20112314[1], iVar7 != 0)) {
      iVar7 = FUN_0c7a0e3c(0,*piVar14,9);
      iStack_1c = iVar7;
    }
  }
  uStack_28 = 0;
  uVar8 = FUN_0c89e6e4(uVar6,iVar7,1,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
  FUN_0c5f9860(uVar8,uStack_20);
  iVar7 = FUN_0c7ee270(uVar6,0,piVar14,puRam20112314[1]);
  if (iVar7 != 0) {
    iVar9 = FUN_0c5f7a38();
    if (iVar9 == 0) {
      func_0x0c595e50(iVar7,&UNK_0c7ede31,7,piVar14);
    }
    else {
      func_0x0c596cf0(iVar9,0x4000);
      func_0x0c5964b8(iVar9,2);
      func_0x0c595e50(iVar9,&UNK_0c7ede31,7,piVar14);
    }
    func_0x0c597290(iVar7,2,0,0x38);
  }
  iVar9 = *(int *)puRam20112314[2];
  uVar8 = FUN_0c77e064(uVar6,0);
  func_0x0c596670(uVar8,0x200007d1);
  func_0x0c596ac8(uVar8,iVar7,0xe,0,8);
  apuStack_68[0] = (undefined4 *)0x0;
  puVar12 = (undefined4 *)puRam20112314[1];
  if (puRam20112314 == (undefined4 *)0x0) goto LAB_0c7ed66c;
  if (puVar12 == (undefined4 *)0x0) {
    iVar9 = *(int *)puRam20112314[2];
LAB_0c7ed688:
    switch(iVar9) {
    case 6:
      uVar15 = 0x2cc94e84;
      break;
    case 7:
      uVar15 = 0x2cc90730;
      break;
    case 8:
      uVar15 = 0x2cc90468;
      break;
    default:
      apuStack_68[0] = (undefined4 *)0x0;
      if (puRam20112314 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)puRam20112314[1];
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
          uVar15 = 0;
          goto LAB_0c7ed6ee;
        }
        uVar15 = 0;
        goto LAB_0c7ed6de;
      }
      uVar15 = 0;
      puVar10 = puRam20112314;
      goto LAB_0c7ed6ee;
    case 10:
      uVar15 = 0x2cc94adc;
      break;
    case 0xb:
      uVar15 = 0x2cca5164;
      break;
    case 0x1c:
      uVar15 = 0x2cca514c;
    }
    uVar15 = FUN_0ca41974(uVar15);
    apuStack_68[0] = (undefined4 *)0x0;
    puVar10 = puRam20112314;
    if ((puRam20112314 == (undefined4 *)0x0) ||
       (puVar10 = (undefined4 *)puRam20112314[1], puVar10 == (undefined4 *)0x0)) {
LAB_0c7ed7c4:
      apuStack_68[0] = (undefined4 *)((uint)apuStack_68[0] & 0xffffff00);
      if ((puVar12 != (undefined4 *)0x0) &&
         (((**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar12,apuStack_68),
          ((uint)apuStack_68[0] & 0xff) != 0 && (puVar10 != (undefined4 *)0x0)))) {
        iVar17 = FUN_0c5f6ed4(uVar8);
        FUN_0c5f6f20(iVar17,0,uVar15,puVar10,0,0,3);
        FUN_0c5f7ad4(iVar17,1);
        FUN_0c7ee564(iVar17,3);
        *(undefined4 *)(iVar17 + 0x18) = puRam20112314[2];
        if (iVar9 == 0xb) {
          uVar6 = 0xc7ed371;
        }
        else if (iVar9 == 0x1c) {
          uVar6 = 0xc7ed371;
        }
        else {
          uVar6 = 0xc7ed389;
        }
        iVar7 = FUN_0c5f7a38(iVar17);
        if (iVar7 == 0) {
          func_0x0c595e50(iVar17,uVar6,7,*puVar12);
        }
        else {
          func_0x0c596cf0(iVar7,0x4000);
          func_0x0c5964b8(iVar7,2);
          func_0x0c595e50(iVar7,uVar6,7,*puVar12);
        }
        func_0x0c595d88(uVar8,0);
        func_0x0c597290(iVar17,2,0);
        goto LAB_0c7ed878;
      }
    }
    else {
LAB_0c7ed6de:
      apuStack_68[0] = (undefined4 *)0x0;
      (*(code *)puVar10[0x37])(puVar10,puVar12,apuStack_68);
      puVar10 = apuStack_68[0];
LAB_0c7ed6ee:
      if ((iVar9 != 0xe) && (iVar9 != 0x1b)) goto LAB_0c7ed7c4;
    }
LAB_0c7ed6fa:
    func_0x0c595d88(uVar6,0x5a,0);
    iVar17 = iVar7;
  }
  else {
    (*(code *)puVar12[0x36])(puVar12,0x42,apuStack_68);
    if (apuStack_68[0] == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)puRam20112314[1];
LAB_0c7ed66c:
      iVar9 = *(int *)puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      if (puVar12 != (undefined4 *)0x0) {
        (*(code *)puVar12[0x36])(puVar12,iVar9,apuStack_68);
        puVar12 = apuStack_68[0];
      }
      goto LAB_0c7ed688;
    }
    puVar12 = (undefined4 *)puRam20112314[1];
    iVar17 = *(int *)puRam20112314[2];
    if (iVar9 != 6) goto LAB_0c7ed66c;
    apuStack_68[0] = (undefined4 *)0x0;
    if (puVar12 != (undefined4 *)0x0) {
      (*(code *)puVar12[0x36])(puVar12,iVar17,apuStack_68);
      puVar12 = apuStack_68[0];
    }
    if ((iVar17 == 0xe) || (iVar17 == 0x1b)) goto LAB_0c7ed6fa;
    cStack_76 = '\0';
    (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar12,&cStack_76);
    if ((cStack_76 == '\0') || (iVar9 = FUN_0c798348(), iVar9 == 0)) goto LAB_0c7ed6fa;
    iStack_74 = 0;
    iVar17 = puRam20112314[1];
    if (iVar17 != 0) {
      (**(code **)(iVar17 + 0xe0))(iVar17,6,&iStack_74);
    }
    iVar2 = FUN_0c79837c();
    if (iVar2 == 0) goto LAB_0c7ed6fa;
    puStack_84 = (undefined4 *)(iVar9 + -4);
    iVar16 = 0;
    iStack_8c = 0;
    iVar9 = 0;
    do {
      iVar17 = iVar9;
      if (iStack_74 <= iStack_8c) break;
      puStack_84 = puStack_84 + 1;
      uVar13 = *puStack_84;
      uVar15 = puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      iVar3 = puRam20112314[1];
      if ((iVar3 != 0) &&
         ((**(code **)(iVar3 + 0xd8))(iVar3,uVar13,apuStack_68), puVar12 = apuStack_68[0],
         apuStack_68[0] != (undefined4 *)0x0)) {
        uStack_75 = 0;
        (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],apuStack_68[0],&uStack_75);
        func_0x0c596e18(apuStack_68,0,0x40);
        uVar4 = FUN_0c7a0e3c(puVar12,uVar13,9);
        iStack_70 = 0;
        uStack_6c = uVar4;
        if ((puRam20112314 != (undefined4 *)0x0) &&
           ((iVar17 = puRam20112314[1], iVar17 != 0 &&
            ((**(code **)(iVar17 + 0xdc))(iVar17,puVar12,&iStack_70), iStack_70 != 0)))) {
          FUN_0ca4ecfc(apuStack_68,iStack_70,0x40);
        }
        uVar1 = uStack_75;
        uVar5 = FUN_0c7ee4bc(uVar8);
        iVar17 = FUN_0c5f6ed4(uVar8);
        FUN_0c5f6f20(iVar17,0,uVar4,apuStack_68,0,0,5);
        *(undefined4 *)(iVar17 + 0x18) = uVar15;
        iVar3 = FUN_0c5f7a38(iVar17);
        if (iVar3 != 0) {
          FUN_0c88e544(uVar5,iVar3);
        }
        iVar3 = FUN_0c5f7a38(iVar17);
        if (iVar3 != 0) {
          FUN_0c88e5a8(iVar3,uVar1);
        }
        FUN_0c7ee6bc(iVar17,5);
        iVar3 = FUN_0c5f7a38(iVar17);
        if (iVar3 == 0) {
          func_0x0c595e50(iVar17,0xc7ed265,7,uVar13);
          FUN_0c7ee564(iVar17,3);
          if (iVar9 == 0) goto LAB_0c7edb12;
LAB_0c7ed9e4:
          func_0x0c596ac8(iVar17,iVar9,0xe,0,8);
        }
        else {
          func_0x0c596cf0(iVar3,0x4000);
          func_0x0c5964b8(iVar3,2);
          func_0x0c595e50(iVar3,0xc7ed265,7,uVar13);
          FUN_0c7ee564(iVar17,3);
          if (iVar9 != 0) goto LAB_0c7ed9e4;
LAB_0c7edb12:
          func_0x0c595d88(uVar8,iVar9,iVar9);
          func_0x0c597290(iVar17,2,iVar9,iVar9);
        }
        iStack_8c = iStack_8c + 1;
      }
      iVar16 = iVar16 + 1;
      iVar9 = iVar17;
    } while (iVar2 != iVar16);
    if (iVar17 == 0) goto LAB_0c7ed6fa;
LAB_0c7ed878:
    func_0x0c596670(iVar17,0x200007d1);
    func_0x0c596730(iVar17,0x70,0);
  }
  uVar11 = *(uint *)puRam20112314[2];
  if (uVar11 < 0x20) {
    if (uVar11 < 6) {
      return;
    }
    switch(uVar11) {
    case 6:
      iVar7 = FUN_0ca41974(0x2cca5408);
      break;
    case 7:
      iVar7 = FUN_0ca41974(0x2cca542c);
      break;
    case 8:
      iVar7 = FUN_0ca41974(0x2cca544c);
      break;
    case 9:
      iVar7 = FUN_0ca41974(0x2cca522c);
      break;
    case 10:
      iVar7 = FUN_0ca41974(0x2cca546c);
      break;
    case 0xb:
      iVar7 = FUN_0ca41974(0x2cca548c);
      break;
    default:
      goto LAB_0c7ed79e;
    case 0xe:
      iVar7 = FUN_0ca41974(0x2cca53ec);
      break;
    case 0x1b:
      iVar7 = FUN_0ca41974(0x2cca54ac);
      break;
    case 0x1f:
      goto code_r0x0c7ed758;
    }
  }
  else {
    if (uVar11 != 0x203) {
      return;
    }
code_r0x0c7ed758:
    iVar7 = FUN_0ca41974(0x2cca54d0);
  }
  if (iVar7 != 0) {
    uVar6 = func_0x0c597170(uVar8);
    FUN_0c909364(uVar6,0x20119f5c,0x66,0);
    func_0x0c5964c0(uVar6,0x130);
    func_0x0c596ca0(uVar6,0);
    func_0x0c595c20(uVar6,iVar7);
    func_0x0c596ac8(uVar6,iVar17,0xe,0,0xc);
  }
LAB_0c7ed79e:
  return;
}


