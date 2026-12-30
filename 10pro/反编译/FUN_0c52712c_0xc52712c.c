// FUN_0c52712c @ 0xc52712c  (thumb)

void FUN_0c52712c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  uint uStack_1c;
  
  FUN_0c9d9d20(0x2cbae908,0,1);
  uRam20118f34 = 1;
  if (iRam20118f38 != 0) {
    func_0x0c4c8de8();
    iRam20118f38 = 0;
  }
  iRam20118f38 = FUN_0c9a7244(uRam20118f3c);
  func_0x0c4c91b0(iRam20118f38,1);
  uVar1 = func_0x0c4c81e0(iRam20118f38,0);
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_1c,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  uVar2 = lineNumber(uVar1);
  func_0x0c4c9188(uVar2,2,0,0x9f);
  hasOwnProperty(uVar2);
  if (iRam20118f28 == 0) {
    iRam20118f28 = FUN_0c9ae7d4(0xe0000006,0x2cbae918);
  }
  FUN_0c9ae9dc();
  uVar1 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar1,0x2010cf04,0xff,0);
  func_0x0c4c8420(uVar1,0x16e);
  uVar3 = FUN_0c125c38(0x2cbae928);
  func_0x0c4c9490(uVar1,uVar3);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,uStack_20,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
  if (iRam20118f2c != 0) {
    return;
  }
  iRam20118f2c = func_0x0c4c7ed0(&UNK_0c5e73a5,1000);
  return;
}


