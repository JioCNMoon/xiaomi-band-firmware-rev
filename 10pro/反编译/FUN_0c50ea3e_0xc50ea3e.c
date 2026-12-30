// FUN_0c50ea3e @ 0xc50ea3e  (thumb)

void FUN_0c50ea3e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar9 = *(int *)(param_1 + 0x18);
  if (iVar9 == 0) {
    return;
  }
  if (iRam2011788c == 0) {
    return;
  }
  if (iRam201178d4 == 0) {
    return;
  }
  uVar2 = FUN_0c407e90();
  iVar1 = iRam201178f8;
  if ((iRam201178f8 != 0) && (uVar2 != 0)) {
    uVar3 = *(uint *)(iVar9 + 8);
    if (uVar2 <= *(uint *)(iVar9 + 8)) {
      uVar3 = uVar2;
    }
    uVar10 = FUN_0c67ddb8(uVar3);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar6 = (undefined4)uVar10;
    uVar10 = FUN_0c67ddd8(uVar2);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar4 = (undefined4)uVar10;
    uVar10 = _fusion_async_cb(uVar4,uVar8,0xcccccccd,0x3feccccc);
    iVar5 = FUN_0c67e3cc(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar5 != 0) {
      FUN_0c513944(iVar1,5);
      iVar1 = iRam2011788c;
      uVar6 = FUN_0c125c38(0x2cbc2fb8);
      func_0x0c4c9490(iVar1,uVar6);
      func_0x0c4c8a70(iRam2011788c,0xff5454,0);
      goto LAB_0c50eb82;
    }
    uVar10 = _fusion_async_cb(uVar4,uVar8,0x9999999a,0x3fe99999);
    iVar5 = FUN_0c67e3cc(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar5 != 0) {
      FUN_0c513944(iVar1,4);
      iVar1 = iRam2011788c;
      uVar6 = FUN_0c125c38(0x2cbb2ca4);
      func_0x0c4c9490(iVar1,uVar6);
      func_0x0c4c8a70(iRam2011788c,0xff8b4a,0);
      goto LAB_0c50eb82;
    }
    uVar10 = _fusion_async_cb(uVar4,uVar8,0x66666666,0x3fe66666);
    iVar5 = FUN_0c67e3cc(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar5 != 0) {
      FUN_0c513944(iVar1,3);
      iVar1 = iRam2011788c;
      uVar6 = FUN_0c125c38(0x2cbb2c94);
      func_0x0c4c9490(iVar1,uVar6);
      func_0x0c4c8a70(iRam2011788c,0xffe61b,0);
      goto LAB_0c50eb82;
    }
    uVar10 = _fusion_async_cb(uVar4,uVar8,0x33333333,0x3fe33333);
    iVar5 = FUN_0c67e3cc(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar5 != 0) {
      FUN_0c513944(iVar1,2);
      iVar1 = iRam2011788c;
      uVar6 = FUN_0c125c38(0x2cbc2fd4);
      func_0x0c4c9490(iVar1,uVar6);
      func_0x0c4c8a70(iRam2011788c,0x2fff7b,0);
      goto LAB_0c50eb82;
    }
    uVar10 = _fusion_async_cb(uVar4,uVar8,0,0x3fe00000);
    iVar5 = FUN_0c67e3cc(uVar6,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar5 != 0) {
      FUN_0c513944(iVar1,1);
      iVar1 = iRam2011788c;
      uVar6 = FUN_0c125c38(0x2cbc2fc8);
      func_0x0c4c9490(iVar1,uVar6);
      func_0x0c4c8a70(iRam2011788c,0x4cbfff,0);
      goto LAB_0c50eb82;
    }
    FUN_0c513944(iVar1,0);
  }
  func_0x0c4c9490(iRam2011788c,0x2cbb2b90);
  func_0x0c4c8a70(iRam2011788c,0xffffff,0);
LAB_0c50eb82:
  if (*(int *)(iVar9 + 8) == 0) {
    func_0x0c4c9490(iRam201178d4,0x2cb2de68);
    func_0x0c4c9490(iRam2011788c,0x2cbb2b90);
    func_0x0c4c8a70(iRam2011788c,0xffffff,0);
  }
  else {
    func_0x0c4c8d60(iRam201178d4,0x2cb75ab0,*(int *)(iVar9 + 8));
  }
  func_0x0c4c8ef0(iRam2011788c,iRam201178d4,0x15,5,0);
  func_0x0c4c8ef0(uRam20117808,iRam2011788c,10,0xffffffff,0);
  if (iRam20117804 != 0) {
    func_0x0c4c8ef0(iRam20117804,uRam20117808,0x13,6,0);
  }
  return;
}


