// FUN_0c2193d4 @ 0xc2193d4  (thumb)

void FUN_0c2193d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [60];
  undefined4 uStack_98;
  undefined1 auStack_94 [128];
  
  if ((param_1 == 0) || (iVar1 = FUN_0c1ba6d8(), iVar1 == 0)) {
    FUN_0c06b0e8(3,0x2c69a4e9,0x2c6ea7f5,0x2c69c100);
  }
  else {
    FUN_0c06b0e8(6,0x2c69a4ff,0x2c6ea7f5,0x2c69c100);
    uStack_e0 = num_connects(0);
    iVar1 = FUN_0c0712b4(&uStack_e0);
    uStack_d8 = 0;
    func_0x0c4349c0(auStack_d4,0,0x3c);
    uStack_98 = 0;
    func_0x0c4349c0(auStack_94,0,0x7c);
    uVar2 = FUN_0c0645e0(0x2c69a523);
    FUN_0c068350(&uStack_d8,0x40,uVar2,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    uVar2 = FUN_0c0645e0(*(undefined4 *)(*(int *)(iVar1 + 0x18) * 4 + 0x2c69c408));
    FUN_0c068350(&uStack_98,0x80,0x2c6550d3,&uStack_d8,uVar2);
    vibrate_custom_timer_cb(param_1,&uStack_98);
  }
  return;
}


