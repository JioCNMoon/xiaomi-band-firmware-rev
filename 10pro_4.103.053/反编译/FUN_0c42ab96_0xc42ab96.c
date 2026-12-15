// FUN_0c42ab96 @ 0xc42ab96  (thumb)

void FUN_0c42ab96(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  uVar4 = *unaff_r7;
  uVar6 = unaff_r7[1];
  uVar9 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r11;
  unaff_r7[1] = unaff_r10;
  *unaff_r7 = unaff_r9;
  unaff_r7[-1] = unaff_r8;
  unaff_r7[-2] = uVar9;
  unaff_r7[-3] = unaff_r6;
  unaff_r7[-4] = uVar6;
  unaff_r7[-5] = uVar4;
  iVar7 = *(int *)(*(int *)(unaff_r4 + 0xf4) + 0x20);
  unaff_r7[-0xb] = param_2;
  if (iVar7 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar7 + 0x44);
  if (iVar5 < 1) {
    return;
  }
  iVar11 = *(int *)(iVar7 + 0x48);
  if (iVar11 < 1) {
    return;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  iVar1 = func_0x0c596100(uVar4,0,0x30);
  unaff_r7[-9] = iVar1;
  iVar2 = func_0x0c596100(uVar4,0);
  unaff_r7[-9] = iVar2;
  iVar3 = func_0x0c596100(uVar4,0,2);
  iVar3 = iVar3 + iVar1 * -2;
  iVar2 = iVar2 + iVar1 * -2;
  unaff_r7[-9] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  uVar8 = (iVar11 + -1 + iVar3 * 0x100) / iVar11 & 0xffff;
  func_0x0c596000(*(undefined4 *)(iVar7 + 0x34),unaff_r7 + -9);
  uVar10 = (iVar5 + -1 + iVar2 * 0x100) / iVar5 & 0xffff;
  if ((int)((uint)*(ushort *)((int)unaff_r7 + -0x22) << 0x18) < 0) {
    func_0x0c596cf0(*(undefined4 *)(unaff_r4 + 8),0x100000);
  }
  else {
    func_0x0c5964b8();
  }
  switch(unaff_r7[-0xb]) {
  case 0:
    if (iVar2 * iVar11 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar2 * iVar11) {
      uVar10 = uVar8;
    }
    iVar7 = *(int *)(*(int *)(unaff_r4 + 0xf4) + 0x20);
    if (iVar7 == 0) {
      return;
    }
    if ((uVar10 == *(uint *)(iVar7 + 0x50)) && (uVar10 == *(uint *)(iVar7 + 0x54))) {
      return;
    }
    if (uVar10 == 0) {
      uVar10 = 1;
    }
    goto code_r0x0c423ef2;
  case 1:
    if (iVar2 * iVar11 - iVar3 * iVar5 != 0 && iVar3 * iVar5 <= iVar2 * iVar11) {
      uVar8 = uVar10;
    }
    iVar7 = *(int *)(*(int *)(unaff_r4 + 0xf4) + 0x20);
    if ((iVar7 != 0) && ((uVar8 != *(uint *)(iVar7 + 0x50) || (uVar8 != *(uint *)(iVar7 + 0x54)))))
    {
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      *(uint *)(iVar7 + 0x50) = uVar8;
      *(uint *)(iVar7 + 0x54) = uVar8;
      func_0x0c597010();
      func_0x0c596820(*(undefined4 *)(unaff_r4 + 8));
    }
    break;
  case 2:
    iVar7 = *(int *)(*(int *)(unaff_r4 + 0xf4) + 0x20);
    if (iVar7 == 0) {
      return;
    }
    if ((*(int *)(iVar7 + 0x50) == 0x100) && (*(int *)(iVar7 + 0x54) == 0x100)) {
      return;
    }
    uVar10 = 0x100;
code_r0x0c423ef2:
    *(uint *)(iVar7 + 0x50) = uVar10;
    *(uint *)(iVar7 + 0x54) = uVar10;
    func_0x0c597010();
    func_0x0c596820(*(undefined4 *)(unaff_r4 + 8));
    break;
  case 3:
    if ((iVar2 < iVar5) || (iVar3 < iVar11)) {
      FUN_0c423e1c();
    }
    else {
      FUN_0c423e1c();
    }
  }
  return;
}


