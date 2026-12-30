// FUN_0c54b480 @ 0xc54b480  (thumb)

void FUN_0c54b480(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
  do {
    FwRetryCnt(*(undefined4 *)(unaff_r5 + 0x20),unaff_r4);
    func_0x0c4c8628(*(undefined4 *)(unaff_r5 + 0x20),0x66,0x28);
    func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x20),1,0x10,4);
    func_0x0c4c7e08(1);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r5 + 0x20),3);
    uVar3 = func_0x0c4c8f30(*unaff_r6);
    *(undefined4 *)(unaff_r5 + 0x7c) = uVar3;
    func_0x0c4c7e08(unaff_r4);
    FwRetryCnt(*(undefined4 *)(unaff_r5 + 0x7c),unaff_r4);
    func_0x0c4c8628(*(undefined4 *)(unaff_r5 + 0x7c),0x9a,0x28);
    func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0x7c),3,unaff_r4);
    func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x7c),1,0xa8,4);
    func_0x0c4c7e08(1);
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0x12) || (iVar4 == 9)) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x1c),3,0xffffff88,0);
      func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0x7c),1,0);
      func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x20),3,0xfffffff0,4);
      func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x7c),3,0xffffff58,4);
    }
    do {
      iVar4 = unaff_r5;
      unaff_r10 = unaff_r10 + 0x44;
      unaff_r5 = iVar4 + 0xdc;
      if (unaff_r10 == 0x15e) {
        uVar3 = FUN_0c988474();
        *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
        func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
        func_0x0c4c83f8(uVar3,0x33,0);
        func_0x0c4c8628(uVar3,0xf0,0x50);
        func_0x0c4c8500(uVar3,100,0);
        uVar1 = FUN_0c125c38(0x2cbd1ef4);
        FUN_0c988688(uVar3,0x2cb417c4,uVar1);
        uVar1 = Keyboard(0x2010d054);
        analyze_vigor_detail(uVar3,uVar1);
        func_0x0c4c8830(uVar3,2,0);
        func_0x0c4c9188(uVar3,5,0,0xffffffe8);
        func_0x0c4c91b0(uVar3,0x400);
        func_0x0c4c83f0(uVar3,&UNK_0c609cc1,7,0);
        FUN_0c54aec4();
        FUN_0c130d20(6,0x2cbd1f08,0x2cbd229c,0x2cd35bd8);
        return;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (*unaff_r6 != 0);
    iVar2 = FUN_0c98823c(*(undefined4 *)(unaff_r9 + 8));
    *unaff_r6 = iVar2;
    func_0x0c4c7e08(0);
    iVar2 = *unaff_r6;
    *(int *)(unaff_r7 + 4) = iVar2;
    func_0x0c4c89c0(iVar2,0,0);
    func_0x0c4c7c60(*(undefined4 *)(unaff_r7 + 4),0,0);
    func_0x0c4c80a0(*(undefined4 *)(unaff_r7 + 4),0,0);
    func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 4),0,0);
    func_0x0c4c91b0(*unaff_r6,0x10);
    func_0x0c4c91b0(*unaff_r6,0x20);
    func_0x0c4c8628(*unaff_r6,0x150,0x30);
    func_0x0c4c9188(*unaff_r6,1,0,unaff_r10);
    func_0x0c4c83f8(*unaff_r6,0,0);
    func_0x0c4c7e08(1);
    uVar3 = func_0x0c4c8d58(*unaff_r6,0);
    *(undefined4 *)(iVar4 + 0xf8) = uVar3;
    func_0x0c4c8628(uVar3,0x30);
    func_0x0c4c9188(*(undefined4 *)(iVar4 + 0xf8),1,0x78,0);
    uVar3 = func_0x0c4c8f30(*unaff_r6);
    *(undefined4 *)(iVar4 + 0xfc) = uVar3;
    func_0x0c4c7e08(0);
    unaff_r4 = 0;
  } while( true );
}


