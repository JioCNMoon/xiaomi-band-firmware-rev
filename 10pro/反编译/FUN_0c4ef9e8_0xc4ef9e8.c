// FUN_0c4ef9e8 @ 0xc4ef9e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ef9e8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined2 unaff_r10;
  int unaff_r11;
  undefined8 uVar3;
  
  *unaff_r7 = *param_3;
  if (unaff_r11 == param_4) {
    func_0x0c4c7fa0(unaff_r7[1],0x2cbbd03c);
    FUN_0c125c38(0x2cbbd068);
    func_0x0c4c9490();
    uVar1 = FUN_0c125c38(0x2cbbd080);
    func_0x0c4c9490(unaff_r7[2],uVar1);
    *(undefined2 *)(unaff_r7 + 10) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x47;
    func_0x0c4c8cb8();
    *(undefined2 *)(unaff_r7 + 0xb) = unaff_r10;
    *(char *)((int)unaff_r7 + 0x2e) = (char)unaff_r10;
    FUN_0c9885b4();
    FUN_0c125c38(0x2cbbf550);
    FUN_0c988688();
    uVar1 = FUN_0c125c38(*unaff_r7);
    FUN_0c988688(unaff_r7[3],0x2cb417c4,uVar1);
    uVar1 = 0x2cbbd098;
  }
  else {
    func_0x0c4c7fa0(unaff_r7[1],0x2cbbd0ac);
    FUN_0c125c38(0x2cbbd068);
    func_0x0c4c9490();
    uVar1 = FUN_0c125c38(0x2cbbd0e4);
    func_0x0c4c9490(unaff_r7[2],uVar1);
    *(char *)((int)unaff_r7 + 0x32) = (char)unaff_r10;
    *(undefined2 *)(unaff_r7 + 0xc) = 0xe61b;
    func_0x0c4c8cb8();
    *(undefined2 *)(unaff_r7 + 0xd) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0;
    FUN_0c9885b4();
    FUN_0c125c38(0x2cbbf550);
    FUN_0c988688();
    uVar1 = FUN_0c125c38(*unaff_r7);
    FUN_0c988688(unaff_r7[3],0x2cb417c4,uVar1);
    uVar1 = 0x2cbbd100;
  }
  FUN_0c125c38(uVar1);
  FUN_0c988688();
  func_0x0c4c9188(unaff_r7[1],2,0,0x18);
  func_0x0c4c8ef0();
  func_0x0c4c8ef0(unaff_r7[2]);
  func_0x0c4c8ef0();
  func_0x0c4c8ef0(unaff_r7[3]);
  func_0x0c4c8ef0();
  FUN_0c988340();
  unaff_r7[0xe] = 600;
  unaff_r7[0xf] = 0;
  unaff_r7[0x12] = 0;
  unaff_r7[0x13] = 0;
  unaff_r7[0x11] = &UNK_0c5b0ba5;
  *(undefined1 *)(unaff_r7 + 0x12) = 1;
  unaff_r7[0x10] = unaff_r4;
  uVar3 = FUN_0c980370(unaff_r7 + 0xe);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (uVar2 != 0 || uVar2 < (5 < (uint)uVar3)) {
    func_0x0c4c83f0();
    return;
  }
  FUN_0c130d20(3,0x2cbbd110,0x2cb7aa24,_FUN_0c4efc00);
  return;
}


