// FUN_0c4205dc @ 0xc4205dc  (thumb)

void FUN_0c4205dc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uStack_28;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d4a4,0x2cb37f3c);
    return;
  }
  FUN_0c130d20(4,0x2cb92180,0x2cb91c34,0x2cd1d4a4);
  if (iRam2010e99c != 0) {
    func_0x0c4c8de8();
    iRam2010e99c = 0;
  }
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,0x14a,0xb4);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x14,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = func_0x0c4c8158(uVar1);
  func_0x0c4c8628(uVar2,0x13b,0x9c);
  func_0x0c4c7aa0(uVar2,2);
  func_0x0c4c9188(uVar2,9,2,0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c4c7d58(uVar2,uStack_28);
  func_0x0c4c8270(uVar2,0xffffff);
  func_0x0c4c8908(uVar2,0x2010e890);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c91b0(uVar2,0x10);
  iVar3 = FUN_0c99fb18(uVar1,0xf);
  if (iVar3 != 0) {
    uVar2 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8900(uVar2,0,0);
    func_0x0c4c8628(uVar2,0xb4,0x14a);
    func_0x0c4c89c0(uVar2,0,0);
    func_0x0c4c7c60(uVar2,0,0);
    func_0x0c4c80a0(uVar2,0,0);
    func_0x0c4c93c0(uVar2,0,0);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c83f8(uVar2,0,0);
    func_0x0c4c8240(uVar2,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c8500(uVar2,0,0);
    func_0x0c4c91b0(uVar2,0x10);
    iVar4 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c91b0(iVar4,0x10);
    if (iVar4 != 0) {
      func_0x0c4c7fa0(iVar4,iVar3);
      func_0x0c4c7bf0(iVar4,900);
    }
    func_0x0c4c9188(iVar4,9,0);
    func_0x0c4c8de8(uVar1);
    if (iRam2010e9a8 != 0) {
      FUN_0c99fb74();
    }
    iRam2010e9a8 = FUN_0c99fb18(uVar2,0xf);
    if (iRam2010e9a8 != 0) {
      iRam2010e99c = func_0x0c4c8d58(param_1,0);
      func_0x0c4c91b0(iRam2010e99c,0x10);
      func_0x0c4c8240(iRam2010e99c,0);
      if (iRam2010e99c != 0) {
        func_0x0c4c7fa0(iRam2010e99c,iRam2010e9a8);
      }
      func_0x0c4c9188(iRam2010e99c,9,0,10);
      func_0x0c4c8960(iRam2010e99c,2);
      func_0x0c4c8500(iRam2010e99c,0x14,0);
      func_0x0c4c83f0(iRam2010e99c,&UNK_0c4e0a9d,7,0);
      func_0x0c4c8de8(iVar4);
      FUN_0c99fb74(iVar3);
      return;
    }
    FUN_0c130d20(3,0x2cb9219c,0x2cb91c34,0x2cd1d4a4);
    return;
  }
  FUN_0c130d20(3,0x2cb90b90,0x2cb91c34,0x2cd1d4a4);
  return;
}


