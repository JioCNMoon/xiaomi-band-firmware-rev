// long_label @ 0xc1c3e7c  (thumb)

void long_label(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  func_0x0c066740(param_1,0x50,param_3,param_4,param_4);
  uVar1 = async_cb();
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = async_cb();
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = FUN_0c1c13a8();
  uVar2 = 0xff;
  *(undefined1 *)(param_1 + 0x14) = 0xff;
  *(undefined1 *)(param_1 + 0x18) = 2;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_0c1c13a8();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0c1c13a8();
  *(undefined1 *)(param_1 + 3) = uVar2;
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  *(undefined1 *)(param_1 + 0x3c) = uVar2;
  *(undefined1 *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = 0x2c681730;
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xc100 | 0x1eff;
  return;
}


