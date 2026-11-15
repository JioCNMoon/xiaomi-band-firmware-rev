//  @ 0xc0040bc  (thumb)

undefined4 FUN_0c0040bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = func_0x0c003bdc();
  uVar1 = (uint)uVar7;
  uVar2 = (uint)(uVar7 >> 0x20) & uVar1;
  if ((int)(uVar2 << 0x1a) < 0) {
    uVar6 = 0x20;
  }
  else if ((int)(uVar2 << 0x1b) < 0) {
    uVar6 = 0x10;
  }
  else if ((int)(uVar2 << 0x1c) < 0) {
    uVar6 = 8;
  }
  else if ((int)(uVar2 << 0x1d) < 0) {
    uVar6 = 4;
  }
  else if ((int)(uVar2 << 0x1e) < 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = uVar2 & 1;
    if (uVar6 == 0) {
      return 1;
    }
  }
  if ((int)(uVar2 << 0xd) < 0) {
    if ((uVar6 & 0x30) == 0) {
      return 1;
    }
    uVar4 = 0x40000;
  }
  else if ((int)(uVar2 << 0xe) < 0) {
    uVar4 = 0x20000;
  }
  else {
    if (-1 < (int)(uVar2 << 0xf)) {
      return 1;
    }
    uVar4 = 0x10000;
  }
  uVar5 = uVar2 & 0x28;
  if (uVar5 != 0) {
    uVar5 = uVar2 & 0x1000;
  }
  if ((~uVar2 & 0x4020) == 0) {
    uVar5 = uVar5 | 0x4000;
  }
  uVar4 = uVar6 | uVar4 | uVar5;
  uVar2 = *(uint *)(param_1 * 4 + 0x200819cc);
  if (uVar2 == uVar4) goto LAB_0c0041a8;
  if (((uVar7 & 0x28) != 0) && ((int)(uVar1 << 0x13) < 0)) {
    FUN_0c003b08(param_1,0,uVar1 << 0x13,uVar2,param_4);
  }
  uinput_button_initialize(param_1,0);
  FUN_0c002be0(param_1,0);
  if ((int)(uVar4 << 0x1a) < 0) {
    func_0x0c003ae4(param_1,1);
    uinput_button_initialize(param_1,1);
    func_0x0c0029fc(param_1);
    if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x14) << 2 < 0)
    {
      func_0x0c002ec8(param_1,8);
    }
  }
  else {
    if ((int)(uVar4 << 0x1b) < 0) {
      func_0x0c003ae4(param_1,1);
      uVar3 = 0x6b;
LAB_0c0041ea:
      func_0x0c002d40(param_1,uVar3);
    }
    else {
      if (-1 < (int)(uVar4 << 0x1c)) {
        if ((int)(uVar6 << 0x1d) < 0) {
          uVar3 = 0x3b;
        }
        else if ((int)(uVar6 << 0x1e) < 0) {
          uVar3 = 0xb;
        }
        else {
          if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c00416e;
          uVar3 = 3;
        }
        goto LAB_0c0041ea;
      }
      FUN_0c002be0(param_1,1);
    }
    func_0x0c0029fc(param_1);
  }
LAB_0c00416e:
  func_0x0c002f9c(param_1,0);
  if (param_1 == 0) {
    func_0x0c00b614(0);
  }
  if ((int)(uVar1 << 0x11) < 0) {
    if ((uVar5 & 0x4000) == 0) {
      FUN_0c003fec(param_1);
      goto LAB_0c004224;
    }
    FUN_0c003fec(param_1,0x20);
    if (param_1 == 0) {
      func_0x0c00b634(0);
    }
  }
  else {
    func_0x0c002e7c(param_1);
    func_0x0c002e90(param_1);
LAB_0c004224:
    if (param_1 == 0) {
      func_0x0c00b654(0);
    }
  }
  if ((int)(uVar4 << 0x13) < 0) {
    FUN_0c003b08(param_1,1);
  }
  *(uint *)(param_1 * 4 + 0x200819cc) = uVar4;
LAB_0c0041a8:
  FUN_0c002b04(param_1);
  func_0x0c003ac0(param_1);
  return 0;
}


