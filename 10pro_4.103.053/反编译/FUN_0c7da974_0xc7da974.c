// FUN_0c7da974 @ 0xc7da974  (thumb)

undefined4 FUN_0c7da974(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_88;
  undefined2 uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined1 *puStack_80;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined1 auStack_78 [92];
  
  uVar1 = func_0x0c597170();
  FUN_0c909364(uVar1,0x20119f8c,0xff,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_86 = 0;
  uStack_7c = 0;
  uStack_7a = 0;
  uStack_84 = (undefined2)*(undefined4 *)(iRam201121e0 + 4);
  uStack_82 = (undefined2)((uint)*(undefined4 *)(iRam201121e0 + 4) >> 0x10);
  uStack_88 = param_2;
  puStack_80 = auStack_78;
  (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x7c))(*(int *)(iRam201121e0 + 0x1c),&uStack_88);
  func_0x0c595c20(uVar1,auStack_78);
  func_0x0c596ca0(uVar1,3);
  iVar2 = FUN_0c909348(0x20119f8c);
  func_0x0c596670(uVar1,*(undefined4 *)(iVar2 + 0xc));
  return uVar1;
}


