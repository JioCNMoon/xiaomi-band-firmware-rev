// FUN_0c4e29a4 @ 0xc4e29a4  (thumb)

void FUN_0c4e29a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_1c;
  
  uVar2 = func_0x0c4c86e0(0x11,0,param_3,&stack0x00000230);
  uVar2 = FUN_0c4caffc(0x11,uVar2);
  sVar1 = FUN_0c4e19fc();
  if (sVar1 != 0) {
    iVar3 = func_0x0c4c86e0(uVar2,0);
    if (iVar3 != 0) {
      iVar4 = func_0x0c4c8468(iVar3,0x2cdba28c);
      if (iVar4 != 0) {
        FUN_0c99d07c(iVar3);
        goto LAB_0c4e2b1a;
      }
      func_0x0c4c81d8(iVar3);
      FUN_0c130d20(4,0x2cbbafd0,0x2cbb0238,0x2cd2ac58);
      func_0x0c4c8a30(uVar2);
    }
    uVar5 = FUN_0c4caf90(uVar2,0x200d5f24);
    func_0x0c4c8628(uVar5,0x148,0x1a8);
    func_0x0c4c89c0(uVar5,0);
    func_0x0c4c7c60(uVar5,0);
    func_0x0c4c80a0(uVar5,0);
    func_0x0c4c93c0(uVar5,0);
    func_0x0c4c93c0(uVar5,0x20,0);
    func_0x0c4c9188(uVar5,2,0,0x38);
    func_0x0c4c9550(uVar5,0);
    FUN_0c99bcc8(uVar5);
    goto LAB_0c4e2b1a;
  }
  iVar3 = func_0x0c4c86e0(uVar2);
  if (iVar3 == 0) {
LAB_0c4e2b56:
    iVar3 = 0;
  }
  else {
    iVar4 = func_0x0c4c8468(iVar3,0x2cdba28c);
    if (iVar4 != 0) {
      FUN_0c130d20(4,0x2cbbaf7c,0x2cbb0238,0x2cd2ac64);
      func_0x0c4c8de8(iVar3);
      func_0x0c4c8a30(uVar2);
      goto LAB_0c4e2b56;
    }
  }
  uVar5 = FUN_0c4caffc(uVar2,iVar3);
  iVar3 = func_0x0c4c86e0(uVar5,0);
  if (iVar3 == 0) {
    iVar3 = func_0x0c4c8d58(uVar5,0);
  }
  func_0x0c4c7fa0(iVar3,0x2cbbaf94);
  func_0x0c4c9188(iVar3,2,0,0xaf);
  iVar4 = func_0x0c4c86e0(uVar5,1);
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c8f30(uVar5);
    FUN_0c3ff898(iVar4,0x2010ce74,0xff,0);
  }
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c4c8a70(iVar4,uStack_1c,0);
  func_0x0c4c8420(iVar4,0x130);
  func_0x0c4c8830(iVar4,2,0);
  uVar5 = FUN_0c125c38(0x2cbbafbc);
  func_0x0c4c9490(iVar4,uVar5);
  func_0x0c4c8ef0(iVar4,iVar3,0xd,0xffffff94);
LAB_0c4e2b1a:
  uVar5 = FUN_0c4cb0c4(uVar2);
  uVar6 = (**(code **)(iRam200eb658 + 0x24))(0x1d);
  FUN_0c4cb028(uVar2,uVar5,uVar6);
  return;
}


