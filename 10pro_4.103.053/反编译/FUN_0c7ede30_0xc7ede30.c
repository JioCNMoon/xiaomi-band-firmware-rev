// FUN_0c7ede30 @ 0xc7ede30  (thumb)

void FUN_0c7ede30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iStack_8c;
  undefined4 *puStack_84;
  char cStack_76;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *apuStack_68 [18];
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  iVar8 = func_0x0c5971f8();
  iVar9 = func_0x0c597298();
  iVar10 = func_0x0c596e28(iVar9,0x2cdc4534);
  if (iVar10 != 0) {
    iVar8 = iVar9;
  }
  func_0x0c5976f0(param_1);
  uVar11 = func_0x0c597298(iVar8);
  cVar2 = func_0x0c596478();
  do {
    if (cVar2 == '\0') goto FUN_0c7ed5fc;
    uVar3 = func_0x0c597210(uVar11,cVar2 + -1);
    iVar9 = func_0x0c596e28(uVar3,0x2cdfaec0);
    cVar2 = cVar2 + -1;
  } while (iVar9 == 0);
  func_0x0c597748(uVar3);
FUN_0c7ed5fc:
  iVar9 = *(int *)puRam20112314[2];
  uVar3 = FUN_0c77e064(uVar11,0);
  func_0x0c596670(uVar3,0x200007d1);
  func_0x0c596ac8(uVar3,iVar8,0xe,0,8);
  apuStack_68[0] = (undefined4 *)0x0;
  puVar14 = (undefined4 *)puRam20112314[1];
  if (puRam20112314 == (undefined4 *)0x0) goto LAB_0c7ed66c;
  if (puVar14 == (undefined4 *)0x0) {
    iVar9 = *(int *)puRam20112314[2];
LAB_0c7ed688:
    switch(iVar9) {
    case 6:
      uVar16 = 0x2cc94e84;
      break;
    case 7:
      uVar16 = 0x2cc90730;
      break;
    case 8:
      uVar16 = 0x2cc90468;
      break;
    default:
      apuStack_68[0] = (undefined4 *)0x0;
      if (puRam20112314 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)puRam20112314[1];
        if (puVar12 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)0x0;
          uVar16 = 0;
          goto LAB_0c7ed6ee;
        }
        uVar16 = 0;
        goto LAB_0c7ed6de;
      }
      uVar16 = 0;
      puVar12 = puRam20112314;
      goto LAB_0c7ed6ee;
    case 10:
      uVar16 = 0x2cc94adc;
      break;
    case 0xb:
      uVar16 = 0x2cca5164;
      break;
    case 0x1c:
      uVar16 = 0x2cca514c;
    }
    uVar16 = FUN_0ca41974(uVar16);
    apuStack_68[0] = (undefined4 *)0x0;
    puVar12 = puRam20112314;
    if ((puRam20112314 == (undefined4 *)0x0) ||
       (puVar12 = (undefined4 *)puRam20112314[1], puVar12 == (undefined4 *)0x0)) {
LAB_0c7ed7c4:
      apuStack_68[0] = (undefined4 *)((uint)apuStack_68[0] & 0xffffff00);
      if ((puVar14 != (undefined4 *)0x0) &&
         (((**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar14,apuStack_68),
          ((uint)apuStack_68[0] & 0xff) != 0 && (puVar12 != (undefined4 *)0x0)))) {
        iVar10 = FUN_0c5f6ed4(uVar3);
        FUN_0c5f6f20(iVar10,0,uVar16,puVar12,0,0,3);
        FUN_0c5f7ad4(iVar10,1);
        FUN_0c7ee564(iVar10,3);
        *(undefined4 *)(iVar10 + 0x18) = puRam20112314[2];
        if (iVar9 == 0xb) {
          uVar11 = 0xc7ed371;
        }
        else if (iVar9 == 0x1c) {
          uVar11 = 0xc7ed371;
        }
        else {
          uVar11 = 0xc7ed389;
        }
        iVar8 = FUN_0c5f7a38(iVar10);
        if (iVar8 == 0) {
          func_0x0c595e50(iVar10,uVar11,7,*puVar14);
        }
        else {
          func_0x0c596cf0(iVar8,0x4000);
          func_0x0c5964b8(iVar8,2);
          func_0x0c595e50(iVar8,uVar11,7,*puVar14);
        }
        func_0x0c595d88(uVar3,0);
        func_0x0c597290(iVar10,2,0);
        goto LAB_0c7ed878;
      }
    }
    else {
LAB_0c7ed6de:
      apuStack_68[0] = (undefined4 *)0x0;
      (*(code *)puVar12[0x37])(puVar12,puVar14,apuStack_68);
      puVar12 = apuStack_68[0];
LAB_0c7ed6ee:
      if ((iVar9 != 0xe) && (iVar9 != 0x1b)) goto LAB_0c7ed7c4;
    }
LAB_0c7ed6fa:
    func_0x0c595d88(uVar11,0x5a,0);
    iVar10 = iVar8;
  }
  else {
    (*(code *)puVar14[0x36])(puVar14,0x42,apuStack_68);
    if (apuStack_68[0] == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)puRam20112314[1];
LAB_0c7ed66c:
      iVar9 = *(int *)puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      if (puVar14 != (undefined4 *)0x0) {
        (*(code *)puVar14[0x36])(puVar14,iVar9,apuStack_68);
        puVar14 = apuStack_68[0];
      }
      goto LAB_0c7ed688;
    }
    puVar14 = (undefined4 *)puRam20112314[1];
    iVar10 = *(int *)puRam20112314[2];
    if (iVar9 != 6) goto LAB_0c7ed66c;
    apuStack_68[0] = (undefined4 *)0x0;
    if (puVar14 != (undefined4 *)0x0) {
      (*(code *)puVar14[0x36])(puVar14,iVar10,apuStack_68);
      puVar14 = apuStack_68[0];
    }
    if ((iVar10 == 0xe) || (iVar10 == 0x1b)) goto LAB_0c7ed6fa;
    cStack_76 = '\0';
    (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar14,&cStack_76);
    if ((cStack_76 == '\0') || (iVar9 = FUN_0c798348(), iVar9 == 0)) goto LAB_0c7ed6fa;
    iStack_74 = 0;
    iVar10 = puRam20112314[1];
    if (iVar10 != 0) {
      (**(code **)(iVar10 + 0xe0))(iVar10,6,&iStack_74);
    }
    iVar4 = FUN_0c79837c();
    if (iVar4 == 0) goto LAB_0c7ed6fa;
    puStack_84 = (undefined4 *)(iVar9 + -4);
    iVar17 = 0;
    iStack_8c = 0;
    iVar9 = 0;
    do {
      iVar10 = iVar9;
      if (iStack_74 <= iStack_8c) break;
      puStack_84 = puStack_84 + 1;
      uVar15 = *puStack_84;
      uVar16 = puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      iVar5 = puRam20112314[1];
      if ((iVar5 != 0) &&
         ((**(code **)(iVar5 + 0xd8))(iVar5,uVar15,apuStack_68), puVar14 = apuStack_68[0],
         apuStack_68[0] != (undefined4 *)0x0)) {
        uStack_75 = 0;
        (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],apuStack_68[0],&uStack_75);
        func_0x0c596e18(apuStack_68,0,0x40);
        uVar6 = FUN_0c7a0e3c(puVar14,uVar15,9);
        iStack_70 = 0;
        uStack_6c = uVar6;
        if ((puRam20112314 != (undefined4 *)0x0) &&
           ((iVar10 = puRam20112314[1], iVar10 != 0 &&
            ((**(code **)(iVar10 + 0xdc))(iVar10,puVar14,&iStack_70), iStack_70 != 0)))) {
          FUN_0ca4ecfc(apuStack_68,iStack_70,0x40);
        }
        uVar1 = uStack_75;
        uVar7 = FUN_0c7ee4bc(uVar3);
        iVar10 = FUN_0c5f6ed4(uVar3);
        FUN_0c5f6f20(iVar10,0,uVar6,apuStack_68,0,0,5);
        *(undefined4 *)(iVar10 + 0x18) = uVar16;
        iVar5 = FUN_0c5f7a38(iVar10);
        if (iVar5 != 0) {
          FUN_0c88e544(uVar7,iVar5);
        }
        iVar5 = FUN_0c5f7a38(iVar10);
        if (iVar5 != 0) {
          FUN_0c88e5a8(iVar5,uVar1);
        }
        FUN_0c7ee6bc(iVar10,5);
        iVar5 = FUN_0c5f7a38(iVar10);
        if (iVar5 == 0) {
          func_0x0c595e50(iVar10,0xc7ed265,7,uVar15);
          FUN_0c7ee564(iVar10,3);
          if (iVar9 == 0) goto LAB_0c7edb12;
LAB_0c7ed9e4:
          func_0x0c596ac8(iVar10,iVar9,0xe,0,8);
        }
        else {
          func_0x0c596cf0(iVar5,0x4000);
          func_0x0c5964b8(iVar5,2);
          func_0x0c595e50(iVar5,0xc7ed265,7,uVar15);
          FUN_0c7ee564(iVar10,3);
          if (iVar9 != 0) goto LAB_0c7ed9e4;
LAB_0c7edb12:
          func_0x0c595d88(uVar3,iVar9,iVar9);
          func_0x0c597290(iVar10,2,iVar9,iVar9);
        }
        iStack_8c = iStack_8c + 1;
      }
      iVar17 = iVar17 + 1;
      iVar9 = iVar10;
    } while (iVar4 != iVar17);
    if (iVar10 == 0) goto LAB_0c7ed6fa;
LAB_0c7ed878:
    func_0x0c596670(iVar10,0x200007d1);
    func_0x0c596730(iVar10,0x70,0);
  }
  uVar13 = *(uint *)puRam20112314[2];
  if (uVar13 < 0x20) {
    if (uVar13 < 6) {
      return;
    }
    switch(uVar13) {
    case 6:
      iVar8 = FUN_0ca41974(0x2cca5408);
      break;
    case 7:
      iVar8 = FUN_0ca41974(0x2cca542c);
      break;
    case 8:
      iVar8 = FUN_0ca41974(0x2cca544c);
      break;
    case 9:
      iVar8 = FUN_0ca41974(0x2cca522c);
      break;
    case 10:
      iVar8 = FUN_0ca41974(0x2cca546c);
      break;
    case 0xb:
      iVar8 = FUN_0ca41974(0x2cca548c);
      break;
    default:
      goto LAB_0c7ed79e;
    case 0xe:
      iVar8 = FUN_0ca41974(0x2cca53ec);
      break;
    case 0x1b:
      iVar8 = FUN_0ca41974(0x2cca54ac);
      break;
    case 0x1f:
      goto code_r0x0c7ed758;
    }
  }
  else {
    if (uVar13 != 0x203) {
      return;
    }
code_r0x0c7ed758:
    iVar8 = FUN_0ca41974(0x2cca54d0);
  }
  if (iVar8 != 0) {
    uVar11 = func_0x0c597170(uVar3);
    FUN_0c909364(uVar11,0x20119f5c,0x66,0);
    func_0x0c5964c0(uVar11,0x130);
    func_0x0c596ca0(uVar11,0);
    func_0x0c595c20(uVar11,iVar8);
    func_0x0c596ac8(uVar11,iVar10,0xe,0,0xc);
  }
LAB_0c7ed79e:
  return;
}


