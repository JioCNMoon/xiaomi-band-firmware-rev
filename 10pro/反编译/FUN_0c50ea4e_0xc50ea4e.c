// FUN_0c50ea4e @ 0xc50ea4e  (thumb)

void FUN_0c50ea4e(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r7;
  undefined8 uVar7;
  
  if (iRam2011788c == 0) {
    return;
  }
  if (iRam201178d4 == 0) {
    return;
  }
  uVar2 = FUN_0c407e90();
  iVar1 = iRam201178f8;
  if ((iRam201178f8 != 0) && (uVar2 != 0)) {
    uVar3 = *(uint *)(unaff_r5 + 8);
    if (uVar2 <= *(uint *)(unaff_r5 + 8)) {
      uVar3 = uVar2;
    }
    uVar7 = FUN_0c67ddb8(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar5 = (undefined4)uVar7;
    uVar7 = FUN_0c67ddd8(uVar2);
    *(undefined8 *)(unaff_r7 + 8) = uVar7;
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xcccccccd,0x3feccccc);
    iVar4 = FUN_0c67e3cc(uVar5,uVar6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar4 != 0) {
      FUN_0c513944(iVar1,5);
      iVar1 = iRam2011788c;
      uVar5 = FUN_0c125c38(0x2cbc2fb8);
      func_0x0c4c9490(iVar1,uVar5);
      *(undefined2 *)(unaff_r7 + 0x24) = 0x5454;
      *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
      func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x24),0);
      goto LAB_0c50eb82;
    }
    uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                             0x9999999a,0x3fe99999);
    iVar4 = FUN_0c67e3cc(uVar5,uVar6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    *(int *)(unaff_r7 + 4) = iVar4;
    if (iVar4 != 0) {
      FUN_0c513944(iVar1,4);
      iVar1 = iRam2011788c;
      uVar5 = FUN_0c125c38(0x2cbb2ca4);
      func_0x0c4c9490(iVar1,uVar5);
      *(undefined2 *)(unaff_r7 + 0x20) = 0x8b4a;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x20),0);
      goto LAB_0c50eb82;
    }
    uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                             0x66666666,0x3fe66666);
    iVar4 = FUN_0c67e3cc(uVar5,uVar6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar4 != 0) {
      FUN_0c513944(iVar1,3);
      iVar1 = iRam2011788c;
      uVar5 = FUN_0c125c38(0x2cbb2c94);
      func_0x0c4c9490(iVar1,uVar5);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xe61b;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 4));
      goto LAB_0c50eb82;
    }
    uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                             0x33333333,0x3fe33333);
    iVar4 = FUN_0c67e3cc(uVar5,uVar6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar4 != 0) {
      FUN_0c513944(iVar1,2);
      iVar1 = iRam2011788c;
      uVar5 = FUN_0c125c38(0x2cbc2fd4);
      func_0x0c4c9490(iVar1,uVar5);
      *(undefined2 *)(unaff_r7 + 0x18) = 0xff7b;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x2f;
      func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x18),0);
      goto LAB_0c50eb82;
    }
    uVar7 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0,
                             0x3fe00000);
    iVar4 = FUN_0c67e3cc(uVar5,uVar6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar4 != 0) {
      FUN_0c513944(iVar1,1);
      iVar1 = iRam2011788c;
      uVar5 = FUN_0c125c38(0x2cbc2fc8);
      func_0x0c4c9490(iVar1,uVar5);
      *(undefined2 *)(unaff_r7 + 0x14) = 0xbfff;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x4c;
      func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x14),0);
      goto LAB_0c50eb82;
    }
    FUN_0c513944(iVar1,0);
  }
  func_0x0c4c9490(iRam2011788c,0x2cbb2b90);
  *(undefined2 *)(unaff_r7 + 0x28) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
  func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x28),0);
LAB_0c50eb82:
  if (*(int *)(unaff_r5 + 8) == 0) {
    func_0x0c4c9490(iRam201178d4,0x2cb2de68);
    func_0x0c4c9490(iRam2011788c,0x2cbb2b90);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    func_0x0c4c8a70(iRam2011788c,*(undefined4 *)(unaff_r7 + 0x2c),0);
  }
  else {
    func_0x0c4c8d60(iRam201178d4,0x2cb75ab0,*(int *)(unaff_r5 + 8));
  }
  func_0x0c4c8ef0(iRam2011788c,iRam201178d4,0x15,5);
  func_0x0c4c8ef0(uRam20117808,iRam2011788c,10,0xffffffff);
  if (iRam20117804 != 0) {
    func_0x0c4c8ef0(iRam20117804,uRam20117808,0x13,6);
  }
  return;
}


