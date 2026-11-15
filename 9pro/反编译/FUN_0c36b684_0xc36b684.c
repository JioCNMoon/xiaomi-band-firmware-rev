//  @ 0xc36b684  (thumb)

void FUN_0c36b684(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  code *pcVar8;
  uint uVar9;
  int *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  
  unaff_r4[0x34] = unaff_r5;
  unaff_r4[0x35] = unaff_r5;
  unaff_r4[0x36] = unaff_r5;
  unaff_r4[0x37] = unaff_r5;
  piVar1 = (int *)unaff_r6[0x6e];
  *unaff_r4 = in_r3;
  unaff_r4[0x2e] = unaff_r5;
  unaff_r4[0x38] = unaff_r5;
  unaff_r4[2] = in_r3 + 0x50;
  unaff_r4[8] = (int)unaff_r4;
  unaff_r4[0x27] = (int)unaff_r6;
  unaff_r4[0xc] = (int)piVar1;
  (**(code **)(*piVar1 + 0x38))();
  if (unaff_r9 != 0) {
    *(undefined1 *)(unaff_r4 + 0x17) = unaff_r8;
  }
  if (unaff_r6[0x73] != 0) goto LAB_0c36b7d4;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c0783be(unaff_r7 + 0xc,0x2c6aad0e);
  uVar2 = (**(code **)(*unaff_r6 + 0x34))();
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 4),uVar2);
  puVar3 = (undefined4 *)func_0x0c4593f2(unaff_r7 + 0x30,0x2c6aaf2d);
  uVar2 = puVar3[1];
  uVar5 = puVar3[2];
  puVar7 = (undefined4 *)(unaff_r7 + 0x24);
  *puVar7 = *puVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x28);
    iVar4 = *(int *)(unaff_r7 + 0x2c);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    iVar4 = unaff_r7 + 0x25;
  }
  func_0x0c0782c0(unaff_r7 + 0xc,iVar4,uVar6);
  func_0x0c0761d8(puVar7);
  func_0x0c0761d8(unaff_r7 + 0x30);
  func_0x0c0781a8(puVar7,0x2c65f041,1);
  func_0x0c0781a8(unaff_r7 + 0x30,0x2c7146dc,0xd);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x34);
    iVar4 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x30) >> 1);
    iVar4 = unaff_r7 + 0x31;
  }
  puVar3 = (undefined4 *)func_0x0c0782c0(puVar7,iVar4,uVar6);
  uVar2 = puVar3[1];
  uVar5 = puVar3[2];
  *(undefined4 *)(unaff_r7 + 0x18) = *puVar3;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    iVar4 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r7 + 0x18) >> 1);
    iVar4 = unaff_r7 + 0x19;
  }
  func_0x0c0782c0(unaff_r7 + 0xc,iVar4,uVar6);
  func_0x0c0761d8((undefined4 *)(unaff_r7 + 0x18));
  func_0x0c0761d8(unaff_r7 + 0x30);
  func_0x0c0761d8(puVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    iVar4 = unaff_r7 + 0xd;
  }
  iVar4 = func_0x0c2ffc38(iVar4,unaff_r7 + 0x30);
  if (iVar4 == 0) {
    if (unaff_r6[0x73] == 0) {
      iVar4 = func_0x0c4916d8(0x2c);
      func_0x0c35d6f8();
      unaff_r6[0x73] = iVar4;
    }
    iVar4 = unaff_r6[0x74];
    if (iVar4 != 0) {
      func_0x0c07813e(puVar7,unaff_r7 + 0xc);
      iVar4 = func_0x0c37a2c4(iVar4,puVar7);
      func_0x0c0761d8(puVar7);
      if (((iVar4 == 0) || (*(int *)(iVar4 + 0x10) == 0)) ||
         (*(undefined4 **)(iVar4 + 0x14) == (undefined4 *)0x0)) {
        func_0x0c35e5e0(3,0x2c71471b,0x2c7146ea,0x11e);
        if (iVar4 == 0) goto LAB_0c36b7cc;
      }
      else {
        func_0x0c363734(unaff_r6[0x73],**(undefined4 **)(iVar4 + 0x14));
      }
      func_0x0c37a1e0(unaff_r6[0x74],iVar4);
    }
  }
  else {
    func_0x0c35e5e0(2,0x2c7146f5,0x2c7146ea,0x10f);
  }
LAB_0c36b7cc:
  func_0x0c0761d8(unaff_r7 + 0xc);
LAB_0c36b7d4:
  (**(code **)(*unaff_r4 + 0x44))();
  puVar3 = (undefined4 *)unaff_r6[0x4f];
  if (puVar3 == (undefined4 *)unaff_r6[0x50]) {
    uVar6 = (int)puVar3 - unaff_r6[0x4e];
    iVar4 = (int)uVar6 >> 2;
    uVar9 = iVar4 + 1;
    if (0x3fffffff < uVar9) {
      uVar6 = func_0x0c064b80();
    }
    if (uVar6 < 0x7ffffff9) {
      uVar6 = iVar4 << 1;
      if ((uint)(iVar4 << 1) < uVar9) {
        uVar6 = uVar9;
      }
    }
    else {
      uVar6 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0x30,uVar6);
    if (*(undefined4 **)(unaff_r7 + 0x38) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_r7 + 0x38) = unaff_r4;
    }
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 4;
    func_0x0c187582(unaff_r6 + 0x4e,unaff_r7 + 0x30);
    func_0x0c18755e(unaff_r7 + 0x30);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = unaff_r4;
    }
    unaff_r6[0x4f] = (int)(puVar3 + 1);
  }
  pcVar8 = *(code **)(*unaff_r4 + 0x3c);
  (**(code **)(*unaff_r6 + 0x24))();
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  (*pcVar8)();
  func_0x0c364520(unaff_r7 + 0x30);
  func_0x0c14ca24(*(undefined4 *)(unaff_r6[0x4a] + 0x10));
  return;
}


