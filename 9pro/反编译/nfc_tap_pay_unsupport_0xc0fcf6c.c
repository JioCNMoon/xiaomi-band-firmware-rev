// nfc_tap_pay_unsupport @ 0xc0fcf6c  (thumb)

/* WARNING: Instruction at (ram,0x0c0fcda2) overlaps instruction at (ram,0x0c0fcda0)
    */

uint nfc_tap_pay_unsupport(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *unaff_r4;
  uint uVar8;
  uint unaff_r5;
  undefined4 uVar9;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r10;
  int unaff_r11;
  undefined1 uVar10;
  bool bVar11;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined4 in_cr15;
  undefined8 uVar12;
  ulonglong uVar13;
  
code_r0x0c0fcf6c:
  func_0x0c0ffb06(unaff_r4,param_2);
  uVar4 = unaff_r5 + 0x29;
LAB_0c0fcf58:
  func_0x0c104c1a(unaff_r6,uVar4 & 0xff,unaff_r4,unaff_r7 + 0x18);
LAB_0c0fcc9c:
  do {
    unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    if ((unaff_r5 == 0x15) ||
       ((int)(uint)*(byte *)(unaff_r11 + unaff_r5 * 2) <= *(int *)(unaff_r7 + 8))) {
      *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
      return unaff_r5;
    }
    uVar4 = *(uint *)(unaff_r8 + 4);
    func_0x0c0fbc74();
    uVar9 = *(undefined4 *)(unaff_r8 + 0x30);
    func_0x0c0ff86c(uVar9,unaff_r4);
    switch(unaff_r5) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      iVar2 = func_0x0c0ff52a(unaff_r4,0);
      goto code_r0x0c0fcc56;
    case 0xc:
      func_0x0c1049e6(uVar9,unaff_r4);
      break;
    case 0xd:
    case 0x10:
      iVar2 = func_0x0c0ff52a(unaff_r4,0);
      if (iVar2 == 0) {
        func_0x0c104ee2(uVar9,unaff_r4);
      }
      break;
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
      iVar2 = func_0x0c0ff9a8(unaff_r4,unaff_r7 + 0x14,unaff_r7 + 0x18);
code_r0x0c0fcc56:
      if (iVar2 == 0) {
        func_0x0c104a12(uVar9,unaff_r4);
      }
      break;
    case 0x13:
      func_0x0c104d3c(uVar9,unaff_r4);
      break;
    case 0x14:
      func_0x0c104d92(uVar9,unaff_r4);
    }
    pcVar5 = (char *)(uint)*(byte *)(unaff_r11 + unaff_r5 * 2 + 1);
    uVar9 = func_0x0c0fc804();
    unaff_r6 = *(int **)(unaff_r8 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
    puVar1 = (uint *)func_0x0c0ff86c(unaff_r6,unaff_r7 + 0x18);
  } while ((unaff_r5 < 0xc) &&
          (pcVar5 = unaff_r4,
          puVar1 = (uint *)func_0x0c0ffa06(unaff_r6,unaff_r5,unaff_r4,unaff_r7 + 0x18),
          puVar1 != (uint *)0x0));
  switch(unaff_r5) {
  case 0:
  case 2:
    uVar10 = 0;
    puVar1 = (uint *)func_0x0c0ff52a(unaff_r4);
    unaff_r10 = puVar1;
    if (puVar1 != (uint *)0x0) {
      puVar1 = (uint *)func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      unaff_r10 = (uint *)0x1;
    }
    if (unaff_r5 == 0) {
      uVar12 = func_0x0c0ff978(unaff_r7 + 0x18);
      puVar1 = (uint *)uVar12;
      if (puVar1 != (uint *)0x0) {
        uVar13 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),6);
        bVar11 = false;
        uVar10 = false;
        break;
      }
    }
    goto code_r0x0c0fcda4;
  case 1:
    puVar1 = (uint *)func_0x0c104b54(unaff_r6,unaff_r4,unaff_r7 + 0x18,0x15);
    if (puVar1 == (uint *)0x0) goto code_r0x0c0fcdcc;
    goto LAB_0c0fcc9c;
  case 3:
  case 4:
  case 5:
  case 6:
code_r0x0c0fcdcc:
    uVar10 = false;
    goto code_r0x0c0fcda4;
  case 7:
  case 8:
  case 9:
    if ((*unaff_r4 == '\x06') && (iVar2 = func_0x0c104ee2(unaff_r6,unaff_r4), iVar2 != 0)) {
      uVar8 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
    }
    else if ((*(char *)(unaff_r7 + 0x18) != '\x06') ||
            (uVar8 = func_0x0c104ee2(unaff_r6,unaff_r7 + 0x18), uVar8 == 0)) {
      uVar4 = unaff_r5 + 0x22 & 0xff;
      goto code_r0x0c0fce22;
    }
    uVar13 = (ulonglong)uVar8;
    uVar10 = (int)(unaff_r5 + 6) < 0;
    bVar11 = unaff_r5 == 0xfffffffa;
    pcVar5 = *(char **)(unaff_r7 + 0x20);
    break;
  case 10:
    iVar2 = func_0x0c0ff978(unaff_r4);
    if (iVar2 == 0) {
      iVar2 = func_0x0c104b54(unaff_r6,unaff_r4,unaff_r7 + 0x18,0x20);
      if (iVar2 == 0) {
        uVar4 = 0x2c;
code_r0x0c0fce22:
        func_0x0c104bde(unaff_r6,uVar4,unaff_r4,unaff_r7 + 0x18);
      }
      goto LAB_0c0fcc9c;
    }
    uVar8 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
    uVar13 = (ulonglong)uVar8;
    bVar11 = false;
    uVar10 = false;
    break;
  case 0xb:
    uVar13 = func_0x0c0ff978(unaff_r7 + 0x18);
    if ((int)uVar13 == 0) {
      uVar4 = 0x2d;
      goto code_r0x0c0fce22;
    }
    pcVar5 = (char *)0x11;
    uVar10 = false;
    bVar11 = false;
    break;
  case 0xc:
    func_0x0c1049e6(unaff_r6,unaff_r7 + 0x18);
    if (unaff_r6[5] < unaff_r6[4]) {
      unaff_r10 = (uint *)(*(int *)(*unaff_r6 + 0x34) + (unaff_r6[4] + 0x3fffffff) * 4);
    }
    else {
      unaff_r10 = (uint *)0x2c64afcc;
    }
    uVar8 = *unaff_r10;
    if ((uVar8 & 0x7f) == 0x35) {
      func_0x0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
      *unaff_r10 = *unaff_r10 & 0xff00807f | (*(uint *)(unaff_r4 + 8) & 0xff) << 7 |
                   (uVar8 & 0xff0000) + 0x10000 & 0xff0000;
    }
    else {
      func_0x0c0ff6c0(unaff_r6,0x35,*(undefined4 *)(unaff_r4 + 8),2);
      func_0x0c0ff7bc(unaff_r6,unaff_r7 + 0x18);
      func_0x0c0ffb44(unaff_r6,uVar4);
    }
    goto LAB_0c0fcc9c;
  case 0xd:
  case 0x10:
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    if (*unaff_r4 != '\b') {
      func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
    }
    unaff_r10 = (uint *)func_0x0c104a12(unaff_r6,unaff_r4);
    iVar2 = func_0x0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
    if (iVar2 == 0) {
      iVar2 = func_0x0c104ee2(unaff_r6,unaff_r7 + 0x18);
      if (iVar2 == 0) {
        uVar6 = func_0x0c104a12(unaff_r6,unaff_r7 + 0x18);
        uVar9 = 0x39;
      }
      else {
        uVar9 = 0x3c;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
      }
    }
    else {
      uVar9 = 0x3d;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
    func_0x0c0ff7ce(unaff_r6,unaff_r4,unaff_r7 + 0x18);
    func_0x0c0ff6c0(unaff_r6,uVar9,unaff_r10,*(undefined4 *)(unaff_r7 + 4));
    uVar9 = func_0x0c0ff6b0(unaff_r6);
    *(undefined4 *)(unaff_r4 + 8) = uVar9;
    *unaff_r4 = '\x10';
    goto LAB_0c0fcc9c;
  case 0xe:
  case 0xf:
    goto code_r0x0c0fcf54;
  case 0x11:
  case 0x12:
    param_2 = unaff_r7 + 0x18;
    goto code_r0x0c0fcf6c;
  case 0x13:
    uVar9 = *(undefined4 *)(unaff_r4 + 0x14);
    iVar2 = unaff_r7 + 0x2c;
    goto code_r0x0c0fcca6;
  case 0x14:
    uVar9 = *(undefined4 *)(unaff_r4 + 0x10);
    iVar2 = unaff_r7 + 0x28;
code_r0x0c0fcca6:
    func_0x0c0ff5e2(unaff_r6,iVar2,uVar9);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r4 + 4) = uVar9;
    *(undefined4 *)(unaff_r4 + 8) = uVar6;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar7;
    uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar9;
  default:
    goto LAB_0c0fcc9c;
  }
  puVar3 = (uint *)uVar13;
  puVar1 = puVar3;
  if ((bool)uVar10) {
    puVar1 = (uint *)((int)puVar3 - (uint)(uVar13 >> 0x2c));
    unaff_r4 = (char *)*puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0c0fcd94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (bVar11) {
    uVar4 = (*(code *)(unaff_r8 & 0xc0000000))();
    return uVar4;
  }
  coprocessor_function2(0,10,0,in_cr15,in_cr3,in_cr7);
  if ((bool)uVar10) {
    *(uint **)pcVar5 = unaff_r10;
  }
code_r0x0c0fcda4:
  puVar3 = puVar1;
  if ((bool)uVar10) {
    puVar3 = (uint *)((int)puVar1 - (uVar4 >> 0xc));
    unaff_r4 = (char *)*puVar1;
  }
  func_0x0c104e62(puVar3);
  goto LAB_0c0fcc9c;
code_r0x0c0fcf54:
  uVar4 = unaff_r5 + 0x2c;
  goto LAB_0c0fcf58;
}


