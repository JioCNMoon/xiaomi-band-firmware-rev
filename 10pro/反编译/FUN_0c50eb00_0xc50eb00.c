// FUN_0c50eb00 @ 0xc50eb00  (thumb)

void FUN_0c50eb00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c513944();
    uVar3 = *unaff_r4;
    uVar2 = FUN_0c125c38(0x2cbb2ca4);
    func_0x0c4c9490(uVar3,uVar2);
    *(undefined2 *)(unaff_r7 + 0x20) = 0x8b4a;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
  }
  else {
    _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0x66666666,
                     0x3fe66666);
    iVar1 = FUN_0c67e3cc();
    if (iVar1 == 0) {
      _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0x33333333,
                       0x3fe33333);
      iVar1 = FUN_0c67e3cc();
      if (iVar1 == 0) {
        _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0,0x3fe00000)
        ;
        iVar1 = FUN_0c67e3cc();
        if (iVar1 == 0) {
          FUN_0c513944();
          func_0x0c4c9490(*unaff_r4,0x2cbb2b90);
          *(undefined2 *)(unaff_r7 + 0x28) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
          func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x28),0);
        }
        else {
          FUN_0c513944();
          uVar3 = *unaff_r4;
          uVar2 = FUN_0c125c38(0x2cbc2fc8);
          func_0x0c4c9490(uVar3,uVar2);
          *(undefined2 *)(unaff_r7 + 0x14) = 0xbfff;
          *(undefined1 *)(unaff_r7 + 0x16) = 0x4c;
          func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x14),0);
        }
      }
      else {
        FUN_0c513944();
        uVar3 = *unaff_r4;
        uVar2 = FUN_0c125c38(0x2cbc2fd4);
        func_0x0c4c9490(uVar3,uVar2);
        *(undefined2 *)(unaff_r7 + 0x18) = 0xff7b;
        *(undefined1 *)(unaff_r7 + 0x1a) = 0x2f;
        func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x18),0);
      }
    }
    else {
      FUN_0c513944();
      uVar3 = *unaff_r4;
      uVar2 = FUN_0c125c38(0x2cbb2c94);
      func_0x0c4c9490(uVar3,uVar2);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xe61b;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 4));
    }
  }
  if (*(int *)(unaff_r5 + 8) == 0) {
    func_0x0c4c9490(*unaff_r6,0x2cb2de68);
    func_0x0c4c9490(*unaff_r4,0x2cbb2b90);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x2c),0);
  }
  else {
    func_0x0c4c8d60(*unaff_r6,0x2cb75ab0,*(int *)(unaff_r5 + 8));
  }
  func_0x0c4c8ef0(*unaff_r4,*unaff_r6,0x15,5);
  func_0x0c4c8ef0(uRam20117808,*unaff_r4,10,0xffffffff);
  if (iRam20117804 != 0) {
    func_0x0c4c8ef0(iRam20117804,uRam20117808,0x13,6);
  }
  return;
}


