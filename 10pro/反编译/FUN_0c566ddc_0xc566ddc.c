// FUN_0c566ddc @ 0xc566ddc  (thumb)

undefined4 FUN_0c566ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7980(uVar1,2);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(uVar1,0x148,0x200007d1);
  func_0x0c4c8500(uVar1,0x18,0);
  func_0x0c4c8770(uVar1,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
  func_0x0c4c8cb8(uVar1,uStack_20,0);
  func_0x0c4c80a0(uVar1,0x14,0);
  func_0x0c4c93c0(uVar1,0x14,0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,param_2);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0xe6);
  func_0x0c4c8bf8(uVar3,3);
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c9490(uVar3,param_3);
  uVar5 = func_0x0c4c9448(uVar1,0,0x27);
  if ((uVar5 & 0xff) == 1) {
    func_0x0c4c9188(uVar2,3,0xfffffff4,0);
    func_0x0c4c8ef0(uVar3,uVar2,0x11,0xfffffffa,0);
  }
  else {
    func_0x0c4c9188(uVar2,1,0xc,0);
    func_0x0c4c8ef0(uVar3,uVar2,0x14,6,0);
  }
  uVar2 = func_0x0c4c81e0(uVar1,0);
  func_0x0c4c8628(uVar2,0x128,1);
  func_0x0c4c8770(uVar2,0);
  uStack_1c = CONCAT13((char)(uVar5 >> 0x18),0x430000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x4343);
  func_0x0c4c8cb8(uVar2,uStack_1c,0);
  func_0x0c4c9188(uVar2,2,0,0x4d);
  return uVar1;
}


