// FUN_0c5cad74 @ 0xc5cad74  (thumb)

void FUN_0c5cad74(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c4c8960(uRam2012043c,0x10);
  uVar1 = func_0x0c4c81e0(uRam2012043c,0);
  func_0x0c4c8500(uVar1,0x30,0);
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c83f8(uVar1,0x19,0);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c9550(uVar1,0);
  uVar2 = func_0x0c4c86e0(uRam2012043c,1);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x20);
  if (*param_1 != 0) {
    uVar2 = func_0x0c4c8f30(uVar1);
    FwErrCode(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,1,0);
    func_0x0c4c9490(uVar2,*param_1);
  }
  if (param_1[1] != 0) {
    iVar3 = func_0x0c4c81d8(uVar1);
    uVar2 = func_0x0c4c8f30(uVar1);
    ConsecutiveFailCnt(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0x99,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    if (iVar3 == 0) {
      func_0x0c4c9188(uVar2,1,0,0);
    }
    else {
      uVar4 = func_0x0c4c86e0(uVar1,iVar3 + -1);
      func_0x0c4c8ef0(uVar2,uVar4,0xd,0,10);
    }
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9490(uVar2,param_1[1]);
  }
  if (param_1[2] != 0) {
    iVar3 = func_0x0c4c81d8(uVar1);
    uVar2 = func_0x0c4c8f30(uVar1);
    ConsecutiveFailCnt(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0x99,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    func_0x0c4c8830(uVar2,2,0);
    if (iVar3 == 0) {
      func_0x0c4c9188(uVar2,1,0,0);
    }
    else {
      uVar1 = func_0x0c4c86e0(uVar1,iVar3 + -1);
      func_0x0c4c8ef0(uVar2,uVar1,0xd,0,10);
    }
    func_0x0c4c9490(uVar2,param_1[2]);
  }
  return;
}


