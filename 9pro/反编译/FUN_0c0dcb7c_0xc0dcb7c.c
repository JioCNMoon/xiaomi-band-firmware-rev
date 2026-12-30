// FUN_0c0dcb7c @ 0xc0dcb7c  (thumb)

void FUN_0c0dcb7c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  int *unaff_r5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  unaff_r4[0x58] = (unaff_r4[8] + param_3 * 8 + -1) / (param_3 << 3);
  unaff_r4[0x59] = 0;
  piVar8 = unaff_r5;
  for (iVar6 = 0; iVar6 < unaff_r4[0x52]; iVar6 = iVar6 + 1) {
    piVar8 = piVar8 + 1;
    iVar5 = *piVar8;
    uVar1 = *(uint *)(iVar5 + 8);
    uVar3 = *(uint *)(iVar5 + 0xc);
    *(uint *)(iVar5 + 0x40) = uVar1 * *(int *)(iVar5 + 0x24);
    iVar7 = uVar3 * uVar1;
    uVar4 = *(uint *)(iVar5 + 0x1c) - uVar1 * (*(uint *)(iVar5 + 0x1c) / uVar1);
    if (uVar4 == 0) {
      uVar4 = uVar1;
    }
    *(uint *)(iVar5 + 0x44) = uVar4;
    *(uint *)(iVar5 + 0x34) = uVar1;
    uVar4 = *(uint *)(iVar5 + 0x20) - uVar3 * (*(uint *)(iVar5 + 0x20) / uVar3);
    if (uVar4 == 0) {
      uVar4 = uVar3;
    }
    *(uint *)(iVar5 + 0x38) = uVar3;
    *(int *)(iVar5 + 0x3c) = iVar7;
    *(uint *)(iVar5 + 0x48) = uVar4;
    if (10 < unaff_r4[0x59] + iVar7) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0xd;
      (**(code **)*unaff_r4)();
    }
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
      iVar5 = unaff_r4[0x59];
      unaff_r4[0x59] = iVar5 + 1;
      unaff_r4[iVar5 + 0x5a] = iVar6;
    }
  }
  for (iVar6 = 0; iVar6 < unaff_r4[0x52]; iVar6 = iVar6 + 1) {
    unaff_r5 = unaff_r5 + 1;
    iVar5 = *unaff_r5;
    if (*(int *)(iVar5 + 0x4c) == 0) {
      uVar4 = *(uint *)(iVar5 + 0x10);
      if ((3 < uVar4) || (unaff_r4[uVar4 + 0x29] == 0)) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x34;
        *(uint *)(*unaff_r4 + 0x18) = uVar4;
        (**(code **)*unaff_r4)();
      }
      uVar2 = (**(code **)unaff_r4[1])();
      func_0x0c4349f0(uVar2,unaff_r4[uVar4 + 0x29],0x84);
      *(undefined4 *)(iVar5 + 0x4c) = uVar2;
    }
  }
  (**(code **)unaff_r4[0x6f])();
  (**(code **)unaff_r4[0x6b])();
  *(undefined4 *)unaff_r4[0x6d] = *(undefined4 *)(unaff_r4[0x6b] + 4);
  return;
}


