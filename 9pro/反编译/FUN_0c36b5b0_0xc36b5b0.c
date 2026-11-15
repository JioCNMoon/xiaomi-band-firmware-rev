//  @ 0xc36b5b0  (thumb)

void FUN_0c36b5b0(int *param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  byte bStack_88;
  undefined1 auStack_87 [7];
  undefined4 *puStack_80;
  undefined4 uStack_78;
  
  uVar10 = 1;
  piVar1 = (int *)func_0x0c15235c(param_2);
  if (piVar1 != (int *)0x0) {
    if (param_5 != '\0') {
      *(undefined1 *)(piVar1 + 0x17) = 1;
    }
    piVar2 = (int *)param_1[0x6e];
    piVar1[0xc] = (int)piVar2;
    (**(code **)(*piVar2 + 0x38))(piVar2,piVar1);
    (**(code **)(*piVar1 + 0x14))(piVar1,1);
    (**(code **)(*(int *)piVar1[0x27] + 0x48))();
    func_0x0c3a9504();
    func_0x0c36e0ac(piVar1,0x2c7124d4);
    goto LAB_0c36b60c;
  }
  piVar1 = (int *)func_0x0c4916d8(0xe8);
  func_0x0c46932c(piVar1,*(undefined4 *)(param_1[0x4a] + 0x14),0,param_1[0x4a],uVar10);
  piVar1[0x12] = 0;
  piVar1[0x13] = 3;
  *piVar1 = 0x2c714a2c;
  piVar1[2] = 0x2c714a7c;
  piVar1[0x14] = 0;
  piVar1[0x15] = 0;
  piVar1[0x1a] = param_3;
  piVar1[0x1b] = param_4;
  piVar1[0x16] = 0;
  *(undefined1 *)(piVar1 + 0x17) = 0;
  piVar1[0x18] = 0;
  func_0x0c35d6f8(piVar1 + 0x1c);
  piVar1[0x28] = (int)(piVar1 + 0x29);
  piVar1[0x2b] = (int)(piVar1 + 0x2c);
  piVar1[0x2f] = (int)(piVar1 + 0x30);
  piVar1[0x29] = 0;
  piVar1[0x2a] = 0;
  piVar1[0x2c] = 0;
  piVar1[0x2d] = 0;
  piVar1[0x30] = 0;
  piVar1[0x31] = 0;
  piVar1[0x32] = 1;
  piVar1[0x33] = 0;
  piVar1[0x34] = 0;
  piVar1[0x35] = 0;
  piVar1[0x36] = 0;
  piVar1[0x37] = 0;
  piVar2 = (int *)param_1[0x6e];
  *piVar1 = 0x2c70f5e0;
  piVar1[0x2e] = 0;
  piVar1[0x38] = 0;
  piVar1[2] = 0x2c70f630;
  piVar1[8] = (int)piVar1;
  piVar1[0x27] = (int)param_1;
  piVar1[0xc] = (int)piVar2;
  (**(code **)(*piVar2 + 0x38))(piVar2,piVar1);
  if (param_5 != '\0') {
    *(undefined1 *)(piVar1 + 0x17) = 1;
  }
  iVar9 = param_1[0x73];
  if (iVar9 == 0) {
    uStack_ac = iVar9;
    iStack_a8 = iVar9;
    iStack_a4 = iVar9;
    func_0x0c0783be(&uStack_ac,0x2c6aad0e);
    uVar10 = (**(code **)(*param_1 + 0x34))(param_1);
    uVar3 = func_0x0c434888();
    func_0x0c0781a8(&bStack_88,uVar10,uVar3);
    puVar4 = (uint *)func_0x0c4593f2(&bStack_88,0x2c6aaf2d);
    uStack_94 = *puVar4;
    uStack_90 = puVar4[1];
    uStack_8c = puVar4[2];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    uVar6 = uStack_8c;
    uVar8 = uStack_90;
    if (-1 < (int)(uStack_94 << 0x1f)) {
      uVar6 = (int)&uStack_94 + 1;
      uVar8 = uStack_94 >> 1 & 0x7f;
    }
    func_0x0c0782c0(&uStack_ac,uVar6,uVar8);
    func_0x0c0761d8(&uStack_94);
    func_0x0c0761d8(&bStack_88);
    func_0x0c0781a8(&uStack_94,0x2c65f041,1);
    func_0x0c0781a8(&bStack_88,0x2c7146dc,0xd);
    puVar5 = puStack_80;
    if (-1 < (int)((uint)bStack_88 << 0x1f)) {
      auStack_87._3_4_ = ZEXT14(bStack_88 >> 1);
      puVar5 = (undefined4 *)auStack_87;
    }
    puVar4 = (uint *)func_0x0c0782c0(&uStack_94,puVar5,auStack_87._3_4_);
    uStack_a0 = *puVar4;
    uStack_9c = puVar4[1];
    uStack_98 = puVar4[2];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    uVar6 = uStack_98;
    uVar8 = uStack_9c;
    if (-1 < (int)(uStack_a0 << 0x1f)) {
      uVar6 = (int)&uStack_a0 + 1;
      uVar8 = uStack_a0 >> 1 & 0x7f;
    }
    func_0x0c0782c0(&uStack_ac,uVar6,uVar8);
    func_0x0c0761d8(&uStack_a0);
    func_0x0c0761d8(&bStack_88);
    func_0x0c0761d8(&uStack_94);
    iVar9 = iStack_a4;
    if (-1 < uStack_ac << 0x1f) {
      iVar9 = (int)&uStack_ac + 1;
    }
    iVar9 = func_0x0c2ffc38(iVar9,&bStack_88);
    if (iVar9 == 0) {
      if (param_1[0x73] == 0) {
        iVar9 = func_0x0c4916d8(0x2c);
        func_0x0c35d6f8();
        param_1[0x73] = iVar9;
      }
      iVar9 = param_1[0x74];
      if (iVar9 != 0) {
        func_0x0c07813e(&uStack_94,&uStack_ac);
        iVar9 = func_0x0c37a2c4(iVar9,&uStack_94);
        func_0x0c0761d8(&uStack_94);
        if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) ||
           (*(undefined4 **)(iVar9 + 0x14) == (undefined4 *)0x0)) {
          func_0x0c35e5e0(3,0x2c71471b,0x2c7146ea,0x11e);
          if (iVar9 == 0) goto LAB_0c36b7cc;
        }
        else {
          func_0x0c363734(param_1[0x73],**(undefined4 **)(iVar9 + 0x14));
        }
        func_0x0c37a1e0(param_1[0x74],iVar9);
      }
    }
    else {
      iVar9 = iStack_a4;
      if (-1 < uStack_ac << 0x1f) {
        iVar9 = (int)&uStack_ac + 1;
      }
      func_0x0c35e5e0(2,0x2c7146f5,0x2c7146ea,0x10f,iVar9);
    }
LAB_0c36b7cc:
    func_0x0c0761d8(&uStack_ac);
  }
  (**(code **)(*piVar1 + 0x44))(piVar1);
  puVar5 = (undefined4 *)param_1[0x4f];
  if (puVar5 == (undefined4 *)param_1[0x50]) {
    uVar6 = (int)puVar5 - param_1[0x4e];
    iVar9 = (int)uVar6 >> 2;
    uVar8 = iVar9 + 1;
    if (0x3fffffff < uVar8) {
      uVar6 = func_0x0c064b80();
    }
    if (uVar6 < 0x7ffffff9) {
      uVar6 = iVar9 << 1;
      if ((uint)(iVar9 << 1) < uVar8) {
        uVar6 = uVar8;
      }
    }
    else {
      uVar6 = 0x3fffffff;
    }
    func_0x0c187df8(&bStack_88,uVar6);
    if (puStack_80 != (undefined4 *)0x0) {
      *puStack_80 = piVar1;
    }
    puStack_80 = puStack_80 + 1;
    func_0x0c187582(param_1 + 0x4e,&bStack_88);
    func_0x0c18755e(&bStack_88);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = piVar1;
    }
    param_1[0x4f] = (int)(puVar5 + 1);
  }
  pcVar7 = *(code **)(*piVar1 + 0x3c);
  iVar9 = (**(code **)(*param_1 + 0x24))(param_1);
  uStack_78 = 0;
  (*pcVar7)(piVar1,*(undefined4 *)(iVar9 + 0x14),&bStack_88);
  func_0x0c364520(&bStack_88);
LAB_0c36b60c:
  func_0x0c14ca24(*(undefined4 *)(param_1[0x4a] + 0x10));
  return;
}


