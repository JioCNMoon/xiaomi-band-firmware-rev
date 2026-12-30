// FUN_0c97b9ac @ 0xc97b9ac  (thumb)

undefined4 FUN_0c97b9ac(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  code *pcVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_1;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r11;
  pcVar2 = *(code **)(unaff_r4 + 0x84);
  *(undefined2 *)(unaff_r7 + 0x12) = 0xc;
  uVar1 = (*pcVar2)();
  (**(code **)(unaff_r4 + 0x40))();
  (**(code **)(unaff_r4 + 0x40))(*(undefined4 *)(unaff_r7 + 0xc),1);
  (**(code **)(unaff_r4 + 0x44))();
  return uVar1;
}


