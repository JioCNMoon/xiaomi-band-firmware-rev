// battery_screen_timeout @ 0xc66b728  (FUN_0c3a2658)

undefined4 battery_screen_timeout(int param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  
  if (param_1 == 0x20) {
    puVar1 = (undefined4 *)func_0x0c660614(0xe);
    if (puVar1 == (undefined4 *)0x0) {
      return 3;
    }
    uVar2 = 2;
    *puVar1 = 0x54000;
    puVar1[1] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 0x120;
  }
  else {
    puVar1 = (undefined4 *)func_0x0c660614(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return 3;
    }
    uVar2 = 0;
    *puVar1 = 0x34000;
    puVar1[1] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 0x120;
  }
  *(undefined1 *)((int)puVar1 + 0xb) = uVar2;
  uVar3 = (ushort)bRam2012881c;
  if (bRam2012881c == 0x20) {
    uVar3 = 0;
  }
  if (bRam2012881c == 0x20) {
    *(ushort *)(puVar1 + 3) = uVar3;
  }
  func_0x0c66d788();
  return 0;
}


