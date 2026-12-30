// FUN_0c3dd278 @ 0xc3dd278  (thumb)

void FUN_0c3dd278(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [44];
  undefined1 auStack_ac [44];
  undefined1 auStack_80 [44];
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined1 auStack_4c [44];
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  FUN_0c3da956(param_3,auStack_ac,auStack_d8);
  uStack_54 = 1;
  puStack_e0 = (undefined1 *)0x0;
  uStack_dc = 0;
  FUN_0c3db25c(auStack_ac,auStack_80);
  uStack_20 = 0;
  FUN_0c3db25c(auStack_d8,auStack_4c);
  uStack_dc = CONCAT22(uStack_dc._2_2_,0x102);
  puStack_e0 = auStack_80;
  if (param_2 == 1) {
    puStack_50 = &UNK_0c45d3c5;
    puStack_1c = &UNK_0c45d3c5;
    uRam200adc50 = FUN_0c3ba268(&puStack_e0);
    uVar4 = (uint)((ulonglong)uRam200adc50 >> 0x20);
    uVar1 = uRam200adc50;
    if (uVar4 != 0 || uVar4 < (5 < (uint)uRam200adc50)) {
      uVar3 = 0x2c755524;
LAB_0c3dd302:
      uVar2 = 6;
      goto LAB_0c3dd2f4;
    }
    uVar3 = 0x2c7554eb;
  }
  else {
    puStack_50 = &UNK_0c45d40d;
    puStack_1c = &UNK_0c45d40d;
    uRam200adc78 = FUN_0c3ba268(&puStack_e0);
    uVar4 = (uint)((ulonglong)uRam200adc78 >> 0x20);
    uVar1 = uRam200adc78;
    if (uVar4 != 0 || uVar4 < (5 < (uint)uRam200adc78)) {
      uVar3 = 0x2c755586;
      goto LAB_0c3dd302;
    }
    uVar3 = 0x2c75554b;
  }
  uVar2 = 3;
LAB_0c3dd2f4:
  FUN_0c06b0e8(uVar2,uVar3,param_1,0x2c7582d9,uVar1);
  return;
}


