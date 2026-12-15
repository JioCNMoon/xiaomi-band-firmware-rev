// FUN_0c88e928 @ 0xc88e928  (thumb)

void FUN_0c88e928(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  uint *unaff_r7;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x54) == '\0') {
    return;
  }
  uVar1 = func_0x0c597770();
  iVar2 = func_0x0c597848();
  if (iVar2 != 1) {
    return;
  }
  uVar3 = func_0x0c596100();
  *unaff_r7 = uVar3;
  func_0x0c5968d0(uVar1);
  uVar4 = func_0x0c596de8();
  uVar5 = func_0x0c596fa0();
  if (*(char *)(unaff_r4 + 0x45) == '\0') {
    uVar5 = *unaff_r7;
    iVar2 = *(int *)(unaff_r4 + 0x48);
    iVar6 = *(int *)(unaff_r4 + 0x50);
    iVar8 = *(int *)(unaff_r4 + 0x34);
    if (iVar2 < (int)uVar5) {
      if ((uVar3 & 0xff) != 1) {
        iVar7 = *(int *)(unaff_r4 + 0x38);
        if (iVar7 == iVar6) goto LAB_0c88ea40;
        uVar3 = (uVar5 - iVar2) * (iVar7 - iVar8);
LAB_0c88ea2a:
        uVar3 = uVar3 / uVar4;
        uVar5 = iVar7 - *(int *)(unaff_r4 + 0x3c);
        uVar4 = uVar3;
        if (uVar3 <= uVar5) {
          uVar4 = uVar3 + *(int *)(unaff_r4 + 0x3c);
        }
        if (uVar3 <= uVar5) {
          *(uint *)(unaff_r4 + 0x50) = uVar4;
        }
        if (uVar5 < uVar3) {
          *(int *)(unaff_r4 + 0x50) = iVar7;
        }
        if (uVar5 < uVar3) {
          *(int *)(unaff_r4 + 0x3c) = iVar7;
        }
        goto LAB_0c88e9a0;
      }
      if (iVar8 == iVar6) goto LAB_0c88ea40;
      uVar4 = ((uVar5 - iVar2) * (*(int *)(unaff_r4 + 0x38) - iVar8)) / uVar4;
      if (uVar4 <= (uint)(*(int *)(unaff_r4 + 0x3c) - iVar8)) {
        *(uint *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x3c) - uVar4;
        goto LAB_0c88e9a0;
      }
    }
    else {
      if ((uVar3 & 0xff) == 1) {
        iVar7 = *(int *)(unaff_r4 + 0x38);
        if (iVar7 == iVar6) goto LAB_0c88ea40;
        uVar3 = (iVar2 - uVar5) * (iVar7 - iVar8);
        goto LAB_0c88ea2a;
      }
      if (iVar8 == iVar6) goto LAB_0c88ea40;
      uVar4 = ((iVar2 - uVar5) * (*(int *)(unaff_r4 + 0x38) - iVar8)) / uVar4;
      if (uVar4 <= (uint)(*(int *)(unaff_r4 + 0x3c) - iVar8)) {
        *(uint *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x3c) - uVar4;
        goto LAB_0c88e9a0;
      }
    }
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x4c);
    uVar3 = unaff_r7[1];
    iVar8 = *(int *)(unaff_r4 + 0x34);
    if ((int)uVar3 <= iVar2) {
      iVar6 = *(int *)(unaff_r4 + 0x38);
      if (iVar6 == *(int *)(unaff_r4 + 0x50)) goto LAB_0c88ea40;
      uVar5 = ((iVar2 - uVar3) * (iVar6 - iVar8)) / uVar5;
      uVar4 = iVar6 - *(int *)(unaff_r4 + 0x3c);
      uVar3 = uVar5;
      if (uVar5 <= uVar4) {
        uVar3 = uVar5 + *(int *)(unaff_r4 + 0x3c);
      }
      if (uVar5 <= uVar4) {
        *(uint *)(unaff_r4 + 0x50) = uVar3;
      }
      if (uVar4 < uVar5) {
        *(int *)(unaff_r4 + 0x50) = iVar6;
      }
      if (uVar4 < uVar5) {
        *(int *)(unaff_r4 + 0x3c) = iVar6;
      }
      goto LAB_0c88e9a0;
    }
    if (iVar8 == *(int *)(unaff_r4 + 0x50)) {
LAB_0c88ea40:
      uVar1 = func_0x0c597770();
      func_0x0c5968d0(uVar1,unaff_r4 + 0x48);
      *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x50);
      return;
    }
    uVar5 = ((uVar3 - iVar2) * (*(int *)(unaff_r4 + 0x38) - iVar8)) / uVar5;
    if (uVar5 <= (uint)(*(int *)(unaff_r4 + 0x3c) - iVar8)) {
      *(uint *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x3c) - uVar5;
      goto LAB_0c88e9a0;
    }
  }
  *(int *)(unaff_r4 + 0x50) = iVar8;
  *(int *)(unaff_r4 + 0x3c) = iVar8;
LAB_0c88e9a0:
  func_0x0c596820();
  func_0x0c5967a8();
  if (*(code **)(unaff_r4 + 0x40) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c88e9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4 + 0x40))();
  return;
}


