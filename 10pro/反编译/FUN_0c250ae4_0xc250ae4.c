// FUN_0c250ae4 @ 0xc250ae4  (thumb)

undefined4 FUN_0c250ae4(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 in_d7;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [56];
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  
  uStack_a0 = 0x1032547698badcfe;
  uStack_a8 = in_d7;
  uVar2 = FUN_0c26d2b8(param_3);
  uStack_b0 = uVar2 & 0x1fffffff;
  uStack_ac = uVar2 >> 0x1d;
  if (0x3f < uVar2) {
    param_2 = FUN_0c250518(&uStack_b0,param_2,uVar2 & 0xffffffc0);
    uVar2 = uVar2 & 0x3f;
  }
  func_0x0c4c8db0(auStack_98,param_2,uVar2);
  auStack_98[uVar2] = 0x80;
  iVar3 = uVar2 + 0x19;
  if (0x3f - uVar2 < 8) {
    func_0x0c4c8980(auStack_98 + uVar2 + 1,0);
    FUN_0c250518(&uStack_b0,auStack_98,0x40);
    iVar4 = 0x38;
    iVar3 = 0x18;
  }
  else {
    iVar4 = 0x38 - (uVar2 + 1);
  }
  func_0x0c4c8980((int)&uStack_b0 + iVar3,0,iVar4);
  uVar2 = uStack_b0;
  uVar5 = uStack_b0 << 3;
  uStack_b0 = uVar5;
  uStack_60 = FUN_0c26d288(uVar5 & 0xf8);
  uStack_5f = FUN_0c26d288((uVar2 << 0x13) >> 0x18);
  uStack_5e = FUN_0c26d288((uVar2 << 0xb) >> 0x18);
  uStack_5d = FUN_0c26d288(uVar5 >> 0x18);
  uVar2 = uStack_ac;
  uStack_5c = FUN_0c26d288(uStack_ac & 0xff);
  uStack_5b = FUN_0c26d288((uVar2 << 0x10) >> 0x18);
  uStack_5a = FUN_0c26d288((uVar2 << 8) >> 0x18);
  uStack_59 = FUN_0c26d288(uVar2 >> 0x18);
  FUN_0c250518(&uStack_b0,auStack_98,0x40);
  uVar2 = (uint)uStack_a8;
  uVar1 = FUN_0c26d288((uint)uStack_a8 & 0xff);
  *param_1 = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 0x10) >> 0x18);
  param_1[1] = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 8) >> 0x18);
  param_1[2] = uVar1;
  uVar1 = FUN_0c26d288(uVar2 >> 0x18);
  param_1[3] = uVar1;
  uVar1 = FUN_0c26d288(uStack_a8._4_4_ & 0xff);
  param_1[4] = uVar1;
  uVar1 = FUN_0c26d288((uStack_a8._4_4_ << 0x10) >> 0x18);
  param_1[5] = uVar1;
  uVar1 = FUN_0c26d288((uStack_a8._4_4_ << 8) >> 0x18);
  param_1[6] = uVar1;
  uVar1 = FUN_0c26d288(uStack_a8._4_4_ >> 0x18);
  uVar2 = (uint)uStack_a0;
  param_1[7] = uVar1;
  uVar1 = FUN_0c26d288((uint)uStack_a0 & 0xff);
  param_1[8] = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 0x10) >> 0x18);
  param_1[9] = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 8) >> 0x18);
  param_1[10] = uVar1;
  uVar1 = FUN_0c26d288(uVar2 >> 0x18);
  uVar2 = uStack_a0._4_4_;
  param_1[0xb] = uVar1;
  uVar1 = FUN_0c26d288(uStack_a0._4_4_ & 0xff);
  param_1[0xc] = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 0x10) >> 0x18);
  param_1[0xd] = uVar1;
  uVar1 = FUN_0c26d288((uVar2 << 8) >> 0x18);
  param_1[0xe] = uVar1;
  uVar1 = FUN_0c26d288(uVar2 >> 0x18);
  param_1[0xf] = uVar1;
  return 0;
}


