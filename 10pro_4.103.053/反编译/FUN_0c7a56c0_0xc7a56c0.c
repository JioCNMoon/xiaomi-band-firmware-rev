// FUN_0c7a56c0 @ 0xc7a56c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77c6d6) */
/* WARNING: Removing unreachable block (ram,0x0c77c6da) */
/* WARNING: Removing unreachable block (ram,0x0c77c70e) */
/* WARNING: Removing unreachable block (ram,0x0c77c716) */
/* WARNING: Removing unreachable block (ram,0x0c77c71c) */
/* WARNING: Removing unreachable block (ram,0x0c77c7e8) */
/* WARNING: Removing unreachable block (ram,0x0c77c722) */
/* WARNING: Removing unreachable block (ram,0x0c77c802) */
/* WARNING: Removing unreachable block (ram,0x0c77c72a) */
/* WARNING: Removing unreachable block (ram,0x0c77c7fe) */
/* WARNING: Removing unreachable block (ram,0x0c77c732) */
/* WARNING: Removing unreachable block (ram,0x0c77c7fa) */
/* WARNING: Removing unreachable block (ram,0x0c77c73a) */
/* WARNING: Removing unreachable block (ram,0x0c77c742) */
/* WARNING: Removing unreachable block (ram,0x0c77c744) */
/* WARNING: Removing unreachable block (ram,0x0c77c7ea) */
/* WARNING: Removing unreachable block (ram,0x0c77c7f6) */

void FUN_0c7a56c0(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int iVar8;
  int iVar9;
  undefined1 auStack_20 [12];
  
  iVar8 = *(int *)(param_1 + 0x178);
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3334);
    return;
  }
  *(undefined4 *)(param_1 + 0x1a0) = param_2;
  iVar4 = FUN_0c77cbb8(0x4e);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x1c) != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  iVar4 = FUN_0c8fff2c();
  uVar7 = 0x2cca1904;
  FUN_0ca4ef40(6,0,0x2cc995e0,0x2cca1904,0x2cde3334,iVar4);
  if ((iVar4 != 2) && (iVar4 = FUN_0c7786f4(*(undefined4 *)(param_1 + 0x1a0)), iVar4 == 0)) {
    (**(code **)(iVar8 + 0x20))(auStack_20,iVar8,0x15,*(undefined4 *)(param_1 + 0x1a0));
    return;
  }
  sVar2 = sRam2010e6b8;
  if (sRam2010e6b8 == 0x52) {
    iVar8 = 0;
  }
  else if (sRam2010e6ec == 0x52) {
    iVar8 = 1;
  }
  else if (sRam2010e720 == 0x52) {
    iVar8 = 2;
  }
  else if (sRam2010e754 == 0x52) {
    iVar8 = 3;
  }
  else if (sRam2010e788 == 0x52) {
    iVar8 = 4;
  }
  else {
    if (sRam2010e7bc != 0x52) {
      return;
    }
    iVar8 = 5;
  }
  iVar8 = iVar8 * 0x34;
  iVar4 = *(int *)(iVar8 + 0x2010e6d4);
  uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
  if (iVar4 != 0) goto LAB_0c77c652;
  *(undefined1 *)(iVar8 + 0x2010e6dc) = 1;
  if (sRam200e360c != 0x52) {
    if ((((sRam200e361c != 0x52) && (sRam200e362c != 0x52)) && (sRam200e363c != 0x52)) &&
       ((sRam200e364c != 0x52 &&
        (uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650), sRam200e365c != 0x52)
        ))) goto LAB_0c77c652;
    if (sVar2 != 0x52) goto LAB_0c77c664;
    iVar6 = 0;
    goto LAB_0c77c758;
  }
  if (sVar2 == 0x52) {
    iVar6 = 0x2010e6b8;
LAB_0c77c782:
    iVar9 = 0x200e360c;
  }
  else {
LAB_0c77c664:
    if (sRam2010e6ec == 0x52) {
      iVar6 = 1;
LAB_0c77c758:
      iVar6 = iVar6 * 0x34 + 0x2010e6b8;
      if (sRam200e360c == 0x52) goto LAB_0c77c782;
      if (sRam200e361c == 0x52) {
        iVar9 = 0x200e361c;
      }
      else {
        if (sRam200e362c != 0x52) goto LAB_0c77c6a8;
        iVar9 = 0x200e362c;
      }
    }
    else {
      if (sRam2010e720 == 0x52) {
        iVar6 = 2;
        goto LAB_0c77c758;
      }
      if (sRam2010e754 == 0x52) {
        iVar6 = 3;
        goto LAB_0c77c758;
      }
      if (sRam2010e788 == 0x52) {
        iVar6 = 4;
        goto LAB_0c77c758;
      }
      if (sRam2010e7bc == 0x52) {
        iVar6 = 5;
        goto LAB_0c77c758;
      }
      uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
      if (((sRam200e360c == 0x52) ||
          (uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650),
          sRam200e361c == 0x52)) ||
         (uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650), sRam200e362c == 0x52
         )) goto LAB_0c77c652;
      iVar6 = 0;
LAB_0c77c6a8:
      if (sRam200e363c == 0x52) {
        iVar9 = 3;
      }
      else if (sRam200e364c == 0x52) {
        iVar9 = 4;
      }
      else {
        uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
        if (sRam200e365c != 0x52) goto LAB_0c77c652;
        iVar9 = 5;
      }
      iVar9 = iVar9 * 0x10 + 0x200e360c;
      uRam2010e650 = CONCAT44(uRam2010e650._4_4_,(undefined4)uRam2010e650);
      if (iVar6 == 0) goto LAB_0c77c652;
    }
  }
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    *(undefined4 *)(iVar6 + 0x10) = 0;
  }
  func_0x0c596e18(0x2010e668,0,0x28);
  func_0x0c596e18(0x2010e648,0,0x20);
  uRam2010e648 = 2;
  uRam2010e650 = FUN_0ca4fa14(0);
  uVar3 = *(undefined4 *)(iVar9 + 4);
  *(undefined2 *)(iVar6 + 0x30) = 0;
  cVar1 = *(char *)(iVar9 + 8);
  uVar5 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar6 + 0x18) = uVar3;
  if (cVar1 == '\0') {
    uVar7 = FUN_0c8ee4cc(uVar3,uVar5,&UNK_0c779d09,0x2010e6b0,uVar7,unaff_r4);
  }
  else {
    uVar7 = FUN_0c8ee548(uVar3,uVar5,&UNK_0c779d09,0x2010e6b0);
  }
  *(undefined4 *)(iVar6 + 0x28) = uVar7;
  iVar4 = *(int *)(iVar8 + 0x2010e6d4);
LAB_0c77c652:
  *(int *)(iVar8 + 0x2010e6d4) = iVar4 + 1;
  return;
}


