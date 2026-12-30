// FUN_0c54b2d8 @ 0xc54b2d8  (thumb)

void FUN_0c54b2d8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r7;
  int unaff_r9;
  int iVar6;
  
  func_0x0c4c9188(*(undefined4 *)(unaff_r9 + 8));
  uVar4 = *(undefined4 *)(unaff_r9 + 8);
  uVar1 = FUN_0c125c38(0x2cbd1e64);
  uVar1 = FUN_0c40a6c4(uVar4,uVar1);
  *(undefined4 *)(unaff_r9 + 4) = uVar1;
  func_0x0c4c83f8();
  iVar2 = func_0x0c4c86e0(*(undefined4 *)(unaff_r9 + 4),0xffffffff);
  if (iVar2 != 0) {
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(iVar2,*(undefined4 *)(unaff_r7 + 8));
  }
  iVar6 = 0x4e;
  piVar5 = (int *)0x2011a794;
  iVar2 = 0x2011a78c;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) {
      iVar3 = FUN_0c98823c(*(undefined4 *)(unaff_r9 + 8));
      *piVar5 = iVar3;
      func_0x0c4c7e08(0);
      iVar3 = *piVar5;
      *(int *)(unaff_r7 + 4) = iVar3;
      func_0x0c4c89c0(iVar3,0,0);
      func_0x0c4c7c60(*(undefined4 *)(unaff_r7 + 4),0,0);
      func_0x0c4c80a0(*(undefined4 *)(unaff_r7 + 4),0,0);
      func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 4),0,0);
      func_0x0c4c91b0(*piVar5,0x10);
      func_0x0c4c91b0(*piVar5,0x20);
      func_0x0c4c8628(*piVar5,0x150,0x30);
      func_0x0c4c9188(*piVar5,1,0,iVar6);
      func_0x0c4c83f8(*piVar5,0,0);
      func_0x0c4c7e08(1);
      uVar1 = func_0x0c4c8d58(*piVar5,0);
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      func_0x0c4c8628(uVar1,0x30);
      func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x1c),1,0x78,0);
      uVar1 = func_0x0c4c8f30(*piVar5);
      *(undefined4 *)(iVar2 + 0x20) = uVar1;
      func_0x0c4c7e08(0);
      FwRetryCnt(*(undefined4 *)(iVar2 + 0x20),0);
      func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x20),0x66,0x28);
      func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x20),1,0x10,4);
      func_0x0c4c7e08(1);
      func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x20),3);
      uVar1 = func_0x0c4c8f30(*piVar5);
      *(undefined4 *)(iVar2 + 0x7c) = uVar1;
      func_0x0c4c7e08(0);
      FwRetryCnt(*(undefined4 *)(iVar2 + 0x7c),0);
      func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x7c),0x9a,0x28);
      func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x7c),3,0);
      func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x7c),1,0xa8,4);
      func_0x0c4c7e08(1);
      iVar3 = FUN_0c3fb858();
      if ((iVar3 == 0x12) || (iVar3 == 9)) {
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x1c),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x7c),1,0);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x20),3,0xfffffff0,4);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x7c),3,0xffffff58,4);
      }
    }
    iVar6 = iVar6 + 0x44;
    iVar2 = iVar2 + 0xdc;
  } while (iVar6 != 0x15e);
  uVar1 = FUN_0c988474();
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f8(uVar1,0x33,0);
  func_0x0c4c8628(uVar1,0xf0,0x50);
  func_0x0c4c8500(uVar1,100,0);
  uVar4 = FUN_0c125c38(0x2cbd1ef4);
  FUN_0c988688(uVar1,0x2cb417c4,uVar4);
  uVar4 = Keyboard(0x2010d054);
  analyze_vigor_detail(uVar1,uVar4);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,5,0,0xffffffe8);
  func_0x0c4c91b0(uVar1,0x400);
  func_0x0c4c83f0(uVar1,&UNK_0c609cc1,7,0);
  FUN_0c54aec4();
  FUN_0c130d20(6,0x2cbd1f08,0x2cbd229c,0x2cd35bd8);
  return;
}


