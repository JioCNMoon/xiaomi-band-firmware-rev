// FUN_0c8b2bac @ 0xc8b2bac  (thumb)

void FUN_0c8b2bac(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint auStack_34 [4];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
  if (iVar5 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar5 + 0x44);
  if (iVar8 < 1) {
    return;
  }
  iVar6 = *(int *)(iVar5 + 0x48);
  if (iVar6 < 1) {
    return;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = func_0x0c4c9448(uVar9,0,0x30);
  auStack_34[0] = uVar1;
  uVar2 = func_0x0c4c9448(uVar9,0);
  auStack_34[0] = uVar2;
  iVar3 = func_0x0c4c9448(uVar9,0,2);
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  iVar7 = uVar2 + uVar1 * -2;
  iVar4 = iVar7 * 0x100;
  iVar3 = iVar3 + uVar1 * -2;
  func_0x0c4c7b90(*(undefined4 *)(iVar5 + 0x34),auStack_34);
  iVar5 = iVar3 * 0x100;
  if ((int)((auStack_34[0] >> 0x10) << 0x18) < 0) {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),0x100000);
    iVar5 = iVar6 + -1 + iVar5;
    iVar4 = iVar8 + -1 + iVar4;
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x14),0x100000);
  }
  uVar2 = iVar5 / iVar6 & 0xffff;
  uVar1 = iVar4 / iVar8 & 0xffff;
  switch(param_2) {
  case 0:
    if (iVar7 * iVar6 - iVar3 * iVar8 != 0 && iVar3 * iVar8 <= iVar7 * iVar6) {
      uVar1 = uVar2;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
    if ((iVar5 != 0) && ((uVar1 != *(uint *)(iVar5 + 0x50) || (uVar1 != *(uint *)(iVar5 + 0x54)))))
    {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      *(uint *)(iVar5 + 0x50) = uVar1;
      *(uint *)(iVar5 + 0x54) = uVar1;
      func_0x0c4c8f70();
      func_0x0c4c7ab8(*(undefined4 *)(param_1 + 0x14));
    }
    break;
  case 1:
    if (iVar7 * iVar6 - iVar3 * iVar8 != 0 && iVar3 * iVar8 <= iVar7 * iVar6) {
      uVar2 = uVar1;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
    if (iVar5 == 0) {
      return;
    }
    if ((uVar2 == *(uint *)(iVar5 + 0x50)) && (uVar2 == *(uint *)(iVar5 + 0x54))) {
      return;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    goto code_r0x0c8b2c68;
  case 2:
    iVar5 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
    if (iVar5 == 0) {
      return;
    }
    if ((*(int *)(iVar5 + 0x50) == 0x100) && (*(int *)(iVar5 + 0x54) == 0x100)) {
      return;
    }
    uVar2 = 0x100;
code_r0x0c8b2c68:
    *(uint *)(iVar5 + 0x50) = uVar2;
    *(uint *)(iVar5 + 0x54) = uVar2;
    func_0x0c4c8f70();
    func_0x0c4c7ab8(*(undefined4 *)(param_1 + 0x14));
    break;
  case 3:
    if ((iVar7 < iVar8) || (iVar3 < iVar6)) {
      FUN_0c8b2bac(param_1,0);
    }
    else {
      FUN_0c8b2bac(param_1,2);
    }
  }
  return;
}


