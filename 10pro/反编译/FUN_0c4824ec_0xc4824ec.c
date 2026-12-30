// FUN_0c4824ec @ 0xc4824ec  (thumb)

void FUN_0c4824ec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c4c8d58(param_1,0);
  iVar2 = FUN_0c31ae94(0x2cb87d88,1);
  if (iVar2 == 0) {
    func_0x0c4c7fa0(uVar1,0x2cb97894);
    uVar5 = 0x3c;
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cb974dc);
    uVar5 = 0x28;
  }
  func_0x0c4c9188(uVar1,2,0,uVar5);
  uVar5 = func_0x0c4c8f30(param_1);
  binary_parse_get_imgarray_info(uVar5,0);
  func_0x0c4c8bf8(uVar5,0);
  func_0x0c4c8420(uVar5,0x144);
  iVar2 = FUN_0c31ae94(0x2cb87d88,1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c125c38(uRam2cd1a644);
    func_0x0c4c9490(uVar5,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cb978e8);
    func_0x0c4c9490(uVar5,uVar3);
  }
  func_0x0c4c8a70(uVar5,0xffffff,0);
  func_0x0c4c8da0(uVar5,0xff,0);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar5,uVar3,0);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8ef0(uVar5,uVar1,0xe,0,0x18);
  iVar2 = FUN_0c31ae94(0x2cb87d88,1);
  uVar1 = uRam2cd1a704;
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8f30(param_1);
    binary_parse_get_imgarray_info(iVar2,0);
    func_0x0c4c8bf8(iVar2,0);
    func_0x0c4c8420(iVar2,0x144);
    uVar3 = FUN_0c125c38(uRam2cd1a640);
    func_0x0c4c9490(iVar2,uVar3);
    func_0x0c4c8a70(iVar2,0xaaaaaa,0);
    func_0x0c4c8da0(iVar2,0xff,0);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar2,uVar3,0);
    func_0x0c4c8830(iVar2,2,0);
    func_0x0c4c8ef0(iVar2,uVar5,0xe,0,8);
    uVar3 = FUN_0c988474(param_1);
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c988688(uVar3,0x2cb417c4,uVar1);
    func_0x0c4c8628(uVar3,0x144,0x58);
    uVar1 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar3,uVar1);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
    FUN_0c988510(uVar3,uStack_24);
    iVar4 = FUN_0c31ae94(0x2cb87d88,1);
    if (iVar4 == 0) {
      if (iVar2 != 0) {
        func_0x0c4c8ef0(uVar3,iVar2,0xe,0,0x18);
      }
      goto LAB_0c482616;
    }
  }
  else {
    uVar3 = FUN_0c988474();
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c988688(uVar3,0x2cb417c4,uVar1);
    func_0x0c4c8628(uVar3,0x144,0x58);
    uVar1 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar3,uVar1);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x222222);
    FUN_0c988510(uVar3,uStack_24);
    iVar2 = FUN_0c31ae94(0x2cb87d88,1);
    if (iVar2 == 0) goto LAB_0c482616;
  }
  func_0x0c4c8ef0(uVar3,uVar5,0xe,0,0x18);
LAB_0c482616:
  func_0x0c4c83f0(uVar3,&UNK_0c5424b1,7,0);
  return;
}


