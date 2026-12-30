// FUN_0c527fa0 @ 0xc527fa0  (thumb)

undefined4 FUN_0c527fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
  func_0x0c4c9188(param_1,9,param_4);
  func_0x0c4c9188();
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010ce68,0xff,0);
  func_0x0c4c8420(uVar2,0x17c);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cbc86c8);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x13b);
  if (unaff_r5 != 0) {
    FUN_0c130d20(6,0x2cbc86e0,0x2cbc855c,0x2cd2e25c);
    FUN_0c985c6c();
  }
  *unaff_r9 = unaff_r5;
  uVar2 = func_0x0c4c86e0();
  if (unaff_r4 < 0x33) {
    uVar4 = 0x168;
  }
  else {
    uVar1 = func_0x0c4c9300(unaff_r4 + -0x32,0,500,0x168);
    uVar4 = (uint)uVar1;
  }
  if (unaff_r8 == 0) {
    func_0x0c4c7ef0(uVar2,uVar4);
    func_0x0c4c88c8(uVar2,&UNK_0c5e7d31);
  }
  else {
    func_0x0c4c8930(unaff_r7 + 8);
    *(undefined2 *)(unaff_r7 + 0x4c) = 1;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined **)(unaff_r7 + 0xc) = &UNK_0c5e7d31;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 100;
    uVar2 = func_0x0c4c8a60(uVar2);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x30) = 0x80000000;
    *(uint *)(unaff_r7 + 0x34) = uVar4;
    func_0x0c4c7ce0(unaff_r7 + 8);
  }
  return 1;
}


