// FUN_0c218324 @ 0xc218324  (thumb)

uint FUN_0c218324(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iStack_24 = param_1 >> 0x1f;
  uStack_18 = 0;
  uStack_14 = 0;
  iStack_28 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uVar3 = timeHour12H(&iStack_28);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if (uVar2 == 0 && (5 < uVar1) <= uVar2) {
    FUN_0c06b0e8(3,0x2c699d4b,0x2c699d45,0x2c69b9f3,uVar3);
    uVar1 = 0;
  }
  return uVar1;
}


