// FUN_0c4e2c60 @ 0xc4e2c60  (thumb)

void FUN_0c4e2c60(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 auStack_7c [11];
  undefined4 uStack_50;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_24;
  undefined1 uStack_22;
  byte bStack_20;
  
  func_0x0c4c9570(param_1,&UNK_0c5a2831);
  func_0x0c4c8a30(param_1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  func_0x0c4c89c0(param_1,0,0);
  func_0x0c4c7c60(param_1,0,0);
  func_0x0c4c80a0(param_1,0,0);
  func_0x0c4c93c0(param_1,0,0);
  if (param_2 == 0) {
    FUN_0c130d20(4,0x2cbbb048,0x2cbb0238,0x2cd2ac08);
    iStack_80 = 4;
  }
  else {
    func_0x0c4c9098(auStack_7c);
    bStack_20 = bStack_20 & 0xf8;
    uStack_24 = 0;
    uStack_44 = 0;
    uStack_42 = 0;
    uStack_50 = Keyboard(0x2010cef8);
    uStack_22 = 1;
    func_0x0c4c8030(&uStack_84,param_2,uStack_50,uStack_34,uStack_38,0x130,0);
    iStack_80 = iStack_80 + 4;
  }
  func_0x0c4c80e8(param_1,iStack_80);
  uStack_84 = (uint)uStack_84._3_1_ << 0x18;
  func_0x0c4c8cb8(param_1,uStack_84,0);
  func_0x0c4c83f8(param_1,0,0);
  func_0x0c4c8500(param_1,0,0);
  uVar1 = func_0x0c4c8f30(param_1);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  auStack_7c[0] = CONCAT13(auStack_7c[0]._3_1_,0x660000);
  auStack_7c[0] = CONCAT22(auStack_7c[0]._2_2_,0x6666);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x44),auStack_7c[0],0);
  func_0x0c4c8420(*(undefined4 *)(param_1 + 0x44),0x130);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x44),2,0,0);
  func_0x0c4c8830(*(undefined4 *)(param_1 + 0x44),2,0);
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x44),param_2);
  return;
}


