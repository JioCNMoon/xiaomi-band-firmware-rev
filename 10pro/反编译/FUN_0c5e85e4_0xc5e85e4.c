// FUN_0c5e85e4 @ 0xc5e85e4  (thumb)

void FUN_0c5e85e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  char acStack_20 [8];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd4365c);
  readjust_scroll(acStack_20,10);
  uVar1 = FUN_0c9a5590(param_2,0);
  func_0x0c4c8628(uVar1,0x140,0x50);
  if (acStack_20[0] == '\x01') {
    uVar3 = 0x2cbadb08;
  }
  else {
    uVar3 = 0x2cb8bb7c;
  }
  FUN_0c9a55ac(uVar1,uVar3);
  FUN_0c9a563c(uVar1,0);
  uVar3 = Keyboard(0x2010d0d8);
  FUN_0c9a5730(uVar1,uVar3);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9188(uVar1,2,0,0x48);
  uVar1 = func_0x0c4c8f30(param_2);
  uRam200de338 = uVar1;
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c9188(uVar1,9,0);
  if (cRam200de360 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbf9d3c);
    func_0x0c4c9490(uVar1,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbf9a38);
    func_0x0c4c9490(uVar1,uVar3);
  }
  func_0x0c4c9188(uVar1,2,0,0xa0);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0x144,0x60);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c9188(uVar1,2,0,0xea);
  uVar3 = func_0x0c4c8f30(uVar1);
  Parameter(uVar3,0);
  func_0x0c4c9188(uVar3,9,0);
  uVar2 = FUN_0c125c54(0x2cbf9d78,0x2cbf9d60,uRam200de384);
  func_0x0c4c8d60(uVar3,uVar2,uRam200de384);
  func_0x0c4c83f0(uVar1,&UNK_0c6a8e29,7,1);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0x144,0x60);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c9188(uVar1,2,0,0x152);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x1a0000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x1a1a);
  func_0x0c4c8cb8(uVar1,uStack_24,0);
  uVar3 = func_0x0c4c8f30(uVar1);
  Parameter(uVar3,0);
  func_0x0c4c9188(uVar3,9,0);
  uVar2 = FUN_0c125c38(0x2cbf9808);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c6a8e29,7,0);
  if (iRam200de334 == 0) {
    iRam200de334 = func_0x0c4c7ed0(&UNK_0c6a726d,60000,0);
    func_0x0c4c8088(iRam200de334,0);
  }
  else {
    func_0x0c4c80f0(iRam200de334);
    func_0x0c4c82c0(iRam200de334);
  }
  func_0x0c4c7a28(iRam200de334,1);
  FUN_0c130d20(6,0x2cbf8ebc,0x2cbf71b0,0x2cd43764,iRam200de334);
  return;
}


