// FUN_0c77c5c0 @ 0xc77c5c0  (thumb)

void FUN_0c77c5c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar6 = (uint)uRam2010e6b8;
  if (param_1 == uVar6) {
    iVar8 = 0;
  }
  else if (uRam2010e6ec == param_1) {
    iVar8 = 1;
  }
  else if (uRam2010e720 == param_1) {
    iVar8 = 2;
  }
  else if (uRam2010e754 == param_1) {
    iVar8 = 3;
  }
  else if (uRam2010e788 == param_1) {
    iVar8 = 4;
  }
  else {
    if (uRam2010e7bc != param_1) {
      return;
    }
    iVar8 = 5;
  }
  iVar8 = iVar8 * 0x34;
  iVar9 = *(int *)(iVar8 + 0x2010e6d4);
  uVar2 = uRam2010e650;
  if (iVar9 != 0) goto LAB_0c77c652;
  *(undefined1 *)(iVar8 + 0x2010e6dc) = 1;
  uVar2 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
  uVar3 = (uint)uRam200e360c;
  if (param_1 != uVar3) {
    if ((((uRam200e361c != param_1) && (uRam200e362c != param_1)) && (uRam200e363c != param_1)) &&
       ((uRam200e364c != param_1 && (uRam200e365c != param_1)))) goto LAB_0c77c652;
    if (param_1 != uVar6) goto LAB_0c77c664;
    iVar7 = 0;
    goto LAB_0c77c758;
  }
  if (param_1 == uVar6) {
    iVar7 = 0x2010e6b8;
LAB_0c77c782:
    iVar10 = 0x200e360c;
  }
  else {
LAB_0c77c664:
    if (uRam2010e6ec == param_1) {
      iVar7 = 1;
LAB_0c77c758:
      iVar7 = iVar7 * 0x34 + 0x2010e6b8;
      if (param_1 == uVar3) goto LAB_0c77c782;
      if (uRam200e361c == param_1) {
        iVar10 = 0x200e361c;
      }
      else {
        if (uRam200e362c != param_1) goto LAB_0c77c6a8;
        iVar10 = 0x200e362c;
      }
    }
    else {
      if (uRam2010e720 == param_1) {
        iVar7 = 2;
        goto LAB_0c77c758;
      }
      if (uRam2010e754 == param_1) {
        iVar7 = 3;
        goto LAB_0c77c758;
      }
      if (uRam2010e788 == param_1) {
        iVar7 = 4;
        goto LAB_0c77c758;
      }
      if (uRam2010e7bc == param_1) {
        iVar7 = 5;
        goto LAB_0c77c758;
      }
      if (((param_1 == uVar3) || (uRam200e361c == param_1)) || (uRam200e362c == param_1))
      goto LAB_0c77c652;
      iVar7 = 0;
LAB_0c77c6a8:
      if (uRam200e363c == param_1) {
        iVar10 = 3;
      }
      else if (uRam200e364c == param_1) {
        iVar10 = 4;
      }
      else {
        if (uRam200e365c != param_1) goto LAB_0c77c652;
        iVar10 = 5;
      }
      iVar10 = iVar10 * 0x10 + 0x200e360c;
      if (iVar7 == 0) goto LAB_0c77c652;
    }
  }
  uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
  if (param_1 != 0x4e) {
    if (param_1 == 0x52) {
      iVar9 = FUN_0c76b72c();
      if (iVar9 == 0) {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      func_0x0c596e18(0x2010e668,0,0x28);
      func_0x0c596e18(0x2010e648,0,0x20);
      uRam2010e648 = 2;
      uRam2010e650 = FUN_0ca4fa14(0);
    }
    else {
      uRam2010e650 = uVar2;
      if (param_1 != 0x94) {
        func_0x0c596e18(*(undefined4 *)(iVar7 + 0x10),0,*(undefined4 *)(iVar7 + 0x14),0,param_4);
      }
    }
  }
  uVar4 = *(undefined4 *)(iVar10 + 4);
  *(undefined2 *)(iVar7 + 0x30) = 0;
  cVar1 = *(char *)(iVar10 + 8);
  uVar5 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 *)(iVar7 + 0x18) = uVar4;
  if (cVar1 == '\0') {
    uVar4 = FUN_0c8ee4cc(uVar4,uVar5,0xc779d09,0x2010e6b0);
  }
  else {
    uVar4 = FUN_0c8ee548(uVar4,uVar5,0xc779d09,0x2010e6b0);
  }
  *(undefined4 *)(iVar7 + 0x28) = uVar4;
  if (param_1 == 0x94) {
    if (*(char *)(*(int *)(iVar7 + 0x10) + 8) == '\0') {
      iVar9 = 0;
      if (uRam2010e6b8 != 0x4e) {
        if (uRam2010e6ec == 0x4e) {
          iVar9 = 1;
        }
        else if (uRam2010e720 == 0x4e) {
          iVar9 = 2;
        }
        else if (uRam2010e754 == 0x4e) {
          iVar9 = 3;
        }
        else if (uRam2010e788 == 0x4e) {
          iVar9 = 4;
        }
        else {
          if (uRam2010e7bc != 0x4e) goto LAB_0c77c746;
          iVar9 = 5;
        }
      }
      iVar9 = *(int *)(iVar9 * 0x34 + 0x2010e6c8);
      if (iVar9 != 0) {
        *(char *)(*(int *)(iVar7 + 0x10) + 8) = (char)iVar9;
      }
    }
  }
LAB_0c77c746:
  iVar9 = *(int *)(iVar8 + 0x2010e6d4);
  uVar2 = uRam2010e650;
LAB_0c77c652:
  uRam2010e650 = uVar2;
  *(int *)(iVar8 + 0x2010e6d4) = iVar9 + 1;
  return;
}


