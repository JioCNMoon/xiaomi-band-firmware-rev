// FUN_0c84eb02 @ 0xc84eb02  (thumb)

void FUN_0c84eb02(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar11;
  int unaff_r10;
  int iVar12;
  int unaff_r11;
  uint uVar13;
  
code_r0x0c84eb02:
  func_0x0c5963e8(param_1,param_2);
  param_1 = unaff_r8;
  if (*(short *)(unaff_r10 + 0x37c) == 0x1e) goto LAB_0c84eb80;
  func_0x0c5973b8(unaff_r5,0x2cbe8de4,*(undefined4 *)(unaff_r10 + 0x390));
  FUN_0c84d920(unaff_r9,(int)*(short *)(unaff_r10 + 0x388),(int)*(short *)(unaff_r10 + 900));
LAB_0c84e7ee:
  iVar9 = unaff_r4 * 0x54 + 0x1c;
  iVar11 = unaff_r4;
  iVar12 = unaff_r10;
  iVar8 = unaff_r11;
LAB_0c84e61e:
  while( true ) {
    func_0x0c597290(param_1,1,iVar9,0x60);
    func_0x0c596ac8(unaff_r5,param_1,0xb,0xffffffff);
    func_0x0c596ac8(unaff_r9,param_1,0xe,0);
    unaff_r4 = iVar11 + 1;
    unaff_r10 = iVar12 + 0x18;
    unaff_r11 = iVar8 + 0x10;
    if (*(int *)(unaff_r7 + 0x10) <= unaff_r4) {
      if (*(int *)(unaff_r7 + 8) <= unaff_r4) {
        return;
      }
      iVar12 = *(int *)(unaff_r7 + 0x24) + unaff_r4 * 0x18;
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 8);
      iVar11 = iVar12 + unaff_r4 * -8;
      goto LAB_0c84e6ea;
    }
    param_1 = func_0x0c5965a8();
    func_0x0c596248(param_1,0x20);
    unaff_r5 = func_0x0c597170();
    FUN_0c909364(unaff_r5,0x2011a088,0xcc,0);
    func_0x0c595b38(unaff_r5,2,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    func_0x0c5966a0(unaff_r5,*(undefined4 *)(unaff_r7 + 0x2c),0);
    func_0x0c5964c0(unaff_r5,*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c596ca0(unaff_r5,1);
    unaff_r9 = func_0x0c597170();
    func_0x0c595b38(unaff_r9,2,0);
    func_0x0c597700(unaff_r9,0);
    FUN_0c909364(unaff_r9,0x2011a088,0xcc,0);
    if (unaff_r4 == 0) break;
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (*(uint *)(unaff_r7 + 0x14) < 3) {
        if (*(int *)(unaff_r7 + 0x20) == 0x2896) {
          param_2 = *(undefined4 *)(iVar8 + 0x200);
          unaff_r8 = param_1;
          goto code_r0x0c84eb02;
        }
        iVar12 = *(int *)(unaff_r7 + 0x24);
        uVar13 = (uint)*(byte *)(iVar12 + 0x1b0);
        uVar10 = uVar13;
        if (uVar13 == 0) goto LAB_0c84e9e8;
        uVar7 = *(uint *)(unaff_r7 + 0x18);
        goto LAB_0c84e9da;
      }
      iVar12 = *(int *)(unaff_r7 + 0x24);
      uVar13 = (uint)*(byte *)(iVar12 + 0x1b0);
      uVar10 = uVar13;
      if (uVar13 != 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x18);
        do {
          pcVar1 = (char *)(iVar12 + 0x36);
          iVar12 = iVar12 + 0x10;
          uVar10 = uVar7;
          if (*pcVar1 == '\0') break;
          uVar7 = uVar7 + 1 & 0xff;
          uVar10 = uVar13;
        } while (uVar7 != uVar13);
      }
      uVar10 = iVar11 + uVar10 & 0xff;
      uVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + uVar10 * 0x10 + 0x1e8);
      *(uint *)(unaff_r7 + 4) = uVar10;
      func_0x0c5963e8(param_1,uVar3);
      iVar11 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 0x10;
      if (*(short *)(iVar11 + 0x32) == 0x1e) {
        *(int *)(unaff_r7 + 4) = iVar11;
        func_0x0c5963e8(param_1,0x2ccb95c8);
        iVar11 = *(int *)(unaff_r7 + 4);
      }
      uVar2 = *(undefined2 *)(iVar11 + 0x34);
      *(int *)(unaff_r7 + 4) = iVar11;
      func_0x0c5973b8(unaff_r5,0x2cc57724,uVar2);
      func_0x0c5973b8(unaff_r9,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 4) + 0x30));
    }
    else {
      if (*(uint *)(unaff_r7 + 0x14) < 3) {
        func_0x0c5963e8(param_1,0x2ccbc390);
        if (*(int *)(unaff_r7 + 0x20) == 0x2896) {
          func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb604);
          func_0x0c5973b8(unaff_r5,0x2cbe8de4,0x2cbd9654);
        }
        else {
          func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb6a8);
          func_0x0c5973b8(unaff_r5,0x2cbe8de4,0x2ccbb6a0);
        }
        goto LAB_0c84e7ee;
      }
      func_0x0c5963e8(param_1,0x2ccbc360);
      func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb6a8);
      func_0x0c5973b8(unaff_r5,0x2cbe8de4,0x2ccbb6a0);
    }
    iVar9 = unaff_r4 * 0x48;
    iVar11 = unaff_r4;
    iVar12 = unaff_r10;
    iVar8 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x20) == 0x2896) {
    uVar3 = FUN_0ca41974(uRam2cdc3ea4);
    func_0x0c5973b8(unaff_r5,0x2cbe8de4,uVar3);
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      func_0x0c5963e8(param_1,*(undefined4 *)(iVar8 + 0x200));
      if (*(short *)(iVar12 + 0x394) == 0x1e) {
LAB_0c84eb80:
        func_0x0c5963e8(param_1,0x2ccb9228);
        func_0x0c5973b8(unaff_r5,0x2cbe8de4,*(undefined4 *)(unaff_r10 + 0x390));
        FUN_0c84d920(unaff_r9,(int)*(short *)(unaff_r10 + 0x388),(int)*(short *)(unaff_r10 + 900));
        if (unaff_r4 != 0) goto LAB_0c84e7ee;
      }
      else {
        func_0x0c5973b8(unaff_r5,0x2cbe8de4,*(undefined4 *)(iVar12 + 0x3a8));
        FUN_0c84d920(unaff_r9,(int)*(short *)(iVar12 + 0x3a0),(int)*(short *)(iVar12 + 0x39c));
      }
    }
    else {
      func_0x0c5963e8(param_1,0x2ccbc390);
      func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb604);
    }
  }
  else {
    uVar3 = FUN_0ca41974(uRam2cdc3ec0);
    func_0x0c5973b8(unaff_r5,0x2cbe8de4,uVar3);
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (2 < *(uint *)(unaff_r7 + 0x14)) {
        uVar3 = FUN_0c8414d4(**(undefined2 **)(unaff_r7 + 0x24),1);
        func_0x0c5963e8(param_1,uVar3);
        if (**(short **)(unaff_r7 + 0x24) == 0x1e) {
          func_0x0c5963e8(param_1,0x2ccb95c8);
        }
        func_0x0c5973b8(unaff_r9,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 0x24) + 2));
        goto LAB_0c84e544;
      }
      func_0x0c5963e8(param_1,*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x368));
      if (**(short **)(unaff_r7 + 0x24) == 0x1e) {
        func_0x0c5963e8(param_1,0x2ccb9228);
      }
      func_0x0c5973b8(unaff_r9,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 0x24) + 2));
    }
    else {
      if (2 < *(uint *)(unaff_r7 + 0x14)) {
        func_0x0c5963e8(param_1,0x2ccbc360);
        func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb6a8);
LAB_0c84e544:
        iVar9 = 9;
        iVar11 = unaff_r4;
        iVar12 = unaff_r10;
        iVar8 = unaff_r11;
        goto LAB_0c84e61e;
      }
      func_0x0c5963e8(param_1,0x2ccbc390);
      func_0x0c5973b8(unaff_r9,0x2cbe8de4,0x2ccbb6a8);
    }
  }
  iVar9 = 0x1a;
  iVar11 = unaff_r4;
  iVar12 = unaff_r10;
  iVar8 = unaff_r11;
  goto LAB_0c84e61e;
LAB_0c84e6ea:
  uVar3 = func_0x0c5965a8();
  func_0x0c596248(uVar3,0x20);
  uVar4 = func_0x0c597170();
  FUN_0c909364(uVar4,0x2011a088,0xcc,0);
  func_0x0c595b38(uVar4,2,0);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
  func_0x0c5966a0(uVar4,*(undefined4 *)(unaff_r7 + 0x2c),0);
  func_0x0c5964c0(uVar4,*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c596ca0(uVar4,1);
  uVar5 = func_0x0c597170();
  func_0x0c595b38(uVar5,2,0);
  func_0x0c597700(uVar5,0);
  FUN_0c909364(uVar5,0x2011a088,0xcc,0);
  if (unaff_r4 == 0) {
    if (*(int *)(unaff_r7 + 0x20) == 0x2896) {
      uVar6 = FUN_0ca41974(uRam2cdc3ea4);
      func_0x0c5973b8(uVar4,0x2cbe8de4,uVar6);
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c84e816;
        func_0x0c5963e8(uVar3,*(undefined4 *)(iVar11 + 0x1f0));
        if (*(short *)(iVar12 + 0x37c) == 0x1e) {
          func_0x0c5963e8(uVar3,0x2ccb9228);
        }
        func_0x0c5973b8(uVar4,0x2cbe8de4,*(undefined4 *)(iVar12 + 0x390));
        FUN_0c84d920(uVar5,(int)*(short *)(iVar12 + 0x388),(int)*(short *)(iVar12 + 900));
      }
      else {
        func_0x0c5963e8(uVar3,0x2ccbc390);
        func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb604);
      }
      goto LAB_0c84e85c;
    }
    uVar6 = FUN_0ca41974(uRam2cdc3ec0);
    func_0x0c5973b8(uVar4,0x2cbe8de4,uVar6);
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        if (*(uint *)(unaff_r7 + 0x10) < 3) {
          func_0x0c5963e8(uVar3,0x2ccbc390);
          goto LAB_0c84ea60;
        }
        goto LAB_0c84e790;
      }
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        func_0x0c5963e8(uVar3,*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x368));
        if (**(short **)(unaff_r7 + 0x24) == 0x1e) {
          func_0x0c5963e8(uVar3,0x2ccb9228);
        }
        func_0x0c5973b8(uVar5,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 0x24) + 2));
        goto LAB_0c84e85c;
      }
      uVar6 = FUN_0c8414d4(**(undefined2 **)(unaff_r7 + 0x24),1);
      func_0x0c5963e8(uVar3,uVar6);
      if (**(short **)(unaff_r7 + 0x24) == 0x1e) {
        func_0x0c5963e8(uVar3,0x2ccb95c8);
      }
      func_0x0c5973b8(uVar5,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 0x24) + 2));
    }
    else {
      if (*(uint *)(unaff_r7 + 0x10) < 3) {
        func_0x0c5963e8(uVar3,0x2ccbc390);
        func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a8);
        iVar8 = 0x1a;
        goto LAB_0c84e6ac;
      }
LAB_0c84e790:
      func_0x0c5963e8(uVar3,0x2ccbc360);
      func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a8);
    }
    iVar8 = 9;
  }
  else if (*(uint *)(unaff_r7 + 0x10) < 3) {
LAB_0c84e816:
    func_0x0c5963e8(uVar3,0x2ccbc390);
    if (*(int *)(unaff_r7 + 0x20) == 0x2896) {
      func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb604);
      if (unaff_r4 != 0) {
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2cbd9654);
        goto LAB_0c84e840;
      }
    }
    else {
LAB_0c84ea60:
      func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a8);
      if (unaff_r4 != 0) {
        func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a0);
LAB_0c84e840:
        iVar8 = unaff_r4 * 0x54 + 0x1c;
        goto LAB_0c84e6ac;
      }
    }
LAB_0c84e85c:
    iVar8 = 0x1a;
  }
  else {
    func_0x0c5963e8(uVar3,0x2ccbc360);
    func_0x0c5973b8(uVar5,0x2cbe8de4,0x2ccbb6a8);
    func_0x0c5973b8(uVar4,0x2cbe8de4,0x2ccbb6a0);
    iVar8 = unaff_r4 * 0x48;
  }
LAB_0c84e6ac:
  func_0x0c597290(uVar3,1,iVar8,0x60);
  func_0x0c596ac8(uVar4,uVar3,0xb,0xffffffff);
  func_0x0c596ac8(uVar5,uVar3,0xe,0);
  unaff_r4 = unaff_r4 + 1;
  iVar12 = iVar12 + 0x18;
  iVar11 = iVar11 + 0x10;
  if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
    return;
  }
  goto LAB_0c84e6ea;
  while (uVar7 = uVar7 + 1 & 0xff, uVar10 = uVar13, uVar7 != uVar13) {
LAB_0c84e9da:
    pcVar1 = (char *)(iVar12 + 0x36);
    iVar12 = iVar12 + 0x10;
    uVar10 = uVar7;
    if (*pcVar1 == '\0') break;
  }
LAB_0c84e9e8:
  uVar10 = iVar11 + uVar10 & 0xff;
  uVar3 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + uVar10 * 0x10 + 0x1ec);
  *(uint *)(unaff_r7 + 4) = uVar10;
  func_0x0c5963e8(param_1,uVar3);
  iVar11 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 0x10;
  if (*(short *)(iVar11 + 0x32) == 0x1e) {
    *(int *)(unaff_r7 + 4) = iVar11;
    func_0x0c5963e8(param_1,0x2ccb9228);
    iVar11 = *(int *)(unaff_r7 + 4);
  }
  uVar2 = *(undefined2 *)(iVar11 + 0x34);
  *(int *)(unaff_r7 + 4) = iVar11;
  func_0x0c5973b8(unaff_r5,0x2cc57724,uVar2);
  func_0x0c5973b8(unaff_r9,0x2ccbc3c4,(int)*(short *)(*(int *)(unaff_r7 + 4) + 0x30));
  goto LAB_0c84e7ee;
}


