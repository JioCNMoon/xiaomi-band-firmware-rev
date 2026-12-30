// FUN_0c475da8 @ 0xc475da8  (thumb)

void FUN_0c475da8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(unaff_r4 + 0x3c);
  func_0x0c4c89c0(uVar2,param_3);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c8240(*(undefined4 *)(unaff_r4 + 0x3c),0);
  func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x3c),0);
  func_0x0c4c8770(*(undefined4 *)(unaff_r4 + 0x3c),0);
  if (unaff_r6 != 0) {
    uVar2 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0x3c),0);
    *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
    func_0x0c4c7fa0();
  }
  if ((unaff_r8 != 0) && (unaff_r9 != 0)) {
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x3c));
    uVar1 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar1,0);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    func_0x0c4c9490(uVar2);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8830(uVar2,2,0);
    *(undefined4 *)(unaff_r4 + 0x44) = uVar2;
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x3c));
    FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    func_0x0c4c9490(uVar2);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8830(uVar2,2,0);
    *(undefined4 *)(unaff_r4 + 0x48) = uVar2;
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar2 = FUN_0c47e644();
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar2;
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,uVar1,7,uVar3);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x40),2,0,0x18);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x40),0xe,0);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x44),0xe,0);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x4c),*(undefined4 *)(unaff_r4 + 0x48),0xe,0);
  func_0x0c4c93c0(*(undefined4 *)(unaff_r4 + 0x4c),4,0);
  FUN_0c130d20(6,0x2cba1dd8,0x2cba48a8,0x2cd22b10);
  return;
}


