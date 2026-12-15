// FUN_0c692200 @ 0xc692200  (thumb)

void FUN_0c692200(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_90;
  int iStack_84;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  int iStack_6c;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c597408(param_1);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc62c7c,0x2cc62a90,0x2cdce724);
    return;
  }
  if (iVar2 == 2) {
    if (*(char *)(iVar3 + 0x2c) == '\0') {
      return;
    }
    uVar4 = func_0x0c597770();
    func_0x0c5968d0(uVar4,&iStack_a0);
    iVar2 = iStack_a0 - *(int *)(iVar3 + 0x24);
    if ((iVar2 - *(int *)(iVar3 + 0x28)) + 7U < 0xf) {
      return;
    }
    iVar5 = func_0x0c596bc8();
    iVar9 = iVar5 - *(int *)(iVar3 + 0x30);
    if (iVar9 != 0) {
      lVar1 = (longlong)(iVar2 - *(int *)(iVar3 + 0x28)) * 1000;
      uVar4 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar9,0);
      *(undefined4 *)(iVar3 + 0x34) = uVar4;
    }
    *(int *)(iVar3 + 0x28) = iVar2;
    *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x3c) - (iVar2 * 100) / *(int *)(iVar3 + 0x44);
    *(int *)(iVar3 + 0x30) = iVar5;
    FUN_0c6918b8(iVar3);
    if ((*(char *)(iVar3 + 0x38) == '\0') &&
       (iVar2 = *(int *)(iVar3 + 0x48), iVar2 != *(int *)(iVar3 + 0x4c))) {
      *(int *)(iVar3 + 0x4c) = iVar2;
      if (*(code **)(iVar3 + 0x1c) != (code *)0x0) {
        (**(code **)(iVar3 + 0x1c))(iVar2,*(undefined4 *)(iVar3 + 0x20));
      }
    }
    func_0x0c597658(param_1);
    return;
  }
  if (iVar2 != 8) {
    if (iVar2 != 1) {
      return;
    }
    if (0x5a < *(int *)(iVar3 + 0x10) + 0x2dU) {
      FUN_0ca4ef40(4,0,0x2cc62cac,0x2cc62a90,0x2cdce724,*(int *)(iVar3 + 0x10));
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
    }
    uVar4 = func_0x0c597770();
    func_0x0c5968d0(uVar4,&iStack_a0);
    *(undefined1 *)(iVar3 + 0x2c) = 1;
    *(int *)(iVar3 + 0x24) = iStack_a0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    uVar4 = func_0x0c596bc8();
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
    if (*(char *)(iVar3 + 0x38) != '\0') {
      func_0x0c5966b0(iVar3,&UNK_0c692641);
      *(undefined1 *)(iVar3 + 0x38) = 0;
    }
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x48);
    func_0x0c597658(param_1);
    FUN_0ca4ef40(6,0,0x2cc62cdc,0x2cc62a90,0x2cdce724,iStack_a0);
    return;
  }
  if (*(char *)(iVar3 + 0x2c) == '\0') {
    return;
  }
  *(undefined1 *)(iVar3 + 0x2c) = 0;
  func_0x0c597658(param_1);
  uVar10 = *(uint *)(iVar3 + 0x28);
  iVar5 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
  iVar9 = *(int *)(iVar3 + 0x10) * 100 + *(int *)(iVar3 + 0x40);
  uVar8 = *(uint *)(iVar3 + 0x34);
  uVar7 = (int)uVar8 >> 0x1f;
  iVar2 = iVar9;
  if (iVar5 < 0x78) {
    iVar6 = (uVar8 ^ uVar7) - uVar7;
    if ((399 < iVar6) && (0xe < iVar5)) {
LAB_0c6922d6:
      lVar1 = (longlong)iVar6 * (longlong)iVar6;
      uVar7 = (uint)lVar1;
      iVar5 = *(int *)(iVar3 + 0x44) * 16000;
      iVar2 = (int)((ulonglong)lVar1 >> 0x20) * 3 + (uint)CARRY4(uVar7,uVar7) +
              (uint)CARRY4(uVar7 * 2,uVar7);
      lVar1 = lVar1 + CONCAT44(iVar2 + (iVar2 * 0x20 | uVar7 * 3 >> 0x1b) +
                                       (uint)CARRY4(uVar7 * 3,uVar7 * 0x60),uVar7 * 99);
      iVar5 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar5,iVar5 >> 0x1f);
      if (0 < (int)uVar8) {
        iVar5 = -iVar5;
      }
      iVar2 = iVar9 + -300;
      if (iVar5 < 0x12d) {
        if (iVar2 < iVar5 + iVar9) {
          iVar2 = iVar5 + iVar9;
        }
      }
      else if (iVar2 < iVar9 + 300) {
        iVar2 = iVar9 + 300;
      }
      goto LAB_0c69232c;
    }
    if (iVar9 < 0) goto joined_r0x0c69253a;
    uVar7 = ((iVar9 + 0x32U) / 100) * 100;
    if (0x1193 < (int)uVar7) {
      uVar7 = 0x1194;
    }
  }
  else {
    if (uVar8 != 0) {
      iVar6 = (uVar8 ^ uVar7) - uVar7;
      goto LAB_0c6922d6;
    }
LAB_0c69232c:
    if (iVar2 < 0) {
joined_r0x0c69253a:
      iVar2 = ((iVar2 + -0x32) / 100) * 100;
      if (iVar2 < -0x1194) {
        uVar7 = 0;
        uVar8 = 0xffffffd3;
        iVar2 = iVar9 + 0x1194;
      }
      else if (iVar2 == 0) {
        uVar8 = 0;
        uVar7 = 0;
        iVar2 = iVar9;
      }
      else {
        uVar8 = (iVar2 + -99) / 100;
        uVar7 = iVar2 + uVar8 * -100;
        iVar2 = uVar8 * -100 + iVar9;
      }
      goto LAB_0c692360;
    }
    uVar7 = ((iVar2 + 0x32U) / 100) * 100;
    if (0x1193 < (int)uVar7) {
      uVar7 = 0x1194;
    }
  }
  uVar8 = uVar7 / 100;
  uVar7 = uVar7 % 100;
  iVar2 = uVar8 * -100 + iVar9;
LAB_0c692360:
  if (iVar2 < -100) {
    iVar2 = -100;
  }
  if (99 < iVar2) {
    iVar2 = 100;
  }
  iVar5 = iVar2 - uVar7;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  *(uint *)(iVar3 + 0x10) = uVar8;
  *(int *)(iVar3 + 0x40) = iVar2;
  if (iVar5 < 0x65) {
    iVar5 = 300;
  }
  else {
    iVar5 = iVar5 * 3;
    if (799 < iVar5) {
      iVar5 = 800;
    }
  }
  if (*(int *)(iVar3 + 4) != 0) {
    func_0x0c5966b0(iVar3,&UNK_0c692641);
    func_0x0c596e18(&iStack_a0,0,0x78);
    func_0x0c595d30(&iStack_a0);
    fStack_70 = (float)(longlong)(int)uVar7;
    uStack_80 = 0x1c05e5c1;
    fStack_78 = (float)(longlong)iVar2;
    uStack_90 = 0xc6925ad;
    puStack_9c = &UNK_0c692641;
    uStack_74 = 0xcf000000;
    *(undefined1 *)(iVar3 + 0x38) = 1;
    iStack_a0 = iVar3;
    iStack_84 = iVar3;
    iStack_6c = iVar5;
    func_0x0c597680(&iStack_a0);
    uVar8 = *(uint *)(iVar3 + 0x10);
  }
  FUN_0ca4ef40(6,0,0x2cc62cfc,0x2cc62a90,0x2cdce724,uVar10,*(undefined4 *)(iVar3 + 0x34),iVar9,uVar8
               ,iVar2);
  return;
}


