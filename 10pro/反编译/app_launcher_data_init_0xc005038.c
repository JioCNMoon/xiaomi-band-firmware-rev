// app_launcher_data_init @ 0xc005038  (FUN_0c3a2658)

undefined4
app_launcher_data_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = func_0x0c004b60();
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
  uVar2 = *(uint *)(param_1 * 4 + 0x200b1068);
  if (uVar2 == uVar4) goto LAB_0c005124;
  if (((uVar7 & 0x28) != 0) && ((int)(uVar1 << 0x13) < 0)) {
    norflash_api_flush_enable(param_1,0,uVar1 << 0x13,uVar2,param_4);
  }
  app_launcher_update(param_1,0);
  miui_logo_coord_y(param_1,0);
  if ((int)(uVar4 << 0x1a) < 0) {
    func_0x0c004a74(param_1,1);
    app_launcher_update(param_1,1);
    func_0x0c004250(param_1);
    if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 0x14) << 2 < 0)
    {
      func_0x0c0046b8(param_1,8);
    }
  }
  else {
    if ((int)(uVar4 << 0x1b) < 0) {
      func_0x0c004a74(param_1,1);
      uVar3 = 0x6b;
LAB_0c005166:
      func_0x0c004548(param_1,uVar3);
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
          if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c0050ea;
          uVar3 = 3;
        }
        goto LAB_0c005166;
      }
      miui_logo_coord_y(param_1,1);
    }
    func_0x0c004250(param_1);
  }
LAB_0c0050ea:
  func_0x0c004784(param_1,0);
  if (param_1 == 0) {
    func_0x0c029064(0);
  }
  if ((int)(uVar1 << 0x11) < 0) {
    if ((uVar5 & 0x4000) == 0) {
      func_0x0c004f70(param_1);
      goto LAB_0c0051a0;
    }
    func_0x0c004f70(param_1,0x20);
    if (param_1 == 0) {
      func_0x0c029084(0);
    }
  }
  else {
    func_0x0c00466c(param_1);
    func_0x0c004680(param_1);
LAB_0c0051a0:
    if (param_1 == 0) {
      func_0x0c0290a4(0);
    }
  }
  if ((int)(uVar4 << 0x13) < 0) {
    norflash_api_flush_enable(param_1,1);
  }
  *(uint *)(param_1 * 4 + 0x200b1068) = uVar4;
LAB_0c005124:
  FUN_0c004338(param_1);
  func_0x0c004a50(param_1);
  return 0;
}


