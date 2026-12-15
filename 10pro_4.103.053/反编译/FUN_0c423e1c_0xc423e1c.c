// FUN_0c423e1c @ 0xc423e1c  (thumb)

void FUN_0c423e1c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint auStack_34 [4];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar5 + 0x44);
  if (iVar4 < 1) {
    return;
  }
  iVar7 = *(int *)(iVar5 + 0x48);
  if (iVar7 < 1) {
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar1 = func_0x0c596100(uVar8,0,0x30);
  auStack_34[0] = uVar1;
  uVar2 = func_0x0c596100(uVar8,0);
  auStack_34[0] = uVar2;
  iVar3 = func_0x0c596100(uVar8,0,2);
  iVar3 = iVar3 + uVar1 * -2;
  iVar6 = uVar2 + uVar1 * -2;
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  uVar2 = (iVar7 + -1 + iVar3 * 0x100) / iVar7 & 0xffff;
  func_0x0c596000(*(undefined4 *)(iVar5 + 0x34),auStack_34);
  uVar1 = (iVar4 + -1 + iVar6 * 0x100) / iVar4 & 0xffff;
  if ((int)((auStack_34[0] >> 0x10) << 0x18) < 0) {
    func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x100000);
  }
  else {
    func_0x0c5964b8();
  }
  switch(param_2) {
  case 0:
    if (iVar6 * iVar7 - iVar3 * iVar4 != 0 && iVar3 * iVar4 <= iVar6 * iVar7) {
      uVar1 = uVar2;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if (iVar5 == 0) {
      return;
    }
    if ((uVar1 == *(uint *)(iVar5 + 0x50)) && (uVar1 == *(uint *)(iVar5 + 0x54))) {
      return;
    }
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    goto code_r0x0c423ef2;
  case 1:
    if (iVar6 * iVar7 - iVar3 * iVar4 != 0 && iVar3 * iVar4 <= iVar6 * iVar7) {
      uVar2 = uVar1;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if ((iVar5 != 0) && ((uVar2 != *(uint *)(iVar5 + 0x50) || (uVar2 != *(uint *)(iVar5 + 0x54)))))
    {
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      *(uint *)(iVar5 + 0x50) = uVar2;
      *(uint *)(iVar5 + 0x54) = uVar2;
      func_0x0c597010();
      func_0x0c596820(*(undefined4 *)(param_1 + 8));
    }
    break;
  case 2:
    iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    if (iVar5 == 0) {
      return;
    }
    if ((*(int *)(iVar5 + 0x50) == 0x100) && (*(int *)(iVar5 + 0x54) == 0x100)) {
      return;
    }
    uVar1 = 0x100;
code_r0x0c423ef2:
    *(uint *)(iVar5 + 0x50) = uVar1;
    *(uint *)(iVar5 + 0x54) = uVar1;
    func_0x0c597010();
    func_0x0c596820(*(undefined4 *)(param_1 + 8));
    break;
  case 3:
    if ((iVar6 < iVar4) || (iVar3 < iVar7)) {
      FUN_0c423e1c(param_1,0);
    }
    else {
      FUN_0c423e1c(param_1,2);
    }
  }
  return;
}


