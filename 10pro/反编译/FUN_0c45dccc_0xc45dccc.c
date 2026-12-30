// FUN_0c45dccc @ 0xc45dccc  (thumb)

void FUN_0c45dccc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  uVar5 = *(undefined4 *)(iRam20110b50 + 0x18);
  iVar1 = FUN_0c3fb858();
  if ((((iVar1 == 0) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x1d)) ||
      (iVar1 = FUN_0c3fb858(), iVar1 == 0x1e)) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
    func_0x0c4c91b0(uVar5,0x10);
  }
  else {
    func_0x0c4c8960(uVar5,0x10);
  }
  func_0x0c4c8a30(uVar5);
  if (param_1 != 0) {
    uVar2 = func_0x0c4c8d58(uVar5,0);
    func_0x0c4c7fa0(uVar2,0x2cb974dc);
    func_0x0c4c9188(uVar2,2,0,0x3c);
    uVar2 = func_0x0c4c8f30(uVar5);
    EsdRegAddr(uVar2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    uVar3 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cb9b6d8);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,200);
    uVar5 = FUN_0c988474(uVar5);
    uVar3 = FUN_0c125c38(0x2cb9b6c8);
    FUN_0c988688(uVar5,0x2cb417c4,uVar3);
    func_0x0c4c8628(uVar5,0x144,0x58);
    uVar3 = Keyboard(0x2010d054);
    analyze_vigor_detail(uVar5,uVar3);
    FUN_0c988510(uVar5,0x222222);
    func_0x0c4c8ef0(uVar5,uVar2,0xe,0,0x18);
    func_0x0c4c83f0(uVar5,&UNK_0c51dc81,7,0);
    return;
  }
  uVar2 = func_0x0c4c8d58(uVar5,0);
  func_0x0c4c7fa0(uVar2,0x2cb97894);
  func_0x0c4c9188(uVar2,2,0,0x3c);
  uVar2 = func_0x0c4c8f30(uVar5);
  EsdRegAddr(uVar2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = FUN_0c125c38(0x2cb9b69c);
  func_0x0c4c9490(uVar2,uVar3);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0xcc);
  uVar3 = func_0x0c4c8f30(uVar5);
  binary_parse_get_imgarray_info(uVar3,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = FUN_0c125c38(0x2cb9b6b0);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8bf8(uVar3,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_1c,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  uVar4 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  uVar5 = FUN_0c988474(uVar5);
  uVar2 = FUN_0c125c38(0x2cb9b6c8);
  FUN_0c988688(uVar5,0x2cb417c4,uVar2);
  func_0x0c4c8628(uVar5,0x144,0x58);
  uVar2 = Keyboard(0x2010d054);
  analyze_vigor_detail(uVar5,uVar2);
  FUN_0c988510(uVar5,0x222222);
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0,0x18);
  func_0x0c4c83f0(uVar5,&UNK_0c51dc81,7,0);
  return;
}


