// color_group_table @ 0xc817fe4  (FUN_0c3a2658)

void color_group_table(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda7db4;
    puVar1[1] = uVar2;
  }
  return;
}


