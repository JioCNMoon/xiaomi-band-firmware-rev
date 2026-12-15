// FUN_0c89424c @ 0xc89424c  (thumb)

void FUN_0c89424c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  uint uVar6;
  uint unaff_r8;
  int iVar7;
  int unaff_r9;
  uint unaff_r10;
  
  uVar4 = param_1 - 1;
  uVar6 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
  if (unaff_r9 <= (int)uVar4) {
    uVar4 = unaff_r9 - 1;
  }
  if ((int)uVar4 <= (int)uVar6) {
    uVar6 = uVar4;
  }
  uVar4 = func_0x0c596b50(*(undefined4 *)(param_2 + 300));
  iVar7 = *(int *)(unaff_r4 + 0xb0);
  if ((unaff_r10 == uVar6) || (uVar4 < *(uint *)(iVar7 + 0x4c))) {
    uVar6 = func_0x0c596b50(*(undefined4 *)(iVar7 + 300));
    iVar7 = *(int *)(unaff_r4 + 0xb0);
    if (*(uint *)(iVar7 + 0x2c) <= uVar6) {
      FUN_0c8913a4();
      iVar7 = *(int *)(unaff_r4 + 0xb0);
    }
  }
  else {
    uVar3 = func_0x0c596bc8();
    *(undefined4 *)(iVar7 + 300) = uVar3;
    *(undefined4 *)(*(int *)(unaff_r4 + 0xb0) + 0x130) = 0;
    if ((int)unaff_r10 < (int)uVar6) {
      iVar7 = (unaff_r10 + 1) * 4;
      do {
        iVar5 = *(int *)(*(int *)(unaff_r4 + 0xb0) + 0xe4);
        puVar1 = (undefined4 *)(iVar5 + iVar7);
        iVar7 = iVar7 + 4;
        *(undefined4 *)(iVar5 + unaff_r10 * 4) = *puVar1;
        unaff_r10 = unaff_r10 + 1;
      } while (uVar6 != unaff_r10);
    }
    else {
      iVar7 = (unaff_r10 + 0x3fffffff) * 4;
      do {
        iVar5 = *(int *)(*(int *)(unaff_r4 + 0xb0) + 0xe4);
        puVar1 = (undefined4 *)(iVar5 + iVar7);
        iVar7 = iVar7 + -4;
        *(undefined4 *)(iVar5 + unaff_r10 * 4) = *puVar1;
        unaff_r10 = unaff_r10 - 1;
      } while ((int)uVar6 < (int)unaff_r10);
    }
    *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0xb0) + 0xe4) + uVar6 * 4) = unaff_r5;
    *(uint *)(*(int *)(unaff_r4 + 0xb0) + 0xfc) = uVar6;
    FUN_0ca4ef40(6,0,0x2ccc2128,0x2ccbe4d8);
    iVar7 = *(int *)(unaff_r4 + 0xb0);
    if (*(code **)(iVar7 + 0xb8) != (code *)0x0) {
      (**(code **)(iVar7 + 0xb8))();
      iVar7 = *(int *)(unaff_r4 + 0xb0);
    }
    if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar7 + 0xdc))();
    }
    FUN_0c8913a4();
    iVar7 = *(int *)(unaff_r4 + 0xb0);
  }
  iVar5 = *(int *)(iVar7 + 0xec);
  if (iVar5 != 0) {
    iVar7 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0xe0));
    iVar2 = func_0x0c596fa0(*(undefined4 *)(*(int *)(unaff_r4 + 0xb0) + 0xe0));
    if (*(char *)(unaff_r4 + 0x94) == '\x01') {
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      func_0x0c595e38(iVar5,*(int *)(*(int *)(unaff_r4 + 0xb0) + 0x14) + (iVar7 >> 2),iVar2 / 2 + -2
                     );
    }
    else {
      if (iVar2 < 0) {
        iVar2 = iVar2 + 3;
      }
      func_0x0c595e38(iVar5,iVar7 / 2 + -2,*(int *)(*(int *)(unaff_r4 + 0xb0) + 0x18) + (iVar2 >> 2)
                     );
    }
    func_0x0c5964b8(iVar5,1);
  }
  return;
}


