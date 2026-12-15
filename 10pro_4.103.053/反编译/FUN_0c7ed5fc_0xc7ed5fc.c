// FUN_0c7ed5fc @ 0xc7ed5fc  (thumb)

void FUN_0c7ed5fc(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iStack_8c;
  undefined4 *puStack_84;
  char cStack_76;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *apuStack_68 [17];
  
  iVar11 = *(int *)puRam20112314[2];
  uVar2 = FUN_0c77e064(param_1,0);
  func_0x0c596670(uVar2,0x200007d1);
  func_0x0c596ac8(uVar2,param_2,0xe,0,8);
  apuStack_68[0] = (undefined4 *)0x0;
  puVar9 = (undefined4 *)puRam20112314[1];
  if (puRam20112314 == (undefined4 *)0x0) goto LAB_0c7ed66c;
  if (puVar9 == (undefined4 *)0x0) {
    iVar11 = *(int *)puRam20112314[2];
LAB_0c7ed688:
    switch(iVar11) {
    case 6:
      uVar12 = 0x2cc94e84;
      break;
    case 7:
      uVar12 = 0x2cc90730;
      break;
    case 8:
      uVar12 = 0x2cc90468;
      break;
    default:
      apuStack_68[0] = (undefined4 *)0x0;
      if (puRam20112314 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)puRam20112314[1];
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
          uVar12 = 0;
          goto LAB_0c7ed6ee;
        }
        uVar12 = 0;
        goto LAB_0c7ed6de;
      }
      uVar12 = 0;
      puVar7 = puRam20112314;
      goto LAB_0c7ed6ee;
    case 10:
      uVar12 = 0x2cc94adc;
      break;
    case 0xb:
      uVar12 = 0x2cca5164;
      break;
    case 0x1c:
      uVar12 = 0x2cca514c;
    }
    uVar12 = FUN_0ca41974(uVar12);
    apuStack_68[0] = (undefined4 *)0x0;
    puVar7 = puRam20112314;
    if ((puRam20112314 == (undefined4 *)0x0) ||
       (puVar7 = (undefined4 *)puRam20112314[1], puVar7 == (undefined4 *)0x0)) {
LAB_0c7ed7c4:
      apuStack_68[0] = (undefined4 *)((uint)apuStack_68[0] & 0xffffff00);
      if ((puVar9 != (undefined4 *)0x0) &&
         (((**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar9,apuStack_68),
          ((uint)apuStack_68[0] & 0xff) != 0 && (puVar7 != (undefined4 *)0x0)))) {
        iVar14 = FUN_0c5f6ed4(uVar2);
        FUN_0c5f6f20(iVar14,0,uVar12,puVar7,0,0,3);
        FUN_0c5f7ad4(iVar14,1);
        FUN_0c7ee564(iVar14,3);
        *(undefined4 *)(iVar14 + 0x18) = puRam20112314[2];
        if (iVar11 == 0xb) {
          uVar12 = 0xc7ed371;
        }
        else if (iVar11 == 0x1c) {
          uVar12 = 0xc7ed371;
        }
        else {
          uVar12 = 0xc7ed389;
        }
        iVar11 = FUN_0c5f7a38(iVar14);
        if (iVar11 == 0) {
          func_0x0c595e50(iVar14,uVar12,7,*puVar9);
        }
        else {
          func_0x0c596cf0(iVar11,0x4000);
          func_0x0c5964b8(iVar11,2);
          func_0x0c595e50(iVar11,uVar12,7,*puVar9);
        }
        func_0x0c595d88(uVar2,0);
        func_0x0c597290(iVar14,2,0);
        goto LAB_0c7ed878;
      }
    }
    else {
LAB_0c7ed6de:
      apuStack_68[0] = (undefined4 *)0x0;
      (*(code *)puVar7[0x37])(puVar7,puVar9,apuStack_68);
      puVar7 = apuStack_68[0];
LAB_0c7ed6ee:
      if ((iVar11 != 0xe) && (iVar11 != 0x1b)) goto LAB_0c7ed7c4;
    }
LAB_0c7ed6fa:
    func_0x0c595d88(param_1,0x5a,0);
    iVar14 = param_2;
  }
  else {
    (*(code *)puVar9[0x36])(puVar9,0x42,apuStack_68);
    if (apuStack_68[0] == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)puRam20112314[1];
LAB_0c7ed66c:
      iVar11 = *(int *)puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      if (puVar9 != (undefined4 *)0x0) {
        (*(code *)puVar9[0x36])(puVar9,iVar11,apuStack_68);
        puVar9 = apuStack_68[0];
      }
      goto LAB_0c7ed688;
    }
    puVar9 = (undefined4 *)puRam20112314[1];
    iVar14 = *(int *)puRam20112314[2];
    if (iVar11 != 6) goto LAB_0c7ed66c;
    apuStack_68[0] = (undefined4 *)0x0;
    if (puVar9 != (undefined4 *)0x0) {
      (*(code *)puVar9[0x36])(puVar9,iVar14,apuStack_68);
      puVar9 = apuStack_68[0];
    }
    if ((iVar14 == 0xe) || (iVar14 == 0x1b)) goto LAB_0c7ed6fa;
    cStack_76 = '\0';
    (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],puVar9,&cStack_76);
    if ((cStack_76 == '\0') || (iVar11 = FUN_0c798348(), iVar11 == 0)) goto LAB_0c7ed6fa;
    iStack_74 = 0;
    iVar14 = puRam20112314[1];
    if (iVar14 != 0) {
      (**(code **)(iVar14 + 0xe0))(iVar14,6,&iStack_74);
    }
    iVar3 = FUN_0c79837c();
    if (iVar3 == 0) goto LAB_0c7ed6fa;
    puStack_84 = (undefined4 *)(iVar11 + -4);
    iVar13 = 0;
    iStack_8c = 0;
    iVar11 = 0;
    do {
      iVar14 = iVar11;
      if (iStack_74 <= iStack_8c) break;
      puStack_84 = puStack_84 + 1;
      uVar10 = *puStack_84;
      uVar12 = puRam20112314[2];
      apuStack_68[0] = (undefined4 *)0x0;
      iVar4 = puRam20112314[1];
      if ((iVar4 != 0) &&
         ((**(code **)(iVar4 + 0xd8))(iVar4,uVar10,apuStack_68), puVar9 = apuStack_68[0],
         apuStack_68[0] != (undefined4 *)0x0)) {
        uStack_75 = 0;
        (**(code **)(puRam20112314[1] + 0xe8))(puRam20112314[1],apuStack_68[0],&uStack_75);
        func_0x0c596e18(apuStack_68,0,0x40);
        uVar5 = FUN_0c7a0e3c(puVar9,uVar10,9);
        iStack_70 = 0;
        uStack_6c = uVar5;
        if ((puRam20112314 != (undefined4 *)0x0) &&
           ((iVar14 = puRam20112314[1], iVar14 != 0 &&
            ((**(code **)(iVar14 + 0xdc))(iVar14,puVar9,&iStack_70), iStack_70 != 0)))) {
          FUN_0ca4ecfc(apuStack_68,iStack_70,0x40);
        }
        uVar1 = uStack_75;
        uVar6 = FUN_0c7ee4bc(uVar2);
        iVar14 = FUN_0c5f6ed4(uVar2);
        FUN_0c5f6f20(iVar14,0,uVar5,apuStack_68,0,0,5);
        *(undefined4 *)(iVar14 + 0x18) = uVar12;
        iVar4 = FUN_0c5f7a38(iVar14);
        if (iVar4 != 0) {
          FUN_0c88e544(uVar6,iVar4);
        }
        iVar4 = FUN_0c5f7a38(iVar14);
        if (iVar4 != 0) {
          FUN_0c88e5a8(iVar4,uVar1);
        }
        FUN_0c7ee6bc(iVar14,5);
        iVar4 = FUN_0c5f7a38(iVar14);
        if (iVar4 == 0) {
          func_0x0c595e50(iVar14,0xc7ed265,7,uVar10);
          FUN_0c7ee564(iVar14,3);
          if (iVar11 == 0) goto LAB_0c7edb12;
LAB_0c7ed9e4:
          func_0x0c596ac8(iVar14,iVar11,0xe,0,8);
        }
        else {
          func_0x0c596cf0(iVar4,0x4000);
          func_0x0c5964b8(iVar4,2);
          func_0x0c595e50(iVar4,0xc7ed265,7,uVar10);
          FUN_0c7ee564(iVar14,3);
          if (iVar11 != 0) goto LAB_0c7ed9e4;
LAB_0c7edb12:
          func_0x0c595d88(uVar2,iVar11,iVar11);
          func_0x0c597290(iVar14,2,iVar11,iVar11);
        }
        iStack_8c = iStack_8c + 1;
      }
      iVar13 = iVar13 + 1;
      iVar11 = iVar14;
    } while (iVar3 != iVar13);
    if (iVar14 == 0) goto LAB_0c7ed6fa;
LAB_0c7ed878:
    func_0x0c596670(iVar14,0x200007d1);
    func_0x0c596730(iVar14,0x70,0);
  }
  uVar8 = *(uint *)puRam20112314[2];
  if (uVar8 < 0x20) {
    if (uVar8 < 6) {
      return;
    }
    switch(uVar8) {
    case 6:
      iVar11 = FUN_0ca41974(0x2cca5408);
      break;
    case 7:
      iVar11 = FUN_0ca41974(0x2cca542c);
      break;
    case 8:
      iVar11 = FUN_0ca41974(0x2cca544c);
      break;
    case 9:
      iVar11 = FUN_0ca41974(0x2cca522c);
      break;
    case 10:
      iVar11 = FUN_0ca41974(0x2cca546c);
      break;
    case 0xb:
      iVar11 = FUN_0ca41974(0x2cca548c);
      break;
    default:
      goto LAB_0c7ed79e;
    case 0xe:
      iVar11 = FUN_0ca41974(0x2cca53ec);
      break;
    case 0x1b:
      iVar11 = FUN_0ca41974(0x2cca54ac);
      break;
    case 0x1f:
      goto code_r0x0c7ed758;
    }
  }
  else {
    if (uVar8 != 0x203) {
      return;
    }
code_r0x0c7ed758:
    iVar11 = FUN_0ca41974(0x2cca54d0);
  }
  if (iVar11 != 0) {
    uVar2 = func_0x0c597170(uVar2);
    FUN_0c909364(uVar2,0x20119f5c,0x66,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c596ca0(uVar2,0);
    func_0x0c595c20(uVar2,iVar11);
    func_0x0c596ac8(uVar2,iVar14,0xe,0,0xc);
  }
LAB_0c7ed79e:
  return;
}


