//  @ 0xc199e58  (thumb)

undefined4 FUN_0c199e58(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = func_0x0c441070(0x2c673034);
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = func_0x0c084b84(0x2c67303c,0,0,1);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = func_0x0c441070(0x2c63c578);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = func_0x0c441070(0x2c67302c);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = func_0x0c441070(0x2c673004);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  *(undefined1 *)(param_1 + 0xfc) = 1;
  FUN_0c1989f8((undefined1 *)(param_1 + 0xfc));
  puRam200be634 = (undefined4 *)FUN_0c17fd9c(0xc);
  if (puRam200be634 != (undefined4 *)0x0) {
    puRam200be634[1] = 0x2c6750eb;
    *puRam200be634 = 0x2c6763a8;
    puRam200be634[2] = param_1 + 8;
  }
  func_0x0c1a26ec(param_1);
  (**(code **)*puRam200be634)();
  lVar2 = FUN_0c187bc0();
  func_0x0c06b0e8(6,0x2c67511b,0x2c675111,*(undefined4 *)(param_1 + 8),(uint)lVar2);
  if ((-(int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(*(uint *)(param_1 + 8) < (uint)lVar2)) ||
     ((int)((ulonglong)(lVar2 + 0x1517f) >> 0x20) <
      (int)(uint)((uint)(lVar2 + 0x1517f) < *(uint *)(param_1 + 8)))) {
    func_0x0c1a2734(param_1);
  }
  func_0x0c06b0e8(6,0x2c675135,0x2c675111,*(undefined4 *)(param_1 + 0x34),
                  *(undefined2 *)(param_1 + 0x38));
  func_0x0c19f52c(param_1);
  return 0;
}


