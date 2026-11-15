// battery_pre_bright_value @ 0xc66b6f8  (FUN_0c3a2658)

undefined4 battery_pre_bright_value(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c660614(0xd);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 3) = param_1;
    puVar1[1] = 1;
    *puVar1 = 0x44000;
    *(undefined2 *)((int)puVar1 + 9) = 0x20;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    func_0x0c66d788();
    return 0;
  }
  return 3;
}


