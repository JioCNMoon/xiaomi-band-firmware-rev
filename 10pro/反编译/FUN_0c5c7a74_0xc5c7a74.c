// FUN_0c5c7a74 @ 0xc5c7a74  (thumb)

void FUN_0c5c7a74(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cbf1e34);
  if (iRam2012043c != 0) {
    func_0x0c4c8a30();
    func_0x0c4c91b0(iRam2012043c,0x10);
    iVar4 = iRam2012043c;
    func_0x0c4c8090(iRam2012043c);
    uVar1 = func_0x0c4c81e0(iVar4,0);
    chartDataSetsParse();
    uVar2 = func_0x0c4c8100(iVar4);
    uVar3 = func_0x0c4c79b0(iVar4);
    func_0x0c4c8628(uVar1,uVar2,uVar3);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c91b0(uVar1,0x200);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar2,0x130);
    FwErrCode(uVar2,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_24,0);
    func_0x0c4c8da0(uVar2,0x99,0);
    func_0x0c4c9188(uVar2,2,0,0xd0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c8830(uVar2,2,0);
    uVar1 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c9188(uVar1,2,0,0x52);
    switch(param_1) {
    case 10:
      iVar4 = FUN_0c31ae94(0x2cb87d88,1);
      if (iVar4 == 0) {
        func_0x0c4c7fa0(uVar1,0x2cbf1f38);
        LOG10E(0x11);
        func_0x0c4c9490(uVar2,0x2cbf1f5c);
      }
      else {
        func_0x0c4c7fa0(uVar1,0x2cbf1edc);
        LOG10E(0xd);
        func_0x0c4c9490(uVar2,0x2cbf1f00);
      }
      FUN_0c5c4e38(2,3);
      break;
    case 0xb:
      func_0x0c4c7fa0(uVar1,0x2cbf1e8c);
      func_0x0c4c9490(uVar2,0x2cbf1eb0);
      FUN_0c5c4e38(2,1);
      LOG10E(0x11);
      break;
    case 0xe:
      func_0x0c4c7fa0(uVar1,0x2cbf1edc);
      func_0x0c4c9490(uVar2,0x2cbf1f98);
      break;
    case 0xf:
      uVar1 = FUN_0c125c38(0x2cbf1f84);
      func_0x0c4c9490(uVar2,uVar1);
      FUN_0c5c4e38(2,4);
    }
    lvx_imgbar(iRam2012043c);
    return;
  }
  FUN_0c130d20(6,0x2cbf1e58);
  return;
}


