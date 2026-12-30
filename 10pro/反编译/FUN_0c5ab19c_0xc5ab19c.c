// FUN_0c5ab19c @ 0xc5ab19c  (thumb)

void FUN_0c5ab19c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar6;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    iVar5 = unaff_r9;
    func_0x0c4c9188(*(undefined4 *)(unaff_r11 + 0x90),7,param_3,param_4);
    FUN_0c408560(*(undefined4 *)(unaff_r11 + 0x90),0x2cbe7558,unaff_r11 + 0xe,0);
    uVar1 = FUN_0c408ae0(*(undefined4 *)(unaff_r11 + 0x90));
    *(undefined2 *)(unaff_r7 + 3) = 0xcccc;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xcc;
    func_0x0c4c8a70(uVar1,unaff_r7[3],0);
    if (*(int *)(unaff_r11 + 0x94) != 0) {
      func_0x0c4c8960(*(int *)(unaff_r11 + 0x94),1);
      isPrototypeOf(*(undefined4 *)(unaff_r11 + 0x94));
    }
    func_0x0c4c91b0(*(undefined4 *)(unaff_r11 + 0x90),1);
    if (unaff_r10 == 0) {
      uVar1 = *(undefined4 *)(unaff_r11 + 0x90);
      unaff_r10 = iRam2011fee0;
    }
    else {
      uVar1 = *(undefined4 *)(unaff_r11 + 0x90);
    }
    func_0x0c4c8ef0(uVar1,unaff_r10,0xe,0);
    unaff_r10 = *(int *)(unaff_r11 + 0x90);
    unaff_r9 = *(int *)(iVar5 + 4);
    if (iVar5 == unaff_r6) break;
    if (*(int *)(iVar5 + 0x90) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(iVar5 + 0x90) = unaff_r4;
      *(undefined4 *)(iVar5 + 0x94) = unaff_r4;
    }
    uVar1 = FUN_0c408514(*unaff_r5);
    *(short *)(unaff_r7 + 2) = (short)unaff_r4;
    *(undefined4 *)(iVar5 + 0x90) = uVar1;
    *(char *)((int)unaff_r7 + 10) = (char)unaff_r4;
    func_0x0c4c8cb8(uVar1,unaff_r7[2],0);
    func_0x0c4c8628(*(undefined4 *)(iVar5 + 0x90),0x1a2,0x48);
    uVar6 = *(undefined4 *)(iVar5 + 0x90);
    uVar1 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar6,uVar1,0);
    param_4 = 0xffffffe8;
    param_3 = 0x30;
    unaff_r11 = iVar5;
  }
  iVar5 = unaff_r5[2];
  if (iVar5 == 0) {
    uVar1 = func_0x0c4c81e0(*unaff_r5,0);
    unaff_r5[2] = uVar1;
    func_0x0c4c83f8(uVar1,0,0);
    func_0x0c4c8628(unaff_r5[2],0x200007d1,0x40);
    func_0x0c4c8770(unaff_r5[2],0,0);
    uVar1 = unaff_r5[2];
    func_0x0c4c89c0(uVar1,0,0);
    func_0x0c4c7c60(uVar1,0,0);
    func_0x0c4c80a0(uVar1,0,0);
    func_0x0c4c93c0(uVar1,0,0);
    iVar2 = unaff_r5[3];
    if (iVar2 == 0) {
      iVar5 = unaff_r5[2];
      goto LAB_0c5ab362;
    }
LAB_0c5ab36a:
    iVar5 = unaff_r5[2];
    if (iVar5 == 0) goto LAB_0c5ab224;
  }
  else if (unaff_r5[3] == 0) {
LAB_0c5ab362:
    iVar2 = lineNumber(iVar5);
    unaff_r5[3] = iVar2;
    goto LAB_0c5ab36a;
  }
  func_0x0c4c91b0(iVar5,1);
  iVar2 = unaff_r5[3];
LAB_0c5ab224:
  func_0x0c4c7d08(iVar2,0x99,0);
  iVar5 = *(int *)(unaff_r6 + 4);
  if (iVar5 == unaff_r6) {
    iVar5 = 0xb8;
  }
  else {
    iVar3 = 0;
    iVar2 = iVar5;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar2 != unaff_r6);
    iVar2 = 0;
    do {
      iVar4 = iVar2;
      iVar5 = *(int *)(iVar5 + 4);
      iVar2 = iVar4 + 1;
    } while (iVar5 != unaff_r6);
    iVar5 = (iVar4 + 0x18 + iVar3 * 0xf) * 8;
  }
  func_0x0c4c9188(unaff_r5[2],2,0,iVar5);
  iVar5 = *(int *)(unaff_r5[3] + 0x44);
  if (iVar5 == 0) {
    iVar5 = unaff_r5[4];
  }
  else {
    func_0x0c4c81b8(unaff_r5[3],0x2400 / iVar5);
    iVar5 = unaff_r5[4];
  }
  if (iVar5 == 0) {
    iVar5 = func_0x0c4c8f30(unaff_r5[2]);
    unaff_r5[4] = iVar5;
  }
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar5,uVar1,0);
  get_selected(unaff_r5[4],0);
  func_0x0c4c8628(unaff_r5[4],0x200007d1);
  func_0x0c4c8830(unaff_r5[4],2,0);
  uVar6 = unaff_r5[4];
  uVar1 = FUN_0c125c38(0x2cbe757c);
  func_0x0c4c9490(uVar6,uVar1);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xaa;
  *(undefined2 *)unaff_r7 = 0xaaaa;
  func_0x0c4c8a70(unaff_r5[4],*unaff_r7,0);
  func_0x0c4c8ef0(unaff_r5[4],unaff_r5[3],0x14,0xfffffffc);
  func_0x0c4c8090(*unaff_r5);
  func_0x0c4c9420(*unaff_r5,0,1);
  return;
}


