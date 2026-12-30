// FUN_0c28b810 @ 0xc28b810  (thumb)

undefined8 FUN_0c28b810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_24 = 0;
  uStack_28 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_1;
  uVar2 = timeHour12H(&uStack_28);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    FUN_0c06b0e8(3,0x2c6c430a,0x2c6c1b50,0x2c6c5dfe,uVar2);
  }
  FUN_0c06b0e8(6,0x2c69822c,0x2c6c1a08,0x2c6c5dfe,uVar2);
  return uVar2;
}


