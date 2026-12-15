// FUN_0c0c4850 @ 0xc0c4850  (thumb)

undefined4 FUN_0c0c4850(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = FUN_0c0c4378();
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
  if ((uVar5 != 0) && (uVar5 = uVar2 & 0x1000, (~uVar2 & 0x4020) == 0)) {
    uVar5 = uVar5 | 0x4000;
  }
  uVar4 = uVar6 | uVar4 | uVar5;
  uVar2 = *(uint *)(param_1 * 4 + 0x200b8ef8);
  if (uVar2 == uVar4) goto LAB_0c0c493c;
  if (((uVar7 & 0x28) != 0) && ((int)(uVar1 << 0x13) < 0)) {
    FUN_0c0c42b0(param_1,0,uVar1 << 0x13,uVar2,param_4);
  }
  FUN_0c0c3c44(param_1,0);
  FUN_0c0c3c20(param_1,0);
  if ((int)(uVar4 << 0x1a) < 0) {
    FUN_0c0c428c(param_1,1);
    FUN_0c0c3c44(param_1,1);
    FUN_0c0c3a68(param_1);
    if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 0x14) << 2 < 0)
    {
      FUN_0c0c3ed0(param_1,8);
    }
  }
  else {
    if ((int)(uVar4 << 0x1b) < 0) {
      FUN_0c0c428c(param_1,1);
      uVar3 = 0x6b;
LAB_0c0c497e:
      FUN_0c0c3d60(param_1,uVar3);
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
          if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c0c4902;
          uVar3 = 3;
        }
        goto LAB_0c0c497e;
      }
      FUN_0c0c3c20(param_1,1);
    }
    FUN_0c0c3a68(param_1);
  }
LAB_0c0c4902:
  FUN_0c0c3f9c(param_1,0);
  if (param_1 == 0) {
    FUN_0c0ee6cc(0);
  }
  if ((int)(uVar1 << 0x11) < 0) {
    if ((uVar5 & 0x4000) == 0) {
      FUN_0c0c4788(param_1);
      goto LAB_0c0c49b8;
    }
    FUN_0c0c4788(param_1,0x20);
    if (param_1 == 0) {
      FUN_0c0ee6ec(0);
    }
  }
  else {
    FUN_0c0c3e84(param_1);
    FUN_0c0c3e98(param_1);
LAB_0c0c49b8:
    if (param_1 == 0) {
      FUN_0c0ee70c(0);
    }
  }
  if ((int)(uVar4 << 0x13) < 0) {
    FUN_0c0c42b0(param_1,1);
  }
  *(uint *)(param_1 * 4 + 0x200b8ef8) = uVar4;
LAB_0c0c493c:
  FUN_0c0c3b50(param_1);
  FUN_0c0c4268(param_1);
  return 0;
}


