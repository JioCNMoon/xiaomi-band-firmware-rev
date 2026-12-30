// FUN_0c5cafa0 @ 0xc5cafa0  (thumb)

void FUN_0c5cafa0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8500(uVar2,0x30,0);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c93c0(uVar2,0x14,0);
  func_0x0c4c8cb8(uVar2,0xffffff,0);
  func_0x0c4c83f8(uVar2,0x19,0);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c8770(uVar2,0);
  uVar3 = func_0x0c4c86e0(param_1,1);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x20);
  func_0x0c4c9550(uVar2,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  FwErrCode(uVar3,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c9188(uVar3,1,0x14);
  if (*param_2 != 0) {
    func_0x0c4c9490(uVar3);
  }
  if ((*(ushort *)(param_2 + 3) < 2) || (*(ushort *)(param_2 + 5) < 2)) {
    FUN_0c130d20(7,0x2cbf3198);
  }
  else {
    uVar3 = func_0x0c4c8f30(uVar2);
    ConsecutiveFailCnt(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8da0(uVar3,0x7f,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c9188(uVar3,1,0x14,0x41);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(param_2[4] + 0xc));
    FUN_0c12a810(0x2cbf31b4,*(undefined4 *)(param_2[4] + 0xc));
    FUN_0c12a810(0x2cbf31c8,*(undefined4 *)(param_2[4] + 0x10));
    FUN_0c12a810(0x2cbf31e0,*(undefined4 *)(param_2[4] + 0x14));
    iVar8 = 0;
    bVar1 = false;
    while( true ) {
      iVar4 = func_0x0c4c81d8(uVar2);
      uVar3 = func_0x0c4c8f30(uVar2);
      if (bVar1) {
        FUN_0c3ff984(uVar3,0);
        iVar5 = FUN_0c13083c(*(undefined4 *)(param_2[6] + 0x10),0x2cb3e57c);
        if (iVar5 == 0) {
          func_0x0c4c8a70(uVar3,0x34ff61,0);
        }
        else {
          func_0x0c4c8a70(uVar3,0xff3434,0);
        }
      }
      else {
        basic_status_proxy_cb(uVar3,0);
      }
      func_0x0c4c8da0(uVar3,0xff,0);
      func_0x0c4c8bf8(uVar3,0);
      func_0x0c4c8420(uVar3,0x130);
      func_0x0c4c8830(uVar3,1,0);
      uVar6 = func_0x0c4c86e0(uVar2,iVar4 + -1);
      func_0x0c4c8ef0(uVar3,uVar6,0xd,0,10);
      uVar7 = -iVar8 & 0xc;
      func_0x0c4c9490(uVar3,*(undefined4 *)(param_2[6] + uVar7));
      FUN_0c12a810(0x2cbf31f8,*(undefined4 *)(param_2[6] + uVar7));
      FUN_0c12a810(0x2cbf3208,*(undefined4 *)(param_2[6] + uVar7 + 4));
      FUN_0c12a810(0x2cbf321c,*(undefined4 *)(param_2[6] + uVar7 + 8));
      if (bVar1) break;
      iVar8 = 1;
      bVar1 = true;
    }
  }
  return;
}


