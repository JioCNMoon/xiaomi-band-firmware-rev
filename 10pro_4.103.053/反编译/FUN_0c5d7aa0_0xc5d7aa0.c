// FUN_0c5d7aa0 @ 0xc5d7aa0  (thumb)

void FUN_0c5d7aa0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (*(char *)(param_1 + 0x2b8) == '\0') goto LAB_0c5d7abc;
LAB_0c5d7f76:
    FUN_0c565d2c(param_1 + 700);
    if (*(char *)(param_1 + 0x2b8) == '\0') goto LAB_0c5d7abc;
    *(undefined1 *)(param_1 + 0x2b8) = 0;
    cVar1 = *(char *)(param_1 + 0x2c8);
  }
  else {
    *(undefined1 *)(param_1 + 0xc) = 0;
    iVar8 = FUN_0cac5f74();
    if (iVar8 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3d25c,0x2cc30ab4);
    }
    FUN_0cac5812();
    if (*(char *)(param_1 + 0x2b8) != '\0') goto LAB_0c5d7f76;
LAB_0c5d7abc:
    cVar1 = *(char *)(param_1 + 0x2c8);
  }
  if ((cVar1 != '\0') && (FUN_0c565df4(param_1 + 0x2cc), *(char *)(param_1 + 0x2c8) != '\0')) {
    *(undefined1 *)(param_1 + 0x2c8) = 0;
  }
  iVar8 = param_1 + 4;
  FUN_0c5d76c8(iVar8,0x2cd93e0c,0x19,0);
  uVar2 = uRam2cdbc564;
  FUN_0c5d76c8(iVar8,uRam2cdbc564,0x19,1);
  FUN_0c5d76c8(iVar8,uVar2,0x19,2);
  FUN_0c5d76c8(iVar8,0x2ce0a790,0);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  uVar6 = uStack_30 / 1000000;
  iVar8 = uStack_38 * 1000 + uVar6;
  FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),1,0x2cc3d2e0,iVar8,iVar8,
               ((uStack_34 +
                ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
               ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar6));
  func_0x0c596e18(&uStack_38,0,0x20);
  FUN_0ca46938(&uStack_38,0x1f,0x2ccf7e8c,0x2cbe4b04);
  iVar8 = FUN_0ca46938((int)&uStack_34 + 1,0x19,0x2cc3a310,*(undefined4 *)(param_1 + 0x94));
  iVar4 = (int)&uStack_34 + iVar8 + 1;
  iVar3 = FUN_0ca46938(iVar4,0x19 - iVar8,0x2cc3a310,*(undefined4 *)(param_1 + 0xcc));
  FUN_0ca46938(iVar3 + iVar4,(0x1e - iVar3) - (iVar8 + 5),0x2cc3a310,*(undefined4 *)(param_1 + 0xfc)
              );
  FUN_0ca4ef40(4,0,0x2cbc301c,*(undefined4 *)(param_1 + 0x120),&uStack_38);
  func_0x0c596e18(&uStack_38,0,0x20);
  FUN_0ca46938(&uStack_38,0x1f,0x2ccf7e8c,0x2cc3a318);
  iVar8 = FUN_0ca46938((int)&uStack_34 + 1,0x19,0x2cc3a310,*(undefined4 *)(param_1 + 0x98));
  iVar4 = (int)&uStack_34 + iVar8 + 1;
  iVar3 = FUN_0ca46938(iVar4,0x19 - iVar8,0x2cc3a310,*(undefined4 *)(param_1 + 0xd0));
  FUN_0ca46938(iVar4 + iVar3,(0x1e - iVar3) - (iVar8 + 5),0x2cc3a310,
               *(undefined4 *)(param_1 + 0x100));
  FUN_0ca4ef40(4,0,0x2cbc301c,*(undefined4 *)(param_1 + 0x120),&uStack_38);
  func_0x0c596e18(&uStack_38,0,0x20);
  FUN_0ca46938(&uStack_38,0x1f,0x2ccf7e8c,0x2cc3a320);
  iVar8 = FUN_0ca46938((int)&uStack_34 + 2,0x18,0x2cc3a310,*(undefined4 *)(param_1 + 0x9c));
  iVar4 = (int)&uStack_34 + iVar8 + 2;
  iVar3 = FUN_0ca46938(iVar4,0x18 - iVar8,0x2cc3a310,*(undefined4 *)(param_1 + 0xd4));
  FUN_0ca46938(iVar3 + iVar4,(0x1e - iVar3) - (iVar8 + 6),0x2cc3a310,
               *(undefined4 *)(param_1 + 0x104));
  FUN_0ca4ef40(4,0,0x2cbc301c,*(undefined4 *)(param_1 + 0x120),&uStack_38);
  func_0x0c596e18(&uStack_38,0,0x20);
  FUN_0ca46938(&uStack_38,0x1f,0x2ccf7e8c,0x2cc7963c);
  iVar8 = *(int *)(param_1 + 0x34);
  uVar6 = *(uint *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x3c);
  if (uVar6 < (uint)(iVar3 + iVar8)) {
    iVar8 = (uVar6 + 1) - iVar3;
  }
  else {
    if (uVar6 != 0xffffffff) {
      iVar3 = (uVar6 + 1) - iVar8;
    }
    else {
      iVar8 = -iVar3;
      iVar3 = -1;
    }
    if (uVar6 != 0xffffffff) {
      *(int *)(param_1 + 0x3c) = iVar3;
    }
  }
  iVar3 = FUN_0ca46938((int)&uStack_34 + 2,0x18,0x2cc3a310,iVar8);
  iVar8 = *(int *)(param_1 + 0x48);
  uVar6 = *(uint *)(param_1 + 0x4c);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar9 = (int)&uStack_34 + iVar3 + 2;
  if (uVar6 < (uint)(iVar4 + iVar8)) {
    iVar8 = (uVar6 + 1) - iVar4;
  }
  else {
    if (uVar6 != 0xffffffff) {
      iVar4 = (uVar6 + 1) - iVar8;
    }
    else {
      iVar8 = -iVar4;
      iVar4 = -1;
    }
    if (uVar6 != 0xffffffff) {
      *(int *)(param_1 + 0x50) = iVar4;
    }
  }
  iVar4 = FUN_0ca46938(iVar9,0x18 - iVar3,0x2cc3a310,iVar8);
  iVar8 = *(int *)(param_1 + 0x5c);
  uVar6 = *(uint *)(param_1 + 0x60);
  iVar11 = *(int *)(param_1 + 100);
  if (uVar6 < (uint)(iVar11 + iVar8)) {
    iVar8 = (uVar6 + 1) - iVar11;
  }
  else {
    if (uVar6 != 0xffffffff) {
      iVar11 = (uVar6 + 1) - iVar8;
    }
    else {
      iVar8 = -iVar11;
      iVar11 = -1;
    }
    if (uVar6 != 0xffffffff) {
      *(int *)(param_1 + 100) = iVar11;
    }
  }
  FUN_0ca46938(iVar9 + iVar4,(0x18 - iVar3) - iVar4,0x2cc3a310,iVar8);
  FUN_0ca4ef40(4,0,0x2cbc301c,*(undefined4 *)(param_1 + 0x120),&uStack_38);
  func_0x0c596e18(&uStack_38,0,0x20);
  FUN_0ca46938(&uStack_38,0x1f,0x2ccf7e8c,0x2cbee3c4);
  FUN_0ca46938((int)&uStack_34 + 2,0x18,0x2cd1f2d8,*(byte *)(param_1 + 0x91) ^ 1);
  FUN_0ca46938(&uStack_30,0x16,0x2cd1f2d8,*(byte *)(param_1 + 0xc9) ^ 1);
  FUN_0ca46938((int)&uStack_30 + 2,0x14,0x2cd1f2d8,*(byte *)(param_1 + 0xf9) ^ 1);
  FUN_0ca4ef40(4,0,0x2cbc301c,*(undefined4 *)(param_1 + 0x120),&uStack_38);
  FUN_0ca4ef40(4,0,0x2cc3a328,*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x28));
  if (*(char *)(param_1 + 0x10c) != '\0') {
    *(undefined1 *)(param_1 + 0x10c) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),0,*(undefined4 *)(param_1 + 0x108))
    ;
  }
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (*(char *)(param_1 + 0x114) != '\0') {
    *(undefined1 *)(param_1 + 0x114) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),1,*(undefined4 *)(param_1 + 0x110))
    ;
  }
  *(undefined1 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (*(char *)(param_1 + 0x11c) != '\0') {
    *(undefined1 *)(param_1 + 0x11c) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),2,*(undefined4 *)(param_1 + 0x118))
    ;
  }
  iVar8 = *(int *)(param_1 + 0x34);
  uVar5 = *(uint *)(param_1 + 0x38);
  uVar6 = *(uint *)(param_1 + 0x3c);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  if (uVar5 == 0xffffffff) {
    while (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      *(uint *)(param_1 + 0x3c) = uVar6;
    }
LAB_0c5d7e42:
    iVar8 = *(int *)(param_1 + 0x48);
    uVar5 = *(uint *)(param_1 + 0x4c);
    uVar6 = *(uint *)(param_1 + 0x50);
    if (uVar5 != 0xffffffff) goto LAB_0c5d7e4c;
joined_r0x0c5d7e8e:
    while (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      *(uint *)(param_1 + 0x50) = uVar6;
    }
  }
  else {
    uVar10 = (uVar5 + 1) - iVar8;
    if (iVar8 != 0) {
      while ((uVar7 = uVar10, iVar8 + uVar6 <= uVar5 || (uVar7 = uVar6, uVar5 - uVar6 != -1))) {
        uVar6 = uVar7 + 1;
        *(uint *)(param_1 + 0x3c) = uVar6;
      }
      goto LAB_0c5d7e42;
    }
    while (uVar5 < uVar6) {
      bVar12 = uVar5 + 1 == uVar6;
      uVar6 = uVar6 + 1;
      if (bVar12) goto LAB_0c5d7e42;
      *(uint *)(param_1 + 0x3c) = uVar6;
    }
    iVar8 = *(int *)(param_1 + 0x48);
    uVar5 = *(uint *)(param_1 + 0x4c);
    uVar6 = *(uint *)(param_1 + 0x50);
    *(uint *)(param_1 + 0x3c) = uVar10;
    if (uVar5 == 0xffffffff) goto joined_r0x0c5d7e8e;
LAB_0c5d7e4c:
    uVar10 = (uVar5 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar5 < uVar6) {
        bVar12 = uVar5 + 1 == uVar6;
        uVar6 = uVar6 + 1;
        if (bVar12) goto LAB_0c5d7e98;
        *(uint *)(param_1 + 0x50) = uVar6;
      }
      iVar8 = *(int *)(param_1 + 0x5c);
      uVar6 = *(uint *)(param_1 + 0x60);
      uVar5 = *(uint *)(param_1 + 100);
      *(uint *)(param_1 + 0x50) = uVar10;
      goto joined_r0x0c5d7ea0;
    }
    while ((uVar7 = uVar10, uVar6 + iVar8 <= uVar5 || (uVar7 = uVar6, uVar5 - uVar6 != -1))) {
      uVar6 = uVar7 + 1;
      *(uint *)(param_1 + 0x50) = uVar6;
    }
  }
LAB_0c5d7e98:
  iVar8 = *(int *)(param_1 + 0x5c);
  uVar6 = *(uint *)(param_1 + 0x60);
  uVar5 = *(uint *)(param_1 + 100);
joined_r0x0c5d7ea0:
  if (uVar6 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      *(uint *)(param_1 + 100) = uVar5;
    }
  }
  else {
    uVar10 = (uVar6 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar6 < uVar5) {
        bVar12 = uVar6 + 1 == uVar5;
        uVar5 = uVar5 + 1;
        if (bVar12) goto LAB_0c5d7eee;
        *(uint *)(param_1 + 100) = uVar5;
      }
      *(uint *)(param_1 + 100) = uVar10;
    }
    else {
      while ((uVar7 = uVar10, uVar5 + iVar8 <= uVar6 || (uVar7 = uVar5, uVar6 - uVar5 != -1))) {
        uVar5 = uVar7 + 1;
        *(uint *)(param_1 + 100) = uVar5;
      }
    }
  }
LAB_0c5d7eee:
  func_0x0c596e18(param_1 + 0x68,0,0x38);
  func_0x0c596e18(param_1 + 0xa0,0,0x38);
  func_0x0c596e18(param_1 + 0xd8,0,0x30);
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


