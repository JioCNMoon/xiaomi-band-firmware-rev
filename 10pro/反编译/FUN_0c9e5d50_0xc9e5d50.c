// FUN_0c9e5d50 @ 0xc9e5d50  (thumb)

undefined4 FUN_0c9e5d50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  uint *puVar3;
  
  if (iRam20140aec == 0) {
    FUN_0c130d20(6,0x2ccb907c,0x2ccb9070,0x2cdc0b2c,param_4);
    iRam20140aec = FUN_0c9fdb18(uRam20140ae8,0,&UNK_0caa5c71,0);
  }
  puVar3 = (uint *)report_screen_on_count_power_event(0x10);
  if (puVar3 != (uint *)0x0) {
    uVar2 = *(ushort *)(param_1 + 5);
    puVar3[1] = param_1;
    *puVar3 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    puVar3[2] = (uint)puRam200eb938;
    puVar3[3] = 0x200eb938;
    piVar1 = (int *)((int)puRam200eb938 + 4);
    puRam200eb938 = puVar3 + 2;
    *piVar1 = (int)(puVar3 + 2);
    *(uint **)(param_1 + 0x20) = puVar3;
    return 0;
  }
  return 0xffffffff;
}


