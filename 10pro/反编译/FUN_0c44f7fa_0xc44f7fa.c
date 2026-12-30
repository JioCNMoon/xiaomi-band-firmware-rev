// FUN_0c44f7fa @ 0xc44f7fa  (thumb)

undefined4 FUN_0c44f7fa(void)

{
  undefined8 uVar1;
  undefined2 auStack_bc [2];
  undefined2 auStack_b8 [2];
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a4;
  undefined2 *puStack_a0;
  undefined2 *puStack_9c;
  undefined4 uStack_98;
  undefined2 *puStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [6];
  undefined2 uStack_86;
  undefined4 uStack_80;
  undefined *puStack_78;
  undefined *puStack_6c;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_8c,0,0x2c);
  uStack_86 = 1;
  uStack_80 = 0x200eb708;
  puStack_78 = &UNK_0ca46249;
  puStack_6c = &UNK_0ca462d9;
  (*pcRam200eb6e4)(auStack_8c);
  uStack_b0 = 0xa8;
  uStack_ac = 0xf0;
  (**(code **)(iRam200eb688 + 0x2c))(0x100000,0xa8,0xf0);
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c31adb0(0x2cb86324,auStack_60,0x2cb88ea8);
  auStack_bc[0] = 0;
  FUN_0c12bd34(1,auStack_bc,10);
  auStack_b8[0] = 0;
  FUN_0c12bd34(1,auStack_b8,10);
  uStack_b4 = 0;
  uStack_b2 = 0;
  FUN_0c12bd34(1,&uStack_b4,10);
  uStack_90 = 0;
  uStack_98 = 0;
  puStack_a4 = auStack_60;
  puStack_a0 = auStack_bc;
  puStack_9c = auStack_b8;
  puStack_94 = &uStack_b4;
  uVar1 = FUN_0c131664(0);
  FUN_0c9e44d8(0x18,&puStack_a4,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&puStack_a4,6);
  return 1;
}


