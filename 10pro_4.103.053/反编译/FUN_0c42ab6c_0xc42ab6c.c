// FUN_0c42ab6c @ 0xc42ab6c  (thumb)

void FUN_0c42ab6c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint auStack_34 [6];
  
  FUN_0c440380();
  iVar4 = FUN_0c424784(param_1);
  if (iVar4 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if (iVar4 == 0) {
      return;
    }
    if ((*(int *)(iVar4 + 0x50) != 0x100) || (*(int *)(iVar4 + 0x54) != 0x100)) {
      *(undefined4 *)(iVar4 + 0x50) = 0x100;
      *(undefined4 *)(iVar4 + 0x54) = 0x100;
      func_0x0c597010(iVar4);
      func_0x0c596820(*(undefined4 *)(param_1 + 8));
      iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
      if (iVar4 == 0) {
        return;
      }
    }
    func_0x0c5966b0(iVar4,0xc42380d);
    (*(code *)0x1c0733f5)(iVar4,0);
    return;
  }
  iVar4 = FUN_0c423f90(param_1,0xb5);
  iVar5 = FUN_0c423f90(param_1,0x48);
  if ((iVar4 == 0) || (iVar5 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined1 *)(param_1 + 0xea);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 0x44);
  if (iVar5 < 1) {
    return;
  }
  iVar8 = *(int *)(iVar4 + 0x48);
  if (iVar8 < 1) {
    return;
  }
  uVar9 = *(undefined4 *)(param_1 + 8);
  uVar1 = func_0x0c596100(uVar9,0,0x30);
  auStack_34[0] = uVar1;
  uVar2 = func_0x0c596100(uVar9,0);
  auStack_34[0] = uVar2;
  iVar3 = func_0x0c596100(uVar9,0,2);
  iVar3 = iVar3 + uVar1 * -2;
  iVar7 = uVar2 + uVar1 * -2;
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  uVar2 = (iVar8 + -1 + iVar3 * 0x100) / iVar8 & 0xffff;
  func_0x0c596000(*(undefined4 *)(iVar4 + 0x34),auStack_34);
  uVar1 = (iVar5 + -1 + iVar7 * 0x100) / iVar5 & 0xffff;
  if ((int)((auStack_34[0] >> 0x10) << 0x18) < 0) {
    func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x100000);
  }
  else {
    func_0x0c5964b8();
  }
  switch(uVar6) {
  case 0:
    if (iVar7 * iVar8 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar7 * iVar8) {
      uVar1 = uVar2;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if (iVar4 == 0) {
      return;
    }
    if ((uVar1 == *(uint *)(iVar4 + 0x50)) && (uVar1 == *(uint *)(iVar4 + 0x54))) {
      return;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    goto code_r0x0c423ef2;
  case 1:
    if (iVar7 * iVar8 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar7 * iVar8) {
      uVar2 = uVar1;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if ((iVar4 != 0) && ((uVar2 != *(uint *)(iVar4 + 0x50) || (uVar2 != *(uint *)(iVar4 + 0x54)))))
    {
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      *(uint *)(iVar4 + 0x50) = uVar2;
      *(uint *)(iVar4 + 0x54) = uVar2;
      func_0x0c597010();
      func_0x0c596820(*(undefined4 *)(param_1 + 8));
    }
    break;
  case 2:
    iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if (iVar4 == 0) {
      return;
    }
    if ((*(int *)(iVar4 + 0x50) == 0x100) && (*(int *)(iVar4 + 0x54) == 0x100)) {
      return;
    }
    uVar1 = 0x100;
code_r0x0c423ef2:
    *(uint *)(iVar4 + 0x50) = uVar1;
    *(uint *)(iVar4 + 0x54) = uVar1;
    func_0x0c597010();
    func_0x0c596820(*(undefined4 *)(param_1 + 8));
    break;
  case 3:
    if ((iVar7 < iVar5) || (iVar3 < iVar8)) {
      FUN_0c423e1c(param_1,0);
    }
    else {
      FUN_0c423e1c(param_1,2);
    }
  }
  return;
}


